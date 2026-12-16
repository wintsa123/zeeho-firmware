// 功能：为隧道连接构建 CONNECT 请求：仅当代理连接类型为 2（隧道）时调用 CONNECT 请求构造函数，否则抛出错误 0x80c 并返回空
// 名称：FUN_00448d38
// 地址：0x448d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00448d38(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x10) + 0x1c) == 2) {
    uVar1 = FUN_00448aba(param_1);
  }
  else {
    FUN_00448068(0x80c);
    uVar1 = 0;
  }
  return uVar1;
}
