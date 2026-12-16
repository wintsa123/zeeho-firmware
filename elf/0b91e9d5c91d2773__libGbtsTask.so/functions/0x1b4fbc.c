// 功能：移除 ElementFromSdcList。
// 名称：removeElementFromSdcList
// 地址：0x1b4fbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void removeElementFromSdcList(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","removeElementFromSdcList",0x264);
  }
  iVar3 = *(int *)(param_1 + 0x158);
  iVar2 = *(int *)(param_1 + 0x154);
  if (iVar3 == *(int *)(param_1 + 0x154)) {
    uVar5 = *(undefined4 *)(iVar3 + 0x28);
    FUN_001b4a88();
    *(undefined4 *)(param_1 + 0x154) = uVar5;
    *(undefined4 *)(param_1 + 0x158) = uVar5;
  }
  else {
    do {
      iVar4 = *(int *)(iVar2 + 0x28);
      if (iVar3 == iVar4) {
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
        FUN_001b4a88();
        *(int *)(param_1 + 0x158) = iVar2;
        break;
      }
      iVar2 = iVar4;
    } while (iVar4 != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
