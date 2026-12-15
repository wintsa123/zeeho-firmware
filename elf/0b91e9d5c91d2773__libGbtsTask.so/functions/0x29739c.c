// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrTmBlueCoreTransportInit
// 地址：0x29739c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportInit(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CsrPmemAlloc(0x34);
  *param_1 = iVar1;
  CsrCmnListInit(iVar1,0,0);
  uVar2 = CsrHciTransportCreate(param_2);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  *(undefined1 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x19) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined2 *)(iVar1 + 0x28) = 0xffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(iVar1 + 0x30) = 0;
  return;
}
