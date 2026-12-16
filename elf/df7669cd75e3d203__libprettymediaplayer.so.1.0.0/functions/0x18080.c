// 功能：实现 keys：处理相关业务逻辑；调用 QListData::realloc、QListData::detach、FUN_00017f5a、QtPrivate::RefCount::deref、FUN_00017f76，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：keys
// 地址：0x18080
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::keys() const */

void QMap<QString,QVariant>::keys(void)

{
  QList<QString> *in_r0;
  RefCount *pRVar1;
  undefined4 *puVar2;
  int *in_r1;
  int iVar3;
  int iVar4;

  iVar3 = *in_r1;
  *(uint **)in_r0 = &QListData::shared_null;
  if (QArrayData::shared_null < *(int *)(iVar3 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)in_r0);
    }
    else {
      iVar3 = QMediaPlayerControl::typeinfo * 4;
      pRVar1 = (RefCount *)QListData::detach((int)in_r0);
      iVar4 = *(int *)in_r0;
      FUN_00017f5a(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   QMediaServiceProviderPlugin::qt_metacast + iVar3);
      iVar3 = QtPrivate::RefCount::deref(pRVar1);
      if (iVar3 == 0) {
        FUN_00017f76(pRVar1);
      }
    }
  }
  if (*(int *)(*in_r1 + 0xc) != 0) {
    iVar3 = *(int *)(*in_r1 + 0x14);
    while (iVar3 != *in_r1 + 8) {
      if (**(uint **)in_r0 < 2) {
        pRVar1 = *(RefCount **)(iVar3 + 0xc);
        QtPrivate::RefCount::ref(pRVar1);
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = pRVar1;
      }
      else {
        puVar2 = (undefined4 *)QList<QString>::detach_helper_grow(in_r0,0x7fffffff,1);
        pRVar1 = *(RefCount **)(iVar3 + 0xc);
        *puVar2 = pRVar1;
        QtPrivate::RefCount::ref(pRVar1);
      }
      iVar3 = QMapNodeBase::nextNode();
    }
  }
  return;
}
