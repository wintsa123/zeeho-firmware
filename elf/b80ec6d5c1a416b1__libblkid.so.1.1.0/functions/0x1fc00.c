// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fc00
// 地址：0x1fc00
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0001fc00(void)

{
  int iVar1;

  iVar1 = FUN_00019838();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
    return true;
  }
  return *(int *)(iVar1 + 0xc) == 0;
}
