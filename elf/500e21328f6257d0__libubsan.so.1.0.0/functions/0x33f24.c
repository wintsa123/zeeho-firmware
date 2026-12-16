// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000332e8、FUN_00033e0c、__asan_internal_strcmp、FUN_0002e7a8、__asan_cplus_demangle_fill_dtor，操作全局量 LAB_00033fe6、DAT_000417bc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00033f24
// 地址：0x33f24
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00033f24(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int unaff_r7;
  int iVar10;
  int iVar11;

  pbVar8 = *(byte **)(param_1 + 0xc);
  uVar6 = (uint)*pbVar8;
  if (uVar6 - 0x30 < 10) {
    piVar1 = (int *)FUN_000332e8();
    if (**(char **)(param_1 + 0xc) != 'B') {
      return piVar1;
    }
    goto LAB_00033fe6;
  }
  if (uVar6 - 0x61 < 0x1a) {
    if ((uVar6 == 0x6f) && (pbVar8[1] == 0x6e)) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    }
    piVar1 = (int *)FUN_00033e0c(param_1);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0x32)) {
      uVar2 = *(undefined4 *)piVar1[2];
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 7 + ((undefined4 *)piVar1[2])[2];
      iVar3 = __asan_internal_strcmp(uVar2,&DAT_000417bc);
      if (iVar3 == 0) {
        uVar2 = FUN_000332e8(param_1);
        piVar1 = (int *)FUN_0002e7a8(param_1,0x37,piVar1,uVar2);
        uVar6 = (uint)**(byte **)(param_1 + 0xc);
        goto LAB_00033f60;
      }
    }
LAB_00033f5c:
    uVar6 = (uint)**(byte **)(param_1 + 0xc);
  }
  else if (uVar6 - 0x43 < 2) {
    piVar5 = *(int **)(param_1 + 0x28);
    if ((piVar5 == (int *)0x0) || ((*piVar5 != 0 && (*piVar5 != 0x18)))) {
      if (uVar6 == 0x43) goto LAB_00034024;
LAB_000340b8:
      switch(pbVar8[1]) {
      case 0x30:
        uVar2 = 1;
        break;
      case 0x31:
        uVar2 = 2;
        break;
      case 0x32:
        uVar2 = 3;
        break;
      default:
        piVar1 = (int *)0x0;
        goto LAB_00033f60;
      case 0x34:
        uVar2 = 4;
        break;
      case 0x35:
        uVar2 = 5;
      }
      iVar3 = *(int *)(param_1 + 0x14);
      pbVar8 = pbVar8 + 2;
      *(byte **)(param_1 + 0xc) = pbVar8;
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        pbVar8 = (byte *)(iVar3 + 1);
        unaff_r7 = 0;
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar3 * 0x10);
      }
      else {
        piVar1 = (int *)0x0;
      }
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        piVar1[1] = unaff_r7;
        *(byte **)(param_1 + 0x14) = pbVar8;
      }
      iVar3 = __asan_cplus_demangle_fill_dtor(piVar1,uVar2);
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (iVar3 == 0) {
        uVar6 = (uint)*pbVar8;
        piVar1 = (int *)0x0;
        goto LAB_00033f60;
      }
    }
    else {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + piVar5[3];
      uVar6 = (uint)*pbVar8;
      if (uVar6 != 0x43) {
        if (uVar6 != 0x44) goto LAB_0003400e;
        goto LAB_000340b8;
      }
LAB_00034024:
      uVar6 = (uint)pbVar8[1];
      if (uVar6 == 0x49) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 1;
        uVar6 = (uint)pbVar8[2];
        if (4 < uVar6 - 0x31) {
          uVar6 = (uint)pbVar8[1];
          piVar1 = (int *)0x0;
          goto LAB_00033f60;
        }
        pbVar8 = pbVar8 + 3;
        *(byte **)(param_1 + 0xc) = pbVar8;
        __asan_cplus_demangle_type(param_1);
        piVar5 = *(int **)(param_1 + 0x28);
      }
      else {
        if (4 < uVar6 - 0x31) {
          return (int *)0x0;
        }
        pbVar8 = pbVar8 + 2;
        *(byte **)(param_1 + 0xc) = pbVar8;
      }
      iVar7 = *(int *)(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar7 < iVar3) {
        iVar9 = iVar7 + 1;
        pbVar8 = (byte *)0x0;
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + iVar7 * 0x10);
      }
      else {
        piVar1 = (int *)0x0;
        iVar9 = iVar3;
      }
      if (iVar7 < iVar3) {
        piVar1[1] = (int)pbVar8;
        *(int *)(param_1 + 0x14) = iVar9;
      }
      iVar3 = __asan_cplus_demangle_fill_ctor(piVar1,uVar6 - 0x30,piVar5);
      pbVar8 = *(byte **)(param_1 + 0xc);
      if (iVar3 == 0) goto LAB_00034178;
    }
