// 功能：检查连接是否配置了可用的 ALPN 协议列表
// 名称：FUN_0048a1c0
// 地址：0x48a1c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0048a1c0(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (*(char *)(param_1 + 0x7f8) == '\0')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
