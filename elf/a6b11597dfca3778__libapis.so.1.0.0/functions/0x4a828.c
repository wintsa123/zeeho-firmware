// 功能：CmdSocketClient：启动 Log。
// 名称：startLog
// 地址：0x4a828
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::startLog() */

void __thiscall apis::socket_l::CmdSocketClient::startLog(CmdSocketClient *this)

{
  int local_18;
  undefined4 *local_14 [2];

  local_18 = 0;
  local_14[0] = operator_new(0xc);
  *local_14[0] = &PTR___State_impl_0007d9d0;
  local_14[0][1] = this;
  local_14[0][2] = uploadFile;
  std::thread::_M_start_thread(&local_18,local_14,pthread_create);
  if (local_14[0] != (undefined4 *)0x0) {
    FUN_0004a6f6();
  }
  std::thread::detach();
  if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}
