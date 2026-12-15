// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414fc2bc、FUN_415d7994、QString::arg、FUN_415d16b0、FUN_414d7bdc，使用字符串 "Unexpected character \'%1\' in public id lite…"，并访问全局量 LAB_415d195a，根据条件分支处理。
// 名称：FUN_415d1940
// 地址：0x415d1940
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d1940(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];

  iVar2 = FUN_414fc2bc(param_2);
  iVar4 = *(int *)(param_2 + 8);
  uVar5 = 0;
LAB_415d195a:
  iVar4 = iVar4 + -1;
  if (iVar4 < 0) {
    return;
  }
  uVar1 = *(ushort *)(iVar2 + iVar4 * 2);
  if (0xff < uVar1) goto LAB_415d19aa;
  uVar5 = (uint)(byte)uVar1;
  if (uVar1 < 0x41) {
    if (uVar5 < 0x27) {
      uVar3 = uVar5 - 10 & 0xff;
      if (0x1b < uVar3) goto LAB_415d1998;
      uVar3 = 1 << uVar3 & 0xfc00009;
    }
    else {
      uVar3 = 1 << (uVar5 - 0x27 & 0xff) & 0x35801ff;
    }
    if (uVar3 != 0) goto LAB_415d195a;
  }
  else if (uVar5 == 0x5f) goto LAB_415d195a;
LAB_415d1998:
  if ((0x19 < (uVar5 & 0xffffffdf) - 0x41) && (9 < uVar5 - 0x30)) {
LAB_415d19aa:
    FUN_415d7994(auStack_20,"Unexpected character \'%1\' in public id literal.",0,0xffffffff);
    QString::arg(auStack_1c,auStack_20,uVar5,0,0x20);
    FUN_415d16b0(param_1,auStack_1c);
    FUN_414d7bdc(auStack_1c);
    FUN_414d7bdc(auStack_20);
    return;
  }
  goto LAB_415d195a;
}
