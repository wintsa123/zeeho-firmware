// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022fec
// 地址：0x22fec
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00022fec(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = FUN_00019e60(param_1,param_2,0x400,0,0x200,0);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x5c);
    *param_3 = *(undefined4 *)(iVar1 + 0x60);
    *param_4 = *(undefined4 *)(iVar1 + 100);
  }
  return;
}
