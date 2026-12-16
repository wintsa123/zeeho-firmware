// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000875c0、FUN_000974c8，使用字符串 "can\'t find device \'%s\'"，根据条件分支处理。
// 名称：FUN_00063e50
// 地址：0x63e50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063e50(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000875c0();
  if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("can\'t find device \'%s\'",param_1);
  }
  return;
}
