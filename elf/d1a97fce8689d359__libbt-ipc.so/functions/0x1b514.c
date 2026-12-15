// 功能：实现 BTSppMgr_regSppCallback：处理相关业务逻辑；调用 block，操作全局量 DAT_00048fec，根据条件分支处理。
// 名称：BTSppMgr_regSppCallback
// 地址：0x1b514
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b540) */

void BTSppMgr_regSppCallback(int *param_1)

{
  if (*param_1 != 0) {
    DAT_00048fec = *param_1;
  }
  return;
}
