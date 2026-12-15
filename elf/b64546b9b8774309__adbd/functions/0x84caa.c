// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "conf_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00084caa
// 地址：0x84caa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00084caa(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    FUN_00020326(0xe,0x6e,0x69,"conf_lib.c",0x128);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3);
  }
  return uVar1;
}
