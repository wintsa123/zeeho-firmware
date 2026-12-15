// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009709a、FUN_0009c042、FUN_0009bf2c、FUN_0005546c，操作全局量 DAT_000d9a5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055488
// 地址：0x55488
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055488(void)

{
  undefined1 *puVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar2;

  puVar1 = DAT_000d9a5c;
  *(undefined4 *)(DAT_000d9a5c + 0x2c) = 0;
  FUN_0009709a(1);
  iVar2 = *(int *)(puVar1 + 0xc);
  if ((iVar2 != 0) || (iVar2 = 0, puVar1[0x40] == '\0')) {
    FUN_0009c042(2,0,extraout_r2,iVar2,in_r3);
    FUN_0009bf2c(2);
  }
  *puVar1 = 0x82;
                    /* WARNING: Subroutine does not return */
  FUN_0005546c(0);
}
