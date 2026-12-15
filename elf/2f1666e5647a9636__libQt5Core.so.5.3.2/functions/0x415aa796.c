// 功能：QObjectPrivate：判断是否为 Sender。
// 名称：isSender
// 地址：0x415aa796
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::isSender(QObject const*, char const*) const */

undefined4 __thiscall QObjectPrivate::isSender(QObjectPrivate *this,QObject *param_1,char *param_2)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  undefined4 uVar3;
  QObject *pQStack_1c;
  char *pcStack_18;

  uVar3 = *(undefined4 *)(this + 4);
  pQStack_1c = param_1;
  pcStack_18 = param_2;
  iVar1 = signalIndex(this,param_2,(QMetaObject **)0x0);
  if (iVar1 < 0) {
    uVar3 = 0;
  }
  else {
    __aeabi_uidivmod(uVar3,0x20c);
    FUN_414de02c(&pQStack_1c,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
    uVar3 = 0;
    if (*(int **)(this + 0x24) != (int *)0x0) {
      iVar2 = **(int **)(this + 0x24);
      if (iVar1 < *(int *)(iVar2 + 4)) {
        for (iVar1 = *(int *)(iVar2 + iVar1 * 8 + *(int *)(iVar2 + 0xc)); uVar3 = 0, iVar1 != 0;
            iVar1 = *(int *)(iVar1 + 0xc)) {
          if (*(QObject **)(iVar1 + 4) == param_1) {
            uVar3 = 1;
            break;
          }
        }
      }
      else {
        uVar3 = 0;
      }
    }
    FUN_415a9e9e(&pQStack_1c);
  }
  return uVar3;
}
