// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_00049488、FUN_00057c60、FUN_00039c60，操作全局量 LAB_0001ce4c、LAB_00038cbc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00038c84
// 地址：0x38c84
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00038c84(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != 0) {
    switch(*(undefined4 *)(param_1 + 0x28)) {
    case 3:
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b3) << 0x1d) < 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x8bc);
      if (iVar4 != 0) {
        *param_2 = *(int *)(iVar4 + 0x24);
        *(int *)(iVar4 + 0x20) = param_1;
        return 1;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x8c0);
      FUN_00049440(&local_18);
      uVar8 = FUN_00049488(local_18,uStack_14,*puVar7,puVar7[1]);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      uVar2 = (uint)uVar8;
      if (iVar4 < (int)(uint)(uVar2 < 3)) {
        uVar8 = 0;
      }
      else if (iVar4 < (int)(uint)(uVar2 < 0x33)) {
        uVar8 = FUN_00057c60(uVar2,iVar4,3,0);
      }
      else if (iVar4 < (int)(uint)(uVar2 < 0xfb)) {
        uVar8 = 0x32;
      }
      else {
        uVar8 = 200;
      }
      FUN_00039c60(param_1,1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1);
      return 0;
    case 4:
    case 5:
LAB_0001ce4c:
      piVar6 = *(int **)(*(int *)(param_1 + 0xc) + 0x120);
      do {
        piVar1 = piVar6;
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        piVar6 = (int *)piVar1[1];
      } while ((piVar6 != (int *)0x0) && (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)));
                    /* WARNING: Could not recover jumptable at 0x0001ce76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
      return uVar3;
    case 6:
    case 7:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1b4) + 0x20);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) goto LAB_0001ce4c;
      goto LAB_00038cbc;
    case 8:
    case 9:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1b4) + 0x24);
      break;
    case 10:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1b4) + 0x28);
      break;
    case 0xb:
    case 0xc:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar4 + 0x1b4) + 0x2c);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0004a65a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE_00)();
        return uVar3;
      }
      if ((*(uint *)(param_1 + 0xdc) & 0x15) == 1) {
        *param_2 = *(int *)(iVar4 + 0x1c4);
        uVar3 = 1;
        if ((*(uint *)(param_1 + 0xdc) & 0x2a) == 2) {
          iVar5 = *(int *)(iVar4 + 0x1c8);
          if (*(int *)(iVar4 + 0x1c4) != iVar5) {
            param_2 = param_2 + 1;
            uVar3 = 0x20001;
            goto LAB_0004a684;
          }
          uVar3 = 0x10001;
        }
      }
      else {
        if ((*(uint *)(param_1 + 0xdc) & 0x2a) == 2) {
          iVar5 = *(int *)(iVar4 + 0x1c8);
          uVar3 = 0x10000;
LAB_0004a684:
          *param_2 = iVar5;
          return uVar3;
        }
        uVar3 = 0;
      }
      return uVar3;
    default:
      goto switchD_00038c92_default;
    }
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
LAB_00038cbc:
                    /* WARNING: Could not recover jumptable at 0x00038cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE_00)();
      return uVar3;
    }
  }
switchD_00038c92_default:
  return 0;
}
