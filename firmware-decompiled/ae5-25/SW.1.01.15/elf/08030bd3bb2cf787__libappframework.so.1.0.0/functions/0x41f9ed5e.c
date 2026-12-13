// 功能：功能未能确认；可见对 activityRunNameQueClear、QtPrivate::RefCount::ref 的调用。
// 名称：activityRunNameQuePush
// 地址：0x41f9ed5e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityRunNameQuePush(QString const&) */

void spappframework::ActivityManagerImpl::activityRunNameQuePush(QString *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  QString *pQVar3;
  QString *in_r1;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  QString *pQVar7;
  RefCount *apRStack_14 [2];

  activityRunNameQueClear((ActivityManagerImpl *)param_1,in_r1);
  pQVar3 = param_1 + 0x18;
  apRStack_14[0] = *(RefCount **)in_r1;
  pQVar7 = pQVar3;
  QtPrivate::RefCount::ref(apRStack_14[0]);
  puVar6 = *(uint **)pQVar3;
  uVar4 = puVar6[2] & 0x7fffffff;
  uVar1 = puVar6[1] + 1;
  if (*puVar6 < 2) {
    if (uVar1 <= uVar4) goto LAB_41f9ed18;
    uVar5 = 8;
  }
  else if (uVar4 < uVar1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar4 < uVar1) {
    uVar4 = uVar1;
  }
  QVector<QString>::reallocData(pQVar3,puVar6[1],uVar4,uVar5,pQVar7);
LAB_41f9ed18:
  puVar2 = (undefined4 *)FUN_41f9d98e(*(undefined4 *)pQVar3);
  *puVar2 = apRStack_14[0];
  QtPrivate::RefCount::ref(apRStack_14[0]);
  *(int *)(*(int *)pQVar3 + 4) = *(int *)(*(int *)pQVar3 + 4) + 1;
  QString::~QString((QString *)apRStack_14);
  return;
}
