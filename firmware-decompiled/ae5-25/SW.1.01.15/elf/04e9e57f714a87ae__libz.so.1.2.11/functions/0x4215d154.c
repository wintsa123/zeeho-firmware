// 功能：实现 gzputs：处理相关业务逻辑；调用 strlen、FUN_4215ce74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzputs
// 地址：0x4215d154
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzputs(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  if ((*(int *)(param_1 + 0x10) == 0x79b1) && (*(int *)(param_1 + 0x5c) == 0)) {
    sVar1 = strlen(param_2);
    iVar2 = FUN_4215ce74(param_1,param_2,sVar1);
    if (iVar2 != 0 || sVar1 == 0) {
      return iVar2;
    }
  }
  return -1;
}
