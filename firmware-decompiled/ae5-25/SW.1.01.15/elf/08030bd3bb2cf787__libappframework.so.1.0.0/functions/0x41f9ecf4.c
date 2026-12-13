// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0x41f9ecf4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::append(QString const&) */

void QVector<QString>::append(QString *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_r1;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  QString *pQVar6;
  RefCount *local_14 [2];

  local_14[0] = (RefCount *)*in_r1;
  pQVar6 = param_1;
  QtPrivate::RefCount::ref(local_14[0]);
  puVar5 = *(uint **)param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41f9ed18;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  reallocData(param_1,puVar5[1],uVar3,uVar4,pQVar6);
LAB_41f9ed18:
  puVar2 = (undefined4 *)FUN_41f9d98e(*(undefined4 *)param_1);
  *puVar2 = local_14[0];
  QtPrivate::RefCount::ref(local_14[0]);
  *(int *)(*(int *)param_1 + 4) = *(int *)(*(int *)param_1 + 4) + 1;
  QString::~QString((QString *)local_14);
  return;
}
