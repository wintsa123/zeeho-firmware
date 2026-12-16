// 功能：把参数与线程随机控制块偏移 +0x30 的状态关联：调用 FUN_004f9aa0(param_1, tls_ctx+0x30)，成功返回 0，失败返回 -1。
// 名称：FUN_004f9b4c
// 地址：0x4f9b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9b4c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __tls_get_addr(&PTR_006709c0);
  uVar3 = FUN_004f9aa0(param_1,iVar2 + 0x30);
  cVar1 = FUN_004fbab4(uVar3);
  if (cVar1 == '\x01') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
