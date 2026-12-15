// 功能：处理 A2dpGetCapabilitiesInd。
// 名称：handleA2dpGetCapabilitiesInd
// 地址：0x11f2bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpGetCapabilitiesInd(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  iVar2 = getIndexFromAvConnId(Av2Instance,*(undefined1 *)(param_1 + 2));
  if (iVar2 == 3) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleA2dpGetCapabilitiesInd");
        return;
      }
      goto LAB_0011f322;
    }
  }
  else {
    *(char *)(iVar3 + 0x10) = (char)iVar2;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011f322:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
