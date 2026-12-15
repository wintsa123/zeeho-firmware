// 功能：QSignalMapper：设置 Mapping。
// 名称：setMapping
// 地址：0x415af574
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::setMapping(QObject*, QObject*) */

void __thiscall QSignalMapper::setMapping(QSignalMapper *this,QObject *param_1,QObject *param_2)

{
  int *piVar1;
  QHashData *this_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QObject *local_2c [2];
  int local_24;

  iVar4 = *(int *)(this + 4);
  iVar5 = iVar4 + 0x4c;
  local_2c[0] = param_1;
  FUN_415afd2c(iVar5);
  piVar1 = (int *)FUN_415afd7c(iVar5,local_2c,(Connection *)&local_24);
  this_00 = (QHashData *)*piVar1;
  if (this_00 == *(QHashData **)(iVar4 + 0x4c)) {
    iVar2 = QHashData::willGrow(this_00);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_415afd7c(iVar5,local_2c,(Connection *)&local_24);
    }
    piVar3 = (int *)QHashData::allocateNode(*(QHashData **)(iVar4 + 0x4c),4);
    iVar4 = *(int *)(iVar4 + 0x4c);
    *piVar3 = *piVar1;
    piVar3[1] = local_24;
    piVar3[2] = (int)local_2c[0];
    piVar3[3] = (int)param_2;
    iVar5 = *(int *)(iVar4 + 0xc);
    *piVar1 = (int)piVar3;
    *(int *)(iVar4 + 0xc) = iVar5 + 1;
  }
  else {
    *(QObject **)(this_00 + 0xc) = param_2;
  }
  QObject::connect((QObject *)&local_24,local_2c[0],"2destroyed()",this,"1_q_senderDestroyed()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  return;
}
