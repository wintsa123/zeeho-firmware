// 功能：判断参数对象是否处于可用状态：param_1 为空或偏移 +0x10 的标志字节非零时返回 0，仅当对象存在且该标志为 0 时返回 1。
// 名称：FUN_004b4748
// 地址：0x4b4748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b4748(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (*(char *)(param_1 + 0x10) != '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
