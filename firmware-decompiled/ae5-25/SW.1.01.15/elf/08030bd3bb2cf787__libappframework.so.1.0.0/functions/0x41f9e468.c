// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0x41f9e468
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QSharedPointer<spappframework::ActivityDispInfo>
   >::append(QSharedPointer<spappframework::ActivityDispInfo> const&) */

void QVector<QSharedPointer<spappframework::ActivityDispInfo>>::append(QSharedPointer *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_r1;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 local_18;
  int local_14 [2];

  local_18 = *in_r1;
  local_14[0] = in_r1[1];
  if (local_14[0] != 0) {
    FUN_41f9da68(local_14);
  }
  puVar7 = *(uint **)param_1;
  uVar3 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar3) goto LAB_41f9e494;
    uVar6 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  reallocData((QVector<QSharedPointer<spappframework::ActivityDispInfo>> *)param_1,puVar7[1],uVar3,
              uVar6);
LAB_41f9e494:
  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) * 8;
  iVar2 = iVar4 + iVar5;
  *(undefined4 *)(iVar4 + iVar5) = local_18;
  *(int *)(iVar2 + 4) = local_14[0];
  if (local_14[0] != 0) {
    FUN_41f9da68(iVar2 + 4);
  }
  *(int *)(*(int *)param_1 + 4) = *(int *)(*(int *)param_1 + 4) + 1;
  QSharedPointer<spappframework::ActivityDispInfo>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityDispInfo> *)&local_18);
  return;
}
