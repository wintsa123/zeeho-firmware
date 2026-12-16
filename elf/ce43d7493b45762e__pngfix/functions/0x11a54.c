// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000119d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011a54
// 地址：0x11a54
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_00011a54(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = FUN_000119d8(param_1);
    iVar3 = iVar1 + iVar3 * 0x100;
    if (iVar1 == -1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  *param_2 = iVar3;
  return 4;
}
