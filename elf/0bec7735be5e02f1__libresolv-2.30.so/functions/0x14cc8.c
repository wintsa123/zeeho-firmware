// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014cc8
// 地址：0x14cc8
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_00014cc8(short *param_1,short *param_2)

{
  int iVar1;
  short *psVar2;

  if (*param_2 == *param_1) {
    if (*param_2 == 2) {
      if (param_1[1] == param_2[1]) {
        return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
      }
    }
    else if (param_1[1] == param_2[1]) {
      iVar1 = memcmp(param_1 + 4,param_2 + 4,0x10);
      return iVar1 == 0;
    }
  }
  else {
    if (*param_1 == 2) {
      psVar2 = param_1;
    }
    else {
      psVar2 = param_2;
      param_2 = param_1;
    }
    if ((((param_2[1] == psVar2[1]) && (*(int *)(param_2 + 4) == 0)) && (*(int *)(param_2 + 6) == 0)
        ) && (*(int *)(param_2 + 8) == -0x10000)) {
      return *(int *)(param_2 + 10) == *(int *)(psVar2 + 2);
    }
  }
  return false;
}
