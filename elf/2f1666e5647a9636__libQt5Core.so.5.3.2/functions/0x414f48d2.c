// 功能：实现 toTimeSpec：处理相关业务逻辑；调用 QDateTime::toTimeSpec、QDateTime、isValid、setTimeSpec、fromMSecsSinceEpoch，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toTimeSpec
// 地址：0x414f48d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::toTimeSpec(Qt::TimeSpec) const */

QDateTime * QDateTime::toTimeSpec(QDateTime *param_1,QDateTime *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  QDateTime aQStack_1c [8];

  if ((*(uint *)(*(int *)param_2 + 0x10) == param_3) && (*(uint *)(*(int *)param_2 + 0x10) < 2)) {
    QDateTime(param_1,param_2);
  }
  else {
    iVar1 = isValid(param_2);
    if (iVar1 == 0) {
      QDateTime(aQStack_1c,param_2);
      setTimeSpec(aQStack_1c,param_3);
      QDateTime(param_1,aQStack_1c);
      ~QDateTime(aQStack_1c);
    }
    else {
      iVar1 = *(int *)param_2;
      uVar2 = *(int *)(iVar1 + 0x14) * 1000;
      fromMSecsSinceEpoch(param_1,*(int *)(iVar1 + 0xc),
                          *(uint *)(iVar1 + 8) + *(int *)(iVar1 + 0x14) * -1000,
                          (*(int *)(iVar1 + 0xc) - ((int)uVar2 >> 0x1f)) -
                          (uint)(*(uint *)(iVar1 + 8) < uVar2),param_3,0);
    }
  }
  return param_1;
}
