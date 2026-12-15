// 功能：实现 sqlite3_value_int64：处理相关业务逻辑；调用 FUN_0007dcb4、FUN_00017410，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_value_int64
// 地址：0x1f978
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

double sqlite3_value_int64(double *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double dStack_10;

  uVar1 = *(ushort *)(param_1 + 1);
  if ((int)((uint)uVar1 << 0x1d) < 0) {
    return *param_1;
  }
  if ((int)((uint)uVar1 << 0x1c) < 0) {
    dVar4 = *param_1;
    if (dVar4 <= -9.223372036854776e+18) {
      uVar2 = 0;
      uVar3 = 0x80000000;
    }
    else {
      if (dVar4 < 9.223372036854776e+18) {
        dVar4 = (double)FUN_0007dcb4(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
        return dVar4;
      }
      uVar2 = 0xffffffff;
      uVar3 = 0x7fffffff;
    }
  }
  else {
    if ((uVar1 & 0x12) != 0) {
      dStack_10 = 0.0;
      FUN_00017410(*(undefined4 *)(param_1 + 2),&dStack_10,*(undefined4 *)((int)param_1 + 0xc),
                   *(undefined1 *)((int)param_1 + 10));
      return dStack_10;
    }
    uVar2 = 0;
    uVar3 = uVar2;
  }
  return (double)CONCAT44(uVar3,uVar2);
}
