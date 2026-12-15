// 功能：资源清理包装：调用 qCleanupResources_ae4imenu 注销 ae4imenu 资源后原样返回入参 param_1（静态析构辅助）。
// 名称：FUN_0017c4a8
// 地址：0x17c4a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c4a8(undefined4 param_1)

{
  qCleanupResources_ae4imenu();
  return param_1;
}
