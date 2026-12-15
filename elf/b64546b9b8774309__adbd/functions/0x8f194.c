// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008f194
// 地址：0x8f194
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f194(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x60) == 0) {
    FUN_00020326(0x10,0x76,0x42,"ec_lib.c",0x407);
    uVar1 = 0;
  }
  else if (*param_1 == *param_2) {
    uVar1 = (**(code **)(*param_1 + 0x60))(param_1,param_2);
  }
  else {
    FUN_00020326(0x10,0x76,0x65,"ec_lib.c",0x40c);
    uVar1 = 0;
  }
  return uVar1;
}
