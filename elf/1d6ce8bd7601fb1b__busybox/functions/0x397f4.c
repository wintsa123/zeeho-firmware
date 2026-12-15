// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_0009c6cc、FUN_00097726，使用字符串 "can\'t read standard input"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_000397f4
// 地址：0x397f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000397f4(undefined4 param_1)

{
  int iVar1;

  FUN_00097222();
  iVar1 = FUN_0009c6cc(param_1,0x50,&DAT_000d9090);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t read standard input");
  }
  return;
}
