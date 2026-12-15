// 功能：字符区间谓词扫描：计算区间长度后调用 FUN_00347c74 逐元素判断是否满足谓词。
// 名称：FUN_00347bf6
// 地址：0x347bf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347bf6(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_00347a1e(local_10);
  return local_c;
}
