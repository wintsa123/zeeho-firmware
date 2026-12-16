// 功能：库退出清理包装：调用 qCleanupResources_sysset 注销资源后把传入参数原样返回，作为 _INIT_4 注册的 atexit 回调。
// 名称：FUN_4212e510
// 地址：0x4212e510
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4212e510(undefined4 param_1)

{
  qCleanupResources_sysset();
  return param_1;
}
