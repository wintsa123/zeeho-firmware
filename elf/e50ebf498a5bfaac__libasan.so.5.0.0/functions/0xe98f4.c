// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e901c、FUN_000e9664、FUN_000e5c14、FUN_000e5c1c、FUN_000e47e0，使用字符串 "ABORTING "。
// 名称：FUN_000e98f4
// 地址：0xe98f4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e98f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 local_10;
  undefined4 local_c;

  FUN_000e901c();
  FUN_000e9664(auStack_2c);
  local_28 = param_1;
  uStack_24 = param_2;
  local_20 = FUN_000e5c14(&local_28);
  local_10 = FUN_000e5c1c(&local_28);
  local_c = FUN_000e47e0(&local_28);
  FUN_000e47f4(&local_28);
  FUN_000e9050(&local_28,param_3,param_4,param_5);
  FUN_000e6f10("ABORTING\n");
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
