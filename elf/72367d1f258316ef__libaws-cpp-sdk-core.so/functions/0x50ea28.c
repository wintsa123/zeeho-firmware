// 功能：读取摘要上下文的输出长度：先用 FUN_005122a0 校验 param_1，成功时返回偏移 +8 的长度字节，失败返回 0xffffffff。
// 名称：FUN_0050ea28
// 地址：0x50ea28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0050ea28(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = FUN_005122a0(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar4 = (uint)*(byte *)(param_1 + 8);
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
