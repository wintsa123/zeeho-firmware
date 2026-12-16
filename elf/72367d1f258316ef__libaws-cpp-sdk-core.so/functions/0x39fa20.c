// 功能：单字符参数包装辅助：把字符存入临时对象，经 3a137a 构造并由 3a1390 复制到返回对象，供字符串查找/替换回调使用。
// 名称：FUN_0039fa20
// 地址：0x39fa20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039fa20(undefined1 param_1)

{
  undefined1 local_1c [8];
  undefined1 auStack_14 [4];

  local_1c[0] = param_1;
  FUN_003a137a(local_1c);
  FUN_003a1390(auStack_14);
  return;
}
