// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x41f9e038
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::QList(std::initializer_list<QString>) */

QList<QString> * QList<QString>::QList(QList<QString> *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  int iVar3;

  *(undefined4 **)param_1 = &QListData::shared_null;
  for (iVar3 = (param_3 << 2) >> 2; 0 < iVar3; iVar3 = iVar3 + -1) {
    if (**(uint **)param_1 < 2) {
      pRVar2 = (RefCount *)*param_2;
      QtPrivate::RefCount::ref(pRVar2);
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = pRVar2;
    }
    else {
      puVar1 = (undefined4 *)detach_helper_grow(param_1,0x7fffffff,1);
      pRVar2 = (RefCount *)*param_2;
      *puVar1 = pRVar2;
      QtPrivate::RefCount::ref(pRVar2);
    }
    param_2 = param_2 + 1;
  }
  return param_1;
}
