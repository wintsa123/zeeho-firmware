// 功能：实现 sqlite3_bind_value：初始化、分配或创建对象并建立所需关联；调用 sqlite3_value_type、sqlite3_bind_int64、FUN_00034a90、sqlite3_bind_zeroblob、sqlite3_bind_blob，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：sqlite3_bind_value
// 地址：0x34d1c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_bind_value(int *param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;

  uVar1 = sqlite3_value_type(param_3);
  switch(uVar1) {
  case 1:
    iVar2 = sqlite3_bind_int64(param_1,param_2,*(undefined4 *)param_3,
                               *(undefined4 *)((int)param_3 + 4));
    return iVar2;
  case 2:
    break;
  case 3:
    iVar2 = FUN_00034a90(param_1,param_2,*(undefined4 *)(param_3 + 2),
                         *(undefined4 *)((int)param_3 + 0xc),0xffffffff,
                         *(undefined1 *)((int)param_3 + 10));
    return iVar2;
  case 4:
    if ((int)((uint)*(ushort *)(param_3 + 1) << 0x11) < 0) {
      iVar2 = sqlite3_bind_zeroblob(param_1,param_2,*(undefined4 *)param_3);
      return iVar2;
    }
    iVar2 = sqlite3_bind_blob(param_1,param_2,*(undefined4 *)(param_3 + 2),
                              *(undefined4 *)((int)param_3 + 0xc),0xffffffff);
    return iVar2;
  default:
    iVar2 = sqlite3_bind_null(param_1,param_2);
    return iVar2;
  }
  uVar3 = *param_3;
  iVar2 = FUN_00034994();
  if (iVar2 == 0) {
    FUN_00027984((int)uVar3,param_1[0x1d] + param_2 * 0x28 + -0x28);
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
    return 0;
  }
  return iVar2;
}
