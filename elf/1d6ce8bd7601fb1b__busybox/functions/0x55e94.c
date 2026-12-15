// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986e0、FUN_0009ea74、FUN_000986b4、FUN_00055e24，使用字符串 "%d: %m"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055e94
// 地址：0x55e94
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00055e94(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  do {
    iVar1 = FUN_000986e0(param_1,0x406,param_2 + 1);
    if (-1 < iVar1) {
      FUN_0009ea74(param_1);
      return iVar1;
    }
    piVar2 = (int *)FUN_000986b4();
    iVar3 = *piVar2;
  } while ((iVar3 == 0x10) || (iVar3 == 4));
  if (iVar3 != 9) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("%d: %m",iVar1);
  }
  return param_1;
}
