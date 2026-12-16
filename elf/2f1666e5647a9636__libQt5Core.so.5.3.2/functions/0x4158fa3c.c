// 功能：QJsonDocument：设置 Object。
// 名称：setObject
// 地址：0x4158fa3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::setObject(QJsonObject const&) */

void __thiscall QJsonDocument::setObject(QJsonDocument *this,QJsonObject *param_1)

{
  int iVar1;
  void *pvVar2;
  QJsonDocument *local_18;
  QJsonObject *pQStack_14;

  local_18 = this;
  pQStack_14 = param_1;
  if (((*(int *)this != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_4158fde4(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 == 0) {
    pvVar2 = operator_new(0x10);
    FUN_4158fda0(pvVar2,0,5);
    *(void **)this = pvVar2;
  }
  else if (((*(uint *)(iVar1 + 0xc) & 0x7fffffff) != 0) ||
          (*(int *)(param_1 + 4) != *(int *)(iVar1 + 8) + 8)) {
    QJsonObject::QJsonObject((QJsonObject *)&local_18,param_1);
    if ((*(uint *)(*(int *)this + 0xc) & 0x7fffffff) == 0) {
      QJsonObject::detach((QJsonObject *)&local_18,0);
    }
    else {
      QJsonObject::compact((QJsonObject *)&local_18);
    }
    *(QJsonDocument **)this = local_18;
    FUN_414f55b6();
    QJsonObject::~QJsonObject((QJsonObject *)&local_18);
    return;
  }
  FUN_414f55b6(*(undefined4 *)this);
  return;
}
