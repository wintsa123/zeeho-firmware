// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202b89c、FUN_42019184、FUN_4201916c，操作全局量 DAT_420493ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420260a8
// 地址：0x420260a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_420260a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *local_18;
  undefined4 local_14 [2];

  iVar1 = FUN_4202b89c(&DAT_420493ec,param_1 + 4,param_2,param_3,param_4,&local_18,local_14);
  FUN_42019184(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 != 0) && (local_18 != (code *)0x0)) {
    (*local_18)(local_14[0]);
  }
  FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
  return iVar1;
}
