// 功能：QIODevice：读取 All。
// 名称：readAll
// 地址：0x415590a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::readAll() */

void QIODevice::readAll(void)

{
  longlong lVar1;
  QByteArray *in_r0;
  int iVar2;
  int *in_r1;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int *local_24 [2];

  iVar6 = in_r1[1];
  *(undefined1 **)in_r0 = QArrayData::shared_null;
  local_24[0] = in_r1;
  if ((*(int *)(iVar6 + 0x40) << 0x1b < 0) || (*(int *)(iVar6 + 0x48) == 0)) {
    uVar3 = 0;
    iVar7 = 0;
  }
  else {
    QByteArray::QByteArray((QByteArray *)local_24,*(char **)(iVar6 + 0x4c),*(int *)(iVar6 + 0x48));
    FUN_41559ae8(iVar6 + 0x48);
    piVar5 = *(int **)in_r0;
    *(int **)in_r0 = local_24[0];
    local_24[0] = piVar5;
    FUN_414d7bbc((QByteArray *)local_24);
    uVar3 = *(uint *)(*(int *)in_r0 + 4);
    uVar4 = *(uint *)(iVar6 + 0x58);
    iVar7 = (int)uVar3 >> 0x1f;
    *(uint *)(iVar6 + 0x58) = uVar4 + uVar3;
    *(uint *)(iVar6 + 0x5c) = *(int *)(iVar6 + 0x5c) + iVar7 + (uint)CARRY4(uVar4,uVar3);
  }
  lVar1 = CONCAT44(iVar7,uVar3);
  iVar2 = FUN_41559b90(iVar6);
  if ((iVar2 == 0) && (lVar8 = (**(code **)(*in_r1 + 0x40))(), lVar8 != 0)) {
    QByteArray::resize(in_r0,(uVar3 - *(int *)(iVar6 + 0x58)) + (int)lVar8);
    QByteArray::data(in_r0);
    uVar4 = *(uint *)(*(int *)in_r0 + 4);
    lVar8 = read((char *)in_r1,
                 CONCAT44((((int)uVar4 >> 0x1f) - iVar7) - (uint)(uVar4 < uVar3),uVar4 - uVar3));
    lVar1 = lVar8 + lVar1;
  }
  else {
    do {
      QByteArray::resize(in_r0,*(int *)(*(int *)in_r0 + 4) + 0x4000);
      QByteArray::data(in_r0);
      uVar3 = *(uint *)(*(int *)in_r0 + 4);
      lVar8 = read((char *)in_r1,
                   CONCAT44((((int)uVar3 >> 0x1f) - (int)((ulonglong)lVar1 >> 0x20)) -
                            (uint)(uVar3 < (uint)lVar1),uVar3 - (uint)lVar1));
      iVar6 = (int)((ulonglong)lVar8 >> 0x20);
      if ((iVar6 < (int)(uint)((int)lVar8 == 0)) && (lVar1 != 0)) break;
      lVar1 = lVar8 + lVar1;
    } while ((int)(uint)((int)lVar8 == 0) <= iVar6);
  }
  if ((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((int)lVar1 == 0)) {
    QByteArray::clear(in_r0);
  }
  else {
    QByteArray::resize(in_r0,(int)lVar1);
  }
  return;
}
