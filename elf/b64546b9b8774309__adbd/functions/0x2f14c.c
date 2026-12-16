// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ed5a、FUN_0002ef66，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f14c
// 地址：0x2f14c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f14c(int *param_1,char *param_2)

{
  int iVar1;
  char *local_c;

  local_c = param_2;
  if (*param_2 == '-') {
    local_c = param_2 + 1;
  }
  if ((*local_c == '0') && ((local_c[1] == 'X' || (local_c[1] == 'x')))) {
    iVar1 = FUN_0002ed5a(param_1,local_c + 2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_0002ef66(param_1,local_c);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*param_2 == '-') {
    *(undefined4 *)(*param_1 + 0xc) = 1;
  }
  return 1;
}
