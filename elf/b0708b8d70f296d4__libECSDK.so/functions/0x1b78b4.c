// 功能：实现 ERR_get_string_table：查询、读取或获取所需数据；调用 CRYPTO_lock，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：ERR_get_string_table
// 地址：0x1b78b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lhash_st_ERR_STRING_DATA * ERR_get_string_table(void)

{
  lhash_st_ERR_STRING_DATA *plVar1;

  if (DAT_00371218 != (undefined **)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001b78c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar1 = (lhash_st_ERR_STRING_DATA *)(*(code *)*DAT_00371218)(0);
    return plVar1;
  }
  CRYPTO_lock(9,1,"err.c",0x129);
  if (DAT_00371218 == (undefined **)0x0) {
    DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
  }
  CRYPTO_lock(10,1,"err.c",300);
                    /* WARNING: Could not recover jumptable at 0x001b78fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar1 = (lhash_st_ERR_STRING_DATA *)(*(code *)*DAT_00371218)(0);
  return plVar1;
}
