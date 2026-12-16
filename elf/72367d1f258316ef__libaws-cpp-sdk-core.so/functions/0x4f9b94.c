// 功能：操作线程随机状态的熵源：调用 FUN_00506d3c(tls_ctx+8, param_1)，成功返回 0，失败返回 -1。
// 名称：FUN_004f9b94
// 地址：0x4f9b94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9b94(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __tls_get_addr(&PTR_006709c0);
  uVar3 = FUN_00506d3c(iVar2 + 8,param_1);
  cVar1 = FUN_004fbab4(uVar3);
  if (cVar1 == '\x01') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
