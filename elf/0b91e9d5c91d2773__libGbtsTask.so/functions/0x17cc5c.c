// 功能：发送 Bia。
// 名称：sendBia
// 地址：0x17cc5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendBia(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *__s;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x10);
  iVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x2c) * 2;
  __s = (undefined4 *)CsrPmemAlloc(iVar7 + 8U);
  memset(__s,0,iVar7 + 8U);
  *__s = 0x422b5441;
  *(undefined2 *)(__s + 1) = 0x4149;
  *(undefined1 *)((int)__s + 6) = 0x3d;
  if (iVar7 + 7 == 7) {
    iVar6 = 7;
  }
  else {
    uVar8 = iVar7 - 1U >> 1;
    puVar4 = __s;
    uVar5 = 8;
    do {
      bVar1 = *(byte *)(iVar6 + 8);
      if (uVar5 < iVar7 + 6U) {
        *(undefined1 *)(puVar4 + 2) = 0x2c;
      }
      else {
        *(undefined1 *)(puVar4 + 2) = 0xd;
      }
      uVar2 = uVar5 + 2;
      *(byte *)((int)puVar4 + 7) = (bVar1 & 1) + 0x30;
      if (uVar5 < iVar7 + 6U) {
        *(ushort *)(iVar6 + 8) = *(ushort *)(iVar6 + 8) >> 1;
      }
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      uVar5 = uVar2;
    } while (uVar2 != (uVar8 + 5) * 2);
    iVar6 = uVar8 * 2 + 9;
  }
  *(undefined1 *)((int)__s + iVar6) = 0;
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar6 + 0x88) == 0) {
    *(undefined4 *)(iVar6 + 0x88) = 0x1b;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,iVar7 + 7,__s);
  return;
}
