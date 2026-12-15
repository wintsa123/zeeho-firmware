// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012684、FUN_000124fc、FUN_000126dc，使用字符串 "attempted to write entries into a file"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000135a8
// 地址：0x135a8
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_000135a8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (-1 < (int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("attempted to write entries into a file");
  }
  iVar1 = FUN_000124fc();
  if (param_4 * 0x20 == iVar1) {
    uVar2 = 0;
  }
  else {
    if (-1 < iVar1) {
      FUN_000126dc("wrote %zd bytes instead of %zu bytes",iVar1,param_4 * 0x20);
    }
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
