// 功能：检查 ALPN 状态、0x4891d4 与 0x48a1c0 条件后设置扩展发送位
// 名称：FUN_0048921e
// 地址：0x48921e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048921e(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_004891d4(param_1);
  if ((iVar2 != 0) && (cVar1 = FUN_0048a1c0(param_1), cVar1 != '\x01')) {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  }
  return 0;
}
