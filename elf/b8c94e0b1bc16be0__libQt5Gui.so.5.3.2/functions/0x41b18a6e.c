// 功能：实现 offsetInLigature：处理相关业务逻辑；调用 QTextEngine::offsetInLigature、FUN_41b18242、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：offsetInLigature
// 地址：0x41b18a6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::offsetInLigature(QScriptItem const*, int, int, int) */

undefined4 __thiscall
QTextEngine::offsetInLigature
          (QTextEngine *this,QScriptItem *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined1 auStack_30 [8];
  int local_28;

  iVar3 = *(int *)(*(int *)(this + 0x5c) + 0x10) + *(int *)param_1 * 2;
  FUN_41b18242(auStack_30,*(int *)(this + 0x5c),param_1);
  iVar2 = param_2 + -1;
  while ((iVar5 = (param_2 + -1) - iVar2, -1 < iVar2 &&
         ((uint)*(ushort *)(iVar3 + iVar2 * 2) == param_4))) {
    iVar2 = iVar2 + -1;
  }
  if (iVar5 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = 0;
    puVar4 = (ushort *)(iVar3 + (param_2 - iVar5) * 2);
    while ((iVar2 + (param_2 - iVar5) < param_3 && ((uint)*puVar4 == param_4))) {
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = __aeabi_idiv(*(int *)(local_28 + param_4 * 4) * iVar5,iVar2);
    }
  }
  return uVar1;
}
