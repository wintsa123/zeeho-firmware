// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024e78、FUN_00042048，使用字符串 "ssl/record/rec_layer_d1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000251bc
// 地址：0x251bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000251bc(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 < 0x4001) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar1 = FUN_00024e78();
  }
  else {
    FUN_00042048(param_1,0x50,0x221,0x44,"ssl/record/rec_layer_d1.c",0x324);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
