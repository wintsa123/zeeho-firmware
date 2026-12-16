// 功能：查询全局特性状态：DAT_006928dc 与 DAT_006928dd 任一非零时返回 1，两者均为 0 时返回 0。
// 名称：FUN_004fc214
// 地址：0x4fc214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004fc214(void)

{
  undefined1 uVar1;

  if ((DAT_006928dc == '\0') && (DAT_006928dd == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
