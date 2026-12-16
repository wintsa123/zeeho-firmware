// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000350f0，操作全局量 DAT_00075880，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018574
// 地址：0x18574
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00018574(void)

{
  int iVar1;

  iVar1 = (*DAT_00075880)(0x18,1);
  if (iVar1 != 0) {
    FUN_000350f0(iVar1 + 4,0);
    *(undefined4 *)(iVar1 + 0x14) = 8;
  }
  return iVar1;
}