LAB_0003406a:
    uVar6 = (uint)*pbVar8;
  }
  else {
    if (uVar6 == 0x4c) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      piVar1 = (int *)FUN_000332e8();
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar3 = FUN_0002eb50(param_1);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      goto LAB_00033f5c;
    }
    if (uVar6 != 0x55) {
      return (int *)0x0;
    }
    if (pbVar8[1] == 0x6c) {
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar6 = (uint)pbVar8[1];
      if (uVar6 == 0x6c) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 2;
        iVar3 = FUN_00033d6c();
        pbVar8 = *(byte **)(param_1 + 0xc);
        if (iVar3 == 0) {
          piVar1 = (int *)0x0;
          goto LAB_0003406a;
        }
        uVar6 = (uint)*pbVar8;
        if (uVar6 == 0x45) {
          *(byte **)(param_1 + 0xc) = pbVar8 + 1;
          iVar7 = FUN_0002ea50(param_1);
          if ((-1 < iVar7) && (iVar9 = *(int *)(param_1 + 0x14), iVar9 < *(int *)(param_1 + 0x18)))
          {
            iVar10 = *(int *)(param_1 + 0x10);
            iVar4 = *(int *)(param_1 + 0x20);
            iVar11 = *(int *)(param_1 + 0x24);
            piVar1 = (int *)(iVar10 + iVar9 * 0x10);
            piVar1[1] = 0;
            *(int *)(param_1 + 0x14) = iVar9 + 1;
            *(undefined4 *)(iVar10 + iVar9 * 0x10) = 0x46;
            piVar1[2] = iVar3;
            piVar1[3] = iVar7;
            if (iVar4 < iVar11) goto LAB_00033fc8;
          }
          goto LAB_00034176;
        }
      }
LAB_0003400e:
      piVar1 = (int *)0x0;
    }
    else {
      if (pbVar8[1] != 0x74) {
        return (int *)0x0;
      }
      *(byte **)(param_1 + 0xc) = pbVar8 + 1;
      uVar6 = (uint)pbVar8[1];
      if (uVar6 != 0x74) goto LAB_0003400e;
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
      iVar3 = FUN_0002ea50();
      if ((-1 < iVar3) && (iVar7 = *(int *)(param_1 + 0x14), iVar7 < *(int *)(param_1 + 0x18))) {
        iVar9 = *(int *)(param_1 + 0x10);
        iVar4 = *(int *)(param_1 + 0x20);
        iVar10 = *(int *)(param_1 + 0x24);
        piVar1 = (int *)(iVar9 + iVar7 * 0x10);
        piVar1[1] = 0;
        *(int *)(param_1 + 0x14) = iVar7 + 1;
        *(undefined4 *)(iVar9 + iVar7 * 0x10) = 0x48;
        piVar1[2] = iVar3;
        if (iVar4 < iVar10) {
LAB_00033fc8:
          pbVar8 = *(byte **)(param_1 + 0xc);
          *(int **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = piVar1;
          *(int *)(param_1 + 0x20) = iVar4 + 1;
          uVar6 = (uint)*pbVar8;
          goto LAB_00033f60;
        }
      }
LAB_00034176:
      pbVar8 = *(byte **)(param_1 + 0xc);
LAB_00034178:
      uVar6 = (uint)*pbVar8;
      piVar1 = (int *)0x0;
    }
  }
LAB_00033f60:
  if (uVar6 != 0x42) {
    return piVar1;
  }
LAB_00033fe6:
  piVar1 = (int *)FUN_0003337c(param_1,piVar1);
  return piVar1;
}
