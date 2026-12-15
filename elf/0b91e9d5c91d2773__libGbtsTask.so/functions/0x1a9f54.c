// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_Scan32Range、CsrBtCmL2caConftabFlushToAllowAnyPeer、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9f54
// 地址：0x1a9f54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9f54(int param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_24 = 0;
  local_1c = __stack_chk_guard;
  iVar1 = BKV_Scan32Range(param_1 + 0x30,0x703,&local_24,&local_20);
  if (iVar1 == 0) {
    CsrBtCmL2caConftabFlushToAllowAnyPeer(*(undefined4 *)(param_1 + 0x30),param_1 + 0x34);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
