// 功能：实现 map：处理相关业务逻辑；调用 QSignalMapper::map、FUN_415afb48、mapped、FUN_415afbdc、FUN_414d5462，操作全局量 LAB_415af7b0、LAB_415af7d2，根据条件分支处理，读写参数对象字段。
// 名称：map
// 地址：0x415af784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::map(QObject*) */

void QSignalMapper::map(QObject *param_1)

{
  int *piVar1;
  QWidget *pQVar2;
  QObject *pQVar3;
  undefined1 *in_r3;
  int iVar4;
  int iVar5;
  undefined1 local_24 [8];
  undefined1 *local_1c;

  iVar5 = *(int *)(param_1 + 4);
  pQVar3 = param_1;
  local_1c = in_r3;
  piVar1 = (int *)FUN_415afb48(iVar5 + 0x40,local_24,0,in_r3,param_1);
  if (*piVar1 != *(int *)(iVar5 + 0x40)) {
    iVar4 = *(int *)(*(int *)(iVar5 + 0x40) + 0xc);
    if (iVar4 == 0) {
LAB_415af7b0:
      iVar4 = 0;
    }
    else {
      piVar1 = (int *)FUN_415afb48(iVar5 + 0x40,local_24,0,iVar4,pQVar3);
      if (*piVar1 == *(int *)(iVar5 + 0x40)) goto LAB_415af7b0;
      iVar4 = *(int *)(*piVar1 + 0xc);
    }
    mapped((QSignalMapper *)param_1,iVar4);
  }
  piVar1 = (int *)FUN_415afbdc(iVar5 + 0x44,local_24,0);
  if (*piVar1 != *(int *)(iVar5 + 0x44)) {
    if (*(int *)(*(int *)(iVar5 + 0x44) + 0xc) == 0) {
LAB_415af7d2:
      local_1c = QArrayData::shared_null;
    }
    else {
      piVar1 = (int *)FUN_415afbdc(iVar5 + 0x44,local_24,0);
      if (*piVar1 == *(int *)(iVar5 + 0x44)) goto LAB_415af7d2;
      local_1c = *(undefined1 **)(*piVar1 + 0xc);
      FUN_414d5462();
    }
    mapped((QSignalMapper *)param_1,(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
  }
  piVar1 = (int *)FUN_415afce8(iVar5 + 0x48,local_24,0);
  if (*piVar1 != *(int *)(iVar5 + 0x48)) {
    if (*(int *)(*(int *)(iVar5 + 0x48) + 0xc) == 0) {
LAB_415af838:
      pQVar2 = (QWidget *)0x0;
    }
    else {
      piVar1 = (int *)FUN_415afce8(iVar5 + 0x48,local_24,0);
      if (*piVar1 == *(int *)(iVar5 + 0x48)) goto LAB_415af838;
      pQVar2 = *(QWidget **)(*piVar1 + 0xc);
    }
    mapped((QSignalMapper *)param_1,pQVar2);
  }
  piVar1 = (int *)FUN_415afd7c(iVar5 + 0x4c,local_24,0);
  if (*piVar1 == *(int *)(iVar5 + 0x4c)) {
    return;
  }
  if (*(int *)(*(int *)(iVar5 + 0x4c) + 0xc) != 0) {
    piVar1 = (int *)FUN_415afd7c(iVar5 + 0x4c,local_24,0);
    if (*piVar1 != *(int *)(iVar5 + 0x4c)) {
      pQVar3 = *(QObject **)(*piVar1 + 0xc);
      goto LAB_415af85c;
    }
  }
  pQVar3 = (QObject *)0x0;
LAB_415af85c:
  mapped((QSignalMapper *)param_1,pQVar3);
  return;
}
