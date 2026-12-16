// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f8f4、FUN_4187c9e4、FUN_4187ca14，包含循环遍历，返回处理结果。
// 名称：FUN_4192f928
// 地址：0x4192f928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_4192f928(QDataStream *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  QDataStream *pQVar2;
  QDataStream *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_4192f8f4(param_2);
  QDataStream::operator>>(param_1,(int *)&local_20);
  FUN_4187c9e4(param_2,local_20);
  for (pQVar2 = (QDataStream *)0x0; pQVar2 < local_20; pQVar2 = pQVar2 + 1) {
    QDataStream::operator>>(param_1,&local_1c);
    piVar1 = (int *)FUN_4187ca14(param_2,pQVar2);
    *piVar1 = local_1c;
  }
  return param_1;
}
