// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0008b914，使用字符串 "ecp_mont.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009f1b0
// 地址：0x9f1b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f1b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xa0) == 0) {
    FUN_00020326(0x10,0x85,0x6f,"ecp_mont.c",0x129);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0008b914(param_2,param_3,*(undefined4 *)(param_1 + 0xa0),param_4);
  }
  return uVar1;
}
