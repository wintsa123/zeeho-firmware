// 功能：实现 sqlite3_create_function16：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、FUN_0002cbc0、FUN_00034f14、FUN_0001cfe0、FUN_00027830，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_create_function16
// 地址：0x351b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_create_function16
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  uint uVar2;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  uVar1 = FUN_0002cbc0(param_1,param_2,0xffffffff);
  uVar2 = FUN_00034f14(param_1,uVar1,param_3,param_4,param_5,param_6,param_7,param_8,0);
  FUN_0001cfe0(param_1,uVar1);
  if (*(char *)(param_1 + 0x45) == '\0' && uVar2 != 0xc0a) {
    uVar2 = uVar2 & *(uint *)(param_1 + 0x38);
  }
  else {
    uVar2 = FUN_00027830(param_1);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar2;
}
