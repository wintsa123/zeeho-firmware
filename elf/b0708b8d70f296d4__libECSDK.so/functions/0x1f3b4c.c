// 功能：实现 OBJ_NAME_init：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_mem_ctrl、lh_new，操作全局量 DAT_00372c58、LAB_001f3af0_1，根据条件分支处理，返回处理结果。
// 名称：OBJ_NAME_init
// 地址：0x1f3b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_NAME_init(void)

{
  if (DAT_00372c58 == (_LHASH *)0x0) {
    CRYPTO_mem_ctrl(3);
    DAT_00372c58 = lh_new((LHASH_HASH_FN_TYPE)&LAB_001f3af0_1,(LHASH_COMP_FN_TYPE)&DAT_001f3a9d);
    CRYPTO_mem_ctrl(2);
    return (uint)(DAT_00372c58 != (_LHASH *)0x0);
  }
  return 1;
}
