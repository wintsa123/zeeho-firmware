// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QPalette::QPalette、QPalette::~QPalette、FUN_41aeb7f0、QBrush::QBrush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41aebd2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPalette&) */

QDataStream * operator>>(QDataStream *param_1,QPalette *param_2)

{
  QDataStream *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QDataStream *local_28;
  QPalette *local_24;

  iVar2 = *(int *)(param_1 + 0x10);
  local_28 = param_1;
  local_24 = param_2;
  if (iVar2 == 1) {
    QPalette::QPalette((QPalette *)&local_28);
    *(QPalette **)(param_2 + 4) = local_24;
    pQVar1 = *(QDataStream **)param_2;
    *(QDataStream **)param_2 = local_28;
    local_28 = pQVar1;
    QPalette::~QPalette((QPalette *)&local_28);
    FUN_41aeb7f0(param_1,param_2,0);
    FUN_41aeb7f0(param_1,param_2,1);
    FUN_41aeb7f0(param_1,param_2,2);
  }
  else {
    if (iVar2 < 4) {
      iVar2 = 0xe;
      QPalette::QPalette((QPalette *)&local_28);
      *(QPalette **)(param_2 + 4) = local_24;
      pQVar1 = *(QDataStream **)param_2;
      *(QDataStream **)param_2 = local_28;
      local_28 = pQVar1;
      QPalette::~QPalette((QPalette *)&local_28);
    }
    else if (iVar2 < 10) {
      iVar2 = 0x11;
      QPalette::QPalette((QPalette *)&local_28);
      *(QPalette **)(param_2 + 4) = local_24;
      pQVar1 = *(QDataStream **)param_2;
      *(QDataStream **)param_2 = local_28;
      local_28 = pQVar1;
      QPalette::~QPalette((QPalette *)&local_28);
    }
    else {
      iVar2 = 0x14;
    }
    iVar3 = 0;
    QBrush::QBrush((QBrush *)&local_28);
    do {
      iVar4 = 0;
      do {
        operator>>(param_1,(QBrush *)&local_28);
        iVar5 = iVar4 + 1;
        QPalette::setBrush(param_2,iVar3,iVar4,&local_28);
        iVar4 = iVar5;
      } while (iVar2 != iVar5);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
    QBrush::~QBrush((QBrush *)&local_28);
  }
  return param_1;
}
