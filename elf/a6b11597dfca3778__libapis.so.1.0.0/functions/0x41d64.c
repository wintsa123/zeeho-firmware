// 功能：QHash：插入元素。
// 名称：insert
// 地址：0x41d64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, unsigned char>::insert(QString const&, unsigned char const&) */

int * __thiscall
QHash<QString,unsigned_char>::insert
          (QHash<QString,unsigned_char> *this,QString *param_1,uchar *param_2)

{
  QString *pQVar1;
  int *piVar2;
  QHashData *this_00;
  int iVar3;
  int *piVar4;
  RefCount *this_01;
  QString *local_24;
  uchar *puStack_20;

  local_24 = param_1;
  puStack_20 = param_2;
  detach(this);
  piVar2 = (int *)findNode(this,param_1,(uint *)&local_24);
  this_00 = (QHashData *)*piVar2;
  if (this_00 == *(QHashData **)this) {
    iVar3 = QHashData::willGrow(this_00);
    if (iVar3 != 0) {
      piVar2 = (int *)findNode(this,param_1,(uint *)&local_24);
    }
    pQVar1 = local_24;
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar2;
    piVar4[1] = (int)pQVar1;
    this_01 = *(RefCount **)param_1;
    piVar4[2] = (int)this_01;
    QtPrivate::RefCount::ref(this_01);
    *(uchar *)(piVar4 + 3) = *param_2;
    iVar3 = *(int *)this;
    *piVar2 = (int)piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
  else {
    this_00[0xc] = (QHashData)*param_2;
    piVar4 = (int *)*piVar2;
  }
  return piVar4;
}
