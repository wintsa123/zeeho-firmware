// 功能：调用 engine_free_util 并返回其结果。
// 名称：ENGINE_free
// 地址：0x1ccc44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_free(ENGINE *e)

{
  int iVar1;

  iVar1 = engine_free_util(e,1);
  return iVar1;
}
