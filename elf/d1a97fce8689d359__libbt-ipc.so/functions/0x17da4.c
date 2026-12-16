// 功能：实现 BTHidMgr_regHidDataCallback：处理相关业务逻辑；调用 block，操作全局量 DAT_00048fa8，根据条件分支处理。
// 名称：BTHidMgr_regHidDataCallback
// 地址：0x17da4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017dd0) */

void BTHidMgr_regHidDataCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fa8 = *param_1;
  }
  return;
}
