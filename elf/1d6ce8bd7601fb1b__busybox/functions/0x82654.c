// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086a58、FUN_0009d29a、FUN_0009c9c6，操作全局量 DAT_000d91e8、DAT_000d9000，根据条件分支处理。
// 名称：FUN_00082654
// 地址：0x82654
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00082654(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_000d91e8 == 0) {
    FUN_00086a58(5,param_1,&uStack_c,0,param_1,&uStack_c);
  }
  else {
    FUN_0009d29a(&DAT_000d9000);
    FUN_0009c9c6(10,&DAT_000d9000);
  }
  return;
}
