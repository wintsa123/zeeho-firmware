// 功能：递减 RTL 共存指定类型事务的引用计数：计数归零时清除位标志/取消定时器，并触发队列发送。
// 名称：FUN_0007b22c
// 地址：0x7b22c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b22c(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;

  if (param_2 == 0 || 7 < param_3) {
    return 0xffffffff;
  }
  iVar4 = param_1 + param_3 * 4;
  iVar2 = *(int *)(iVar4 + 0xc);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = iVar2 + -1;
  *(int *)(iVar4 + 0xc) = iVar2;
  if (iVar2 == 0) {
    bVar1 = ~(byte)(1 << (param_3 & 0xff));
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & bVar1;
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & bVar1;
    if (param_3 == 2) {
      libMessageCancel(&DAT_0007b421);
    }
    else if (param_3 == 3) {
      libMessageCancel(&DAT_0007b3b5);
      cVar3 = *(char *)(param_2 + 0xf) + -1;
      *(char *)(param_2 + 0xf) = cVar3;
      if (cVar3 == '\0') {
        *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xf7;
      }
      goto LAB_0007b278;
    }
    cVar3 = *(char *)(param_2 + param_3 + 0xc) + -1;
    *(char *)(param_2 + param_3 + 0xc) = cVar3;
    if (cVar3 != '\0') goto LAB_0007b278;
    uVar5 = (int)(char)bVar1 & (uint)*(byte *)(param_2 + 9);
    *(char *)(param_2 + 9) = (char)uVar5;
  }
  else {
    cVar3 = *(char *)(param_2 + param_3 + 0xc) + -1;
    *(char *)(param_2 + param_3 + 0xc) = cVar3;
    if (cVar3 != '\0') {
      return 0;
    }
    uVar5 = (int)(char)~(byte)(1 << (param_3 & 0xff)) & (uint)*(byte *)(param_2 + 9);
    *(char *)(param_2 + 9) = (char)uVar5;
  }
  if ((param_3 == 1) && ((int)(uVar5 << 0x1b) < 0)) {
    *(byte *)(param_2 + 9) = (byte)uVar5 & 0xef;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
LAB_0007b278:
  FUN_0007b0e8(param_1);
  return 0;
}
