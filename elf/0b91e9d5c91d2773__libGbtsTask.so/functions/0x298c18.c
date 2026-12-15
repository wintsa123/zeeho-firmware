// 功能：实现 CsrAmCreateNewStreamElement：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListElementAddLast、CsrPmemAlloc、memcpy、CsrPmemFree、CsrCmnListInit，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmCreateNewStreamElement
// 地址：0x298c18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmCreateNewStreamElement(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *__dest;

  iVar1 = CsrCmnListElementAddLast(param_1 + 0x20,0x58);
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18) = 0xffff;
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x1a) = 0xffff;
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_2 + 4);
  *(undefined2 *)(iVar1 + 0x20) = *(undefined2 *)(param_2 + 8);
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x22) = *(undefined4 *)(param_2 + 0x10);
  *(undefined2 *)(iVar1 + 0x26) = *(undefined2 *)(param_2 + 0x14);
  *(char *)(*(int *)(param_1 + 0x1c) + 0x28) = *(char *)(param_2 + 0x16) + *(char *)(param_2 + 10);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x33) = 0;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + 0x28);
  if (uVar2 != 0) {
    __dest = (void *)CsrPmemAlloc(uVar2 << 3);
    if (*(byte *)(param_2 + 10) != 0) {
      memcpy(__dest,*(void **)(param_2 + 0xc),(uint)*(byte *)(param_2 + 10) << 3);
    }
    if (*(byte *)(param_2 + 0x16) != 0) {
      memcpy((void *)((int)__dest + (uint)*(byte *)(param_2 + 10) * 8),*(void **)(param_2 + 0x18),
             (uint)*(byte *)(param_2 + 0x16) << 3);
    }
    *(void **)(*(int *)(param_1 + 0x1c) + 0x2c) = __dest;
    CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
    *(undefined4 *)(param_2 + 0xc) = 0;
    CsrPmemFree(*(undefined4 *)(param_2 + 0x18));
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x30) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x31) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x32) = 1;
  CsrCmnListInit(*(int *)(param_1 + 0x1c) + 0x38,0,0,0);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34) = 0;
  CsrAmCreateLinkOfSinksToAdd(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0xc) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0xe) = *(undefined2 *)(param_2 + 0x2c);
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x54) = 0xffff;
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x56) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x50) = 0xffff;
  *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x52) = 0xffff;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8) = 0;
  return;
}
