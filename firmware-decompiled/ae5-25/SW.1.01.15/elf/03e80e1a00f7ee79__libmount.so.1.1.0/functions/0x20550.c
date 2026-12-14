// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00020550
// 地址：0x20550
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00020550(int param_1)

{
  ushort **ppuVar1;
  int iVar2;
  char *pcVar3;

  ppuVar1 = __ctype_b_loc();
  pcVar3 = (char *)(param_1 + -1);
  do {
    pcVar3 = pcVar3 + 1;
    iVar2 = (int)*pcVar3;
  } while ((int)((uint)(*ppuVar1)[iVar2] << 0x1f) < 0);
  return iVar2 == 10 || iVar2 == 0x23;
}
