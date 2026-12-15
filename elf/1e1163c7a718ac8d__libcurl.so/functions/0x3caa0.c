// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c53c，根据条件分支处理，返回处理结果。
// 名称：FUN_0003caa0
// 地址：0x3caa0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003caa0(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = -1;
  iVar1 = FUN_0003c53c(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_c != -1) {
      iVar1 = local_c;
    }
    return iVar1;
  }
  if (iVar1 != 1) {
    local_c = -1;
  }
  return local_c;
}
