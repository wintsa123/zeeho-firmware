// 功能：实现 BTSrv_regBTServiceCallback：处理相关业务逻辑；调用 block，操作全局量 DAT_00048fe4，根据条件分支处理。
// 名称：BTSrv_regBTServiceCallback
// 地址：0x1ab0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ab36) */

void BTSrv_regBTServiceCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fe4 = param_1;
  }
  return;
}
