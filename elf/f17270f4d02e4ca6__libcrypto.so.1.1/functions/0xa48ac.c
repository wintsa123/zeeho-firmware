// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4894，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a48ac
// 地址：0xa48ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a48ac(int *param_1)

{
  int iVar1;
  bool bVar2;

  if (*param_1 == -1) {
    bVar2 = false;
  }
  else {
    if (*param_1 != 0) {
      return param_1[1] != 0;
    }
    bVar2 = false;
    if (param_1[3] != 0) {
      iVar1 = FUN_000a4894();
      bVar2 = false;
      if (iVar1 != 0) {
        bVar2 = true;
      }
    }
  }
  return bVar2;
}
