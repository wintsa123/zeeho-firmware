// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。
// 名称：FUN_414df676
// 地址：0x414df676
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414df676(int *param_1)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
