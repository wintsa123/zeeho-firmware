// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractConcatenable::appendLatin1To、FUN_00021b96，读写参数对象字段。
// 名称：FUN_000223ca
// 地址：0x223ca
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000223ca(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)*param_1;
  QAbstractConcatenable::appendLatin1To((char *)((int *)*param_1)[1],iVar2,(QChar *)*param_2);
  iVar1 = param_1[1];
  *param_2 = *param_2 + iVar2 * 2;
  FUN_00021b96(iVar1,param_2);
  return;
}
