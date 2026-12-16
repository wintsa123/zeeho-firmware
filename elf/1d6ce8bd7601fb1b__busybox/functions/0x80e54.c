// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cfa8、FUN_00097726，使用字符串 "can\'t move \'%s\' to \'%s\'"，根据条件分支处理。
// 名称：FUN_00080e54
// 地址：0x80e54
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080e54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0009cfa8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t move \'%s\' to \'%s\'",param_1,param_2);
  }
  return;
}
