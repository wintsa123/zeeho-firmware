// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4192efc4
// 地址：0x4192efc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_4192efc4(QDataStream *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  QDataStream::operator<<(param_1,*(int *)(*param_2 + 4));
  for (piVar2 = (int *)(*param_2 + *(int *)(*param_2 + 0xc)); iVar1 = *param_2,
      piVar2 != (int *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 4);
      piVar2 = piVar2 + 1) {
    QDataStream::operator<<(param_1,*piVar2);
  }
  return param_1;
}
