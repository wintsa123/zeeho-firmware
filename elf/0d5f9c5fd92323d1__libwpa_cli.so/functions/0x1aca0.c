// 功能：实现 os_fdatasync：处理相关业务逻辑；调用 fflush、fileno、fdatasync，根据条件分支处理，返回处理结果。
// 名称：os_fdatasync
// 地址：0x1aca0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int os_fdatasync(FILE *param_1)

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
