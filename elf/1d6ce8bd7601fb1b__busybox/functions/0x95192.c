// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986e0、FUN_000986b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095192
// 地址：0x95192
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00095192(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = FUN_000986e0(param_1,0x406,param_2 + 1);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_000986b4();
  } while ((*piVar2 == 0x10) || (*piVar2 == 4));
  return iVar1;
}
