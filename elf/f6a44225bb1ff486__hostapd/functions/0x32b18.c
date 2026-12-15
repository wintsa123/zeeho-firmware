// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032af4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032b18
// 地址：0x32b18
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00032b18(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = FUN_00032af4(param_1);
    if (iVar2 < 0) {
      return 0;
    }
    *(char *)(param_2 + iVar3) = (char)iVar2;
    if (iVar3 == 5) {
      param_1 = param_1 + 2;
    }
    else {
      pcVar1 = (char *)(param_1 + 2);
      param_1 = param_1 + 3;
      if (*pcVar1 != ':') {
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
  return param_1;
}
