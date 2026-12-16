// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098cf2、FUN_0008760c、FUN_00097726、s，使用字符串 "%s (%s)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b184
// 地址：0x1b184
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001b184(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00098cf2();
  if (-1 < iVar1) {
    return;
  }
  if (*param_2 == 2) {
    uVar2 = FUN_0008760c(*(undefined4 *)(param_2 + 2));
                    /* WARNING: Subroutine does not return */
    FUN_00097726("%s (%s)","can\'t connect to remote host",uVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726("can\'t connect to remote host");
}
