// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014700、FUN_00012684，使用字符串 "failed to convert name to UTF-8"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014a74
// 地址：0x14a74
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00014a74(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00014700(param_2,param_1 + 0x40,0x2fe,0xff);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("failed to convert name to UTF-8");
  }
  return;
}
