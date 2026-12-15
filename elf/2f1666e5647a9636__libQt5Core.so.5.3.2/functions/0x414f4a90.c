// 功能：实现 toOffsetFromUtc：处理相关业务逻辑；调用 QDateTime::toOffsetFromUtc、QDateTime、isValid、setOffsetFromUtc、fromMSecsSinceEpoch，根据条件分支处理，返回处理结果。
// 名称：toOffsetFromUtc
// 地址：0x414f4a90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::toOffsetFromUtc(int) const */

int QDateTime::toOffsetFromUtc(int param_1)

{
  int iVar1;
  QDateTime *in_r1;
  int in_r2;
  uint uVar2;
  QDateTime aQStack_1c [8];

  if ((*(int *)(*(int *)in_r1 + 0x10) == 2) && (*(int *)(*(int *)in_r1 + 0x14) == in_r2)) {
    QDateTime((QDateTime *)param_1,in_r1);
  }
  else {
    iVar1 = isValid(in_r1);
    if (iVar1 == 0) {
      QDateTime(aQStack_1c,in_r1);
      setOffsetFromUtc(aQStack_1c,in_r2);
      QDateTime((QDateTime *)param_1,aQStack_1c);
      ~QDateTime(aQStack_1c);
    }
    else {
      iVar1 = *(int *)in_r1;
      uVar2 = *(int *)(iVar1 + 0x14) * 1000;
      fromMSecsSinceEpoch(param_1,*(int *)(iVar1 + 0xc),
                          *(uint *)(iVar1 + 8) + *(int *)(iVar1 + 0x14) * -1000,
                          (*(int *)(iVar1 + 0xc) - ((int)uVar2 >> 0x1f)) -
                          (uint)(*(uint *)(iVar1 + 8) < uVar2),2);
    }
  }
  return param_1;
}
