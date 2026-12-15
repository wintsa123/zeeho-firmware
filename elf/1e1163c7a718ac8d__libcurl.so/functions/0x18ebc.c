// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075880，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018ebc
// 地址：0x18ebc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ebc(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*DAT_00075880)(1,8);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
