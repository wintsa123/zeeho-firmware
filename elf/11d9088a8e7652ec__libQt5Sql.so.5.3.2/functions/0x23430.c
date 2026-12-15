// 功能：实现 holderAt：处理相关业务逻辑；调用 QSqlResultPrivate::holderAt、FUN_0001f3dc，根据条件分支处理，返回处理结果，反编译提示：通过 *in_r1 + 8 处的函数指针间接调用。
// 名称：holderAt
// 地址：0x23430
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResultPrivate::holderAt(int) const */

int QSqlResultPrivate::holderAt(int param_1)

{
  int *in_r1;
  int in_r2;
  int iVar1;

  iVar1 = in_r1[0x13];
  if (in_r2 < *(int *)(iVar1 + 4)) {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + in_r2 * 8 + *(int *)(iVar1 + 0xc));
    FUN_0001f3dc();
  }
  else {
    (**(code **)(*in_r1 + 8))();
  }
  return param_1;
}
