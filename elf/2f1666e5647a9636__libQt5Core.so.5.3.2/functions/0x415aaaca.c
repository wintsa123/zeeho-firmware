// 功能：实现 receivers：处理相关业务逻辑；调用 QObject::receivers、QMetaObject::normalizedSignature、QObjectPrivate::signalIndex、FUN_415ae358、FUN_414d7bbc，操作全局量 DAT_4178dafc，根据条件分支处理，包含循环遍历。
// 名称：receivers
// 地址：0x415aaaca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::receivers(char const*) const */

int QObject::receivers(char *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *in_r1;
  uint extraout_r1;
  int iVar4;
  QObjectPrivate *this;
  char *local_28;
  undefined1 auStack_24 [8];

  if (in_r1 == (char *)0x0) {
    return 0;
  }
  this = *(QObjectPrivate **)(param_1 + 4);
  local_28 = param_1;
  QMetaObject::normalizedSignature((QMetaObject *)&local_28,in_r1);
  iVar2 = QObjectPrivate::signalIndex
                    (this,local_28 + *(int *)(local_28 + 0xc) + 1,(QMetaObject **)0x0);
  if ((iVar2 < 0) || (iVar3 = FUN_415ae358(this,iVar2), iVar3 == 0)) {
    FUN_414d7bbc(&local_28);
    return 0;
  }
  iVar3 = 0;
  if ((*(int *)(this + 0x38) != 0) &&
     (iVar3 = 0, QAbstractDeclarativeData::receivers != (code *)0x0)) {
    iVar3 = (*QAbstractDeclarativeData::receivers)(*(int *)(this + 0x38),param_1,iVar2);
  }
  __aeabi_uidivmod(param_1,0x20c);
  FUN_414de02c(auStack_24,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
  if ((*(int **)(this + 0x24) != (int *)0x0) &&
     (iVar4 = **(int **)(this + 0x24), iVar2 < *(int *)(iVar4 + 4))) {
    iVar2 = *(int *)(iVar4 + iVar2 * 8 + *(int *)(iVar4 + 0xc));
    while (iVar2 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 0xc);
      if (*piVar1 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
  }
  FUN_415a9e9e(auStack_24);
  FUN_414d7bbc(&local_28);
  return iVar3;
}
