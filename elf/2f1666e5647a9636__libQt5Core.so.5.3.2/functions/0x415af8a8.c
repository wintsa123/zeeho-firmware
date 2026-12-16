// 功能：实现 map：处理相关业务逻辑；调用 QSignalMapper::map、QObject::sender、FUN_415afb48、mapped、FUN_415afbdc，操作全局量 LAB_415af7b0、LAB_415af7d2，根据条件分支处理，返回处理结果。
// 名称：map
// 地址：0x415af8a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::map() */

void __thiscall QSignalMapper::map(QSignalMapper *this)

{
  int *piVar1;
  QWidget *pQVar2;
  QObject *pQVar3;
  int iVar4;
  undefined1 *extraout_r3;
  int iVar5;
  QSignalMapper *pQVar6;
  undefined4 auStack_24 [2];
  undefined1 *apuStack_1c [2];

  auStack_24[0] = QObject::sender();
  iVar5 = *(int *)(this + 4);
  pQVar6 = this;
  apuStack_1c[0] = extraout_r3;
  piVar1 = (int *)FUN_415afb48(iVar5 + 0x40,auStack_24,0);
  if (*piVar1 != *(int *)(iVar5 + 0x40)) {
    iVar4 = *(int *)(*(int *)(iVar5 + 0x40) + 0xc);
    if (iVar4 == 0) {
LAB_415af7b0:
      iVar4 = 0;
    }
    else {
      piVar1 = (int *)FUN_415afb48(iVar5 + 0x40,auStack_24,0,iVar4,pQVar6);
      if (*piVar1 == *(int *)(iVar5 + 0x40)) goto LAB_415af7b0;
      iVar4 = *(int *)(*piVar1 + 0xc);
    }
    mapped(this,iVar4);
  }
  piVar1 = (int *)FUN_415afbdc(iVar5 + 0x44,auStack_24,0);
  if (*piVar1 != *(int *)(iVar5 + 0x44)) {
    if (*(int *)(*(int *)(iVar5 + 0x44) + 0xc) == 0) {
LAB_415af7d2:
      apuStack_1c[0] = QArrayData::shared_null;
    }
    else {
      piVar1 = (int *)FUN_415afbdc(iVar5 + 0x44,auStack_24,0);
      if (*piVar1 == *(int *)(iVar5 + 0x44)) goto LAB_415af7d2;
      apuStack_1c[0] = *(undefined1 **)(*piVar1 + 0xc);
      FUN_414d5462();
    }
    mapped(this,(QString *)apuStack_1c);
    FUN_414d7bdc((QString *)apuStack_1c);
  }
  piVar1 = (int *)FUN_415afce8(iVar5 + 0x48,auStack_24,0);
  if (*piVar1 != *(int *)(iVar5 + 0x48)) {
    if (*(int *)(*(int *)(iVar5 + 0x48) + 0xc) == 0) {
LAB_415af838:
      pQVar2 = (QWidget *)0x0;
    }
    else {
      piVar1 = (int *)FUN_415afce8(iVar5 + 0x48,auStack_24,0);
      if (*piVar1 == *(int *)(iVar5 + 0x48)) goto LAB_415af838;
      pQVar2 = *(QWidget **)(*piVar1 + 0xc);
    }
    mapped(this,pQVar2);
  }
  piVar1 = (int *)FUN_415afd7c(iVar5 + 0x4c,auStack_24,0);
  if (*piVar1 == *(int *)(iVar5 + 0x4c)) {
    return;
  }
  if (*(int *)(*(int *)(iVar5 + 0x4c) + 0xc) != 0) {
    piVar1 = (int *)FUN_415afd7c(iVar5 + 0x4c,auStack_24,0);
    if (*piVar1 != *(int *)(iVar5 + 0x4c)) {
      pQVar3 = *(QObject **)(*piVar1 + 0xc);
      goto LAB_415af85c;
    }
  }
  pQVar3 = (QObject *)0x0;
LAB_415af85c:
  mapped(this,pQVar3);
  return;
}
