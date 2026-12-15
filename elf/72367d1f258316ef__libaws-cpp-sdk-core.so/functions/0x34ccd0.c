// 功能：函数对象复制入口：用 FUN_0034ccba 复制传入谓词到目标对象结构后返回该目标。
// 名称：FUN_0034ccd0
// 地址：0x34ccd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034ccd0(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_0034ccba(local_10);
  return local_c;
}
