// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fflush、fileno、fdatasync，根据条件分支处理，返回处理结果。
// 名称：FUN_0002529c
// 地址：0x2529c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002529c(FILE *param_1)

{
  int iVar1;

  iVar1 = fflush(param_1);
  if (iVar1 == 0) {
    iVar1 = fileno(param_1);
    iVar1 = fdatasync(iVar1);
    return iVar1;
  }
  return -1;
}
