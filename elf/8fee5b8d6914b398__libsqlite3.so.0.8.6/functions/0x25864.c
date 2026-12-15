// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_00025820，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025864
// 地址：0x25864
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025864(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;

  sqlite3_free(param_1[7]);
  sqlite3_free(param_1[9]);
  if (param_1[0xb] != 0) {
    pcVar4 = *(code **)(*(int *)param_1[6] + 0x48);
    (*pcVar4)((int *)param_1[6],pcVar4,0,0,param_1[0xb]);
  }
  FUN_00025820(param_1[0xc]);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xc] = 0;
  param_1[0xd] = uVar1;
  return;
}
