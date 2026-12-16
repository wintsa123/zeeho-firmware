// 功能：实现 BTRfcommMgr_regRfcommCallback：处理相关业务逻辑；调用 block，操作全局量 DAT_00048fbc，根据条件分支处理。
// 名称：BTRfcommMgr_regRfcommCallback
// 地址：0x181ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000181d8) */

void BTRfcommMgr_regRfcommCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fbc = *param_1;
  }
  return;
}
