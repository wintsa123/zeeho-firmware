// 功能：资源清理包装：调用 qCleanupResources_res 注销 res 资源后原样返回入参 param_1。
// 名称：FUN_0017c454
// 地址：0x17c454
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c454(undefined4 param_1)

{
  qCleanupResources_res();
  return param_1;
}
