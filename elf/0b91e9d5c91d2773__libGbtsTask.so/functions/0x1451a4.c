// 功能：处理 SppServiceNameInd。
// 名称：handleSppServiceNameInd
// 地址：0x1451a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleSppServiceNameInd(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s,name:%s,handle:%02x","handleSppServiceNameInd",
                        *(int *)(param_2 + 4),*(undefined4 *)(*(int *)(param_2 + 4) + 0x34));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
