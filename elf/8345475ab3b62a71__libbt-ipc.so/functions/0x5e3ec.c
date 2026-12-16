// 功能：ERTM 发送空间评估与通知：当信道发送窗口满足条件时清除等待标记并向上层发送 MORE_SPACE 指示，同时取消对应监视定时器。
// 名称：FUN_0005e3ec
// 地址：0x5e3ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005e3ec(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  code *pcVar9;

  cVar1 = *(char *)(param_1 + 0x71);
  if (cVar1 == '\0') {
    libMessageCancel(0x5f659,param_1,param_3,param_4);
    return;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x72);
  iVar4 = 0;
  do {
    bVar3 = (char)uVar8 + 1;
    iVar6 = uVar8 * 0xc;
    uVar8 = (uint)bVar3;
    bVar7 = param_2 - *(char *)(*(int *)(param_1 + 0x88) + iVar6 + 6) & 0x3f;
    if ((bVar7 == 0) || (*(byte *)(param_1 + 0x6a) < bVar7)) {
      if (iVar4 == 0) {
        return;
      }
      goto LAB_0005e46e;
    }
    iVar4 = iVar4 + 1;
    *(byte *)(param_1 + 0x72) = bVar3;
    if (*(byte *)(param_1 + 0x77) <= uVar8) {
      *(undefined1 *)(param_1 + 0x72) = 0;
      uVar8 = 0;
    }
    *(char *)(param_1 + 0x71) = cVar1 - (char)iVar4;
    *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + -1;
  } while (iVar4 != (byte)(cVar1 - 1) + 1);
  libMessageCancel(0x5f659,param_1);
LAB_0005e46e:
  uVar8 = (uint)*(ushort *)(param_1 + 0x50);
  if ((uint)*(ushort *)(param_1 + 0x60) <= (uint)*(ushort *)(param_1 + 0x50)) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x60);
  }
  iVar4 = (uint)*(byte *)(param_1 + 0x6f) - (uint)*(byte *)(param_1 + 0x70);
  if (uVar8 < *(ushort *)(param_1 + 0x30)) {
    iVar6 = __aeabi_idiv(*(ushort *)(param_1 + 0x30) + uVar8 + 1);
    if (iVar4 < iVar6) {
      return;
    }
  }
  else if (iVar4 < 1) {
    return;
  }
  pcVar9 = *(code **)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (pcVar9 != (code *)0x0) {
    uVar2 = *(undefined2 *)(param_1 + 8);
    puVar5 = (undefined1 *)btMalloc(5);
    if ((puVar5 != (undefined1 *)0x0) &&
       (iVar4 = blueware_create_event(puVar5,BLUEWARE_L2CAP_MORE_SPACE_IND_STRUCT,uVar2), iVar4 != 0
       )) {
      (*pcVar9)(*puVar5,uVar2,puVar5 + 1,4);
      btFree(puVar5);
      return;
    }
  }
  return;
}
