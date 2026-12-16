// 功能：实现 sqlite3_log：输出日志或调试信息；调用 FUN_0002e9c0、FUN_0001d784，操作全局量 DAT_000993f8、DAT_000993fc，根据条件分支处理。
// 名称：sqlite3_log
// 地址：0x31f44
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_log(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_110;
  undefined1 *local_10c;
  undefined1 *puStack_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined2 local_f8;
  undefined1 auStack_f4 [212];

  if (DAT_000993f8 != (code *)0x0) {
    local_10c = auStack_f4;
    local_100 = 0xd2;
    local_110 = 0;
    local_104 = 0;
    local_fc = 0;
    local_f8 = 0;
    puStack_108 = local_10c;
    FUN_0002e9c0(&local_110,param_2);
    uVar2 = DAT_000993fc;
    pcVar1 = DAT_000993f8;
    uVar3 = FUN_0001d784(&local_110);
    (*pcVar1)(uVar2,param_1,uVar3);
  }
  return;
}
