// 功能：实现 GOMP_task_reduction_remap：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0001ed58、FUN_00019fd8、FUN_0002fbec，使用字符串 "couldn\'t find matching task_reduction or red…"，并访问全局量 LAB_00023e16，根据条件分支处理。
// 名称：GOMP_task_reduction_remap
// 地址：0x23dbc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_task_reduction_remap(uint param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = *(int *)(iVar4 + 0x14);
  piVar5 = *(int **)(*(int *)(*(int *)(iVar4 + 0x30) + 0x14) + 0x14);
  iVar4 = piVar5[5];
  if (param_1 == 0) {
    return;
  }
  uVar10 = 0;
LAB_00023e16:
  puVar1 = (uint *)FUN_0001ed58(iVar4,param_3);
  if (puVar1 == (uint *)0x0) {
    uVar2 = *param_3;
    piVar8 = piVar5;
    while ((uVar9 = piVar8[2], uVar2 < uVar9 || ((uint)piVar8[6] <= uVar2))) {
      piVar8 = (int *)piVar8[4];
      if (piVar8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("couldn\'t find matching task_reduction or reduction with task modifier for %p"
                     ,uVar2);
      }
    }
    iVar6 = piVar8[1];
    FUN_0002fbec(uVar2 - uVar9,iVar6);
    uVar9 = uVar9 + iVar11 * iVar6 + extraout_r1;
    *param_3 = uVar9;
    if (uVar10 < param_2) {
      uVar2 = 0;
      uVar3 = *piVar8 - 1;
      do {
        uVar7 = uVar2 + uVar3 >> 1;
        if ((uint)piVar8[uVar7 * 3 + 8] < extraout_r1) {
          uVar2 = uVar7 + 1;
        }
        else {
          if (piVar8[uVar7 * 3 + 8] == extraout_r1) goto LAB_00023e96;
          uVar3 = uVar7 - 1;
        }
        if (uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("couldn\'t find matching task_reduction or reduction with task modifier for %p"
                       ,uVar9);
        }
      } while( true );
    }
  }
  else {
    *param_3 = *(int *)(puVar1[2] + 4) * iVar11 + puVar1[1] + *(int *)(puVar1[2] + 8);
    if (uVar10 < param_2) {
      param_3[param_1] = *puVar1;
    }
  }
  goto LAB_00023e0e;
LAB_00023e96:
  param_3[param_1] = piVar8[uVar7 * 3 + 7];
LAB_00023e0e:
  uVar10 = uVar10 + 1;
  param_3 = param_3 + 1;
  if (param_1 == uVar10) {
    return;
  }
  goto LAB_00023e16;
}
