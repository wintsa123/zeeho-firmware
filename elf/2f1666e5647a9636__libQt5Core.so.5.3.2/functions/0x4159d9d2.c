// 功能：实现 valueToKeys：处理相关业务逻辑；调用 QMetaEnum::valueToKeys、QByteArray::append、FUN_414d7bbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：valueToKeys
// 地址：0x4159d9d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::valueToKeys(int) const */

int QMetaEnum::valueToKeys(int param_1)

{
  int *in_r1;
  uint in_r2;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *local_2c [2];

  *(undefined1 **)param_1 = QArrayData::shared_null;
  if (*in_r1 != 0) {
    iVar1 = *(int *)(*in_r1 + 8);
    iVar5 = *(int *)(iVar1 + (in_r1[1] + 2) * 4);
    iVar1 = *(int *)(iVar1 + (in_r1[1] + 2) * 4 + 4) << 2;
    uVar4 = in_r2;
    local_2c[0] = in_r1;
    for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
      uVar2 = *(uint *)(*(int *)(*in_r1 + 8) + iVar1 + 4);
      if (((uVar2 != 0) && ((uVar2 & ~uVar4) == 0)) || (in_r2 == uVar2)) {
        uVar4 = uVar4 & ~uVar2;
        if (*(int *)(*(int *)param_1 + 4) != 0) {
          QByteArray::operator+=((QByteArray *)param_1,'|');
        }
        local_2c[0] = (int *)(*(int *)(*in_r1 + 4) + *(int *)(*(int *)(*in_r1 + 8) + iVar1) * 0x10);
        QByteArray::append((QByteArray *)param_1,(QByteArray *)local_2c);
        FUN_414d7bbc((QByteArray *)local_2c);
      }
      iVar1 = iVar1 + 8;
    }
  }
  return param_1;
}
