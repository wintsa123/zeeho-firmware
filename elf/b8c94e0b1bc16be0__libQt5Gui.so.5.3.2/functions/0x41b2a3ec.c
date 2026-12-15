// 功能：实现 resource：处理相关业务逻辑；调用 QTextDocument::resource、QUrl::resolved、FUN_41b2cd4c、QVariant::QVariant、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：resource
// 地址：0x41b2a3ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::resource(int, QUrl const&) const */

QTextDocument * __thiscall QTextDocument::resource(QTextDocument *this,int param_1,QUrl *param_2)

{
  int iVar1;
  QVariant *pQVar2;
  int iVar3;
  QUrl aQStack_44 [4];
  uint local_40 [2];
  undefined4 local_38;
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar3 = *(int *)(param_1 + 4);
  QUrl::resolved(aQStack_44);
  local_28 = 0x80000000;
  local_30[0] = 0;
  iVar1 = FUN_41b2cd4c(*(undefined4 *)(iVar3 + 0xac),aQStack_44);
  if (iVar1 == 0) {
    pQVar2 = (QVariant *)local_30;
  }
  else {
    pQVar2 = (QVariant *)(iVar1 + 0x10);
  }
  ::QVariant::QVariant((QVariant *)this,pQVar2);
  ::QVariant::~QVariant((QVariant *)local_30);
  if ((*(uint *)(this + 8) & 0x3fffffff) == 0) {
    local_38 = 0x80000000;
    local_40[0] = *(uint *)(this + 8) & 0x3fffffff;
    iVar1 = FUN_41b2cd4c(*(undefined4 *)(iVar3 + 0xb0),aQStack_44);
    if (iVar1 == 0) {
      pQVar2 = (QVariant *)local_40;
    }
    else {
      pQVar2 = (QVariant *)(iVar1 + 0x10);
    }
    ::QVariant::QVariant((QVariant *)local_30,pQVar2);
    ::QVariant::operator=((QVariant *)this,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_40);
    if ((*(uint *)(this + 8) & 0x3fffffff) == 0) {
      (**(code **)(*(int *)param_1 + 0x38))((QVariant *)local_30,param_1,param_2,aQStack_44);
      std::swap<QVariant::Private>((Private *)this,(Private *)local_30);
      ::QVariant::~QVariant((QVariant *)local_30);
    }
  }
  QUrl::~QUrl(aQStack_44);
  return this;
}
