// 功能：实现 GOMP_target_enter_exit_data：处理相关业务逻辑；调用 FUN_0002a118、coprocessor_movefromRt、FUN_0001ff24、FUN_00020ff4、FUN_000282d0，操作全局量 LAB_0002abee、LAB_0002abd2，根据条件分支处理，包含循环遍历。
// 名称：GOMP_target_enter_exit_data
// 地址：0x2ab94
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_enter_exit_data
               (undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_0002a118();
  if (param_7 == 0) goto LAB_0002abee;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(iVar3 + 0x30);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x1c) == 0)) goto LAB_0002abee;
  if ((param_6 & 1) == 0) {
    iVar3 = *(int *)(iVar3 + 8);
LAB_0002abd2:
    if (iVar3 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = DAT_000423bc & 1;
    }
    if (bVar2 != 0) {
      if (*(int *)(iVar3 + 0x84) << 0x1d < 0) {
        return;
      }
      piVar5 = *(int **)(iVar4 + 0x14);
      if (piVar5 != (int *)0x0) {
        if (*(char *)((int)piVar5 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar5 + 0x1a) != '\0') && (*piVar5 != 0)) &&
           (*(char *)(*piVar5 + 0x19) != '\0')) {
          return;
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 != 0) {
      if (*(char *)(iVar4 + 0x71) == '\0') {
        iVar3 = FUN_0001ff24(iVar1,0,param_2,param_3,param_4,param_5,param_6,param_7,0,0);
        if (iVar3 != 0) {
          return;
        }
        goto LAB_0002abee;
      }
      goto LAB_0002abd2;
    }
  }
  FUN_00020ff4(param_7);
LAB_0002abee:
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar3 + 8) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = DAT_000423bc & 1;
    }
    if ((bVar2 == 0) ||
       ((-1 < *(int *)(*(int *)(iVar3 + 8) + 0x84) << 0x1d &&
        ((piVar5 = *(int **)(*(int *)(iVar3 + 0x30) + 0x14), piVar5 == (int *)0x0 ||
         ((*(char *)((int)piVar5 + 0x19) == '\0' &&
          (((*(char *)((int)piVar5 + 0x1a) == '\0' || (*piVar5 == 0)) ||
           (*(char *)(*piVar5 + 0x19) == '\0')))))))))) {
      if ((param_6 & 2) != 0) {
        FUN_000282d0(iVar1,param_2,param_3,param_4);
        return;
      }
      if (param_2 != 0) {
        uVar6 = 0;
        do {
          while( true ) {
            iVar3 = uVar6 * 4;
            iVar7 = param_4 + iVar3;
            iVar4 = param_5 + uVar6 * 2;
            if (*(char *)(param_5 + uVar6 * 2) != '\x1c') break;
            FUN_00028854(iVar1,*(int *)(param_4 + uVar6 * 4) + 1,uVar6 * 4 + param_3,0,iVar7,iVar4,1
                         ,3);
            uVar6 = uVar6 + *(int *)(param_4 + uVar6 * 4) + 1;
            if (param_2 <= uVar6) {
              return;
            }
          }
          uVar6 = uVar6 + 1;
          FUN_00028854(iVar1,1,iVar3 + param_3,0,iVar7,iVar4,1,3);
        } while (uVar6 < param_2);
      }
    }
  }
  return;
}
