// 功能：实现 blkid_probe_reset_superblocks_filter：清理、释放相关资源或注销对象；调用 FUN_000198e0。
// 名称：blkid_probe_reset_superblocks_filter
// 地址：0x25ef4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_probe_reset_superblocks_filter
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000198e0(param_1,0,0,param_4,param_4);
  return -(uint)(iVar1 == 0);
}
