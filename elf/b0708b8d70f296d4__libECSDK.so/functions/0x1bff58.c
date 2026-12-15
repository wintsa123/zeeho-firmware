// 功能：实现 OBJ_cleanup：清理、释放相关资源或注销对象；调用 lh_doall、lh_free，操作全局量 DAT_00372764、LAB_001bfd9c_1，根据条件分支处理。
// 名称：OBJ_cleanup
// 地址：0x1bff58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OBJ_cleanup(void)

{
  _LHASH *lh;

  lh = DAT_00372764;
  if (obj_cleanup_defer != 0) {
    obj_cleanup_defer = 2;
    return;
  }
  if (DAT_00372764 != (_LHASH *)0x0) {
    DAT_00372764->down_load = 0;
    lh_doall(lh,(LHASH_DOALL_FN_TYPE)&LAB_001bfd9c_1);
    lh_doall(DAT_00372764,(LHASH_DOALL_FN_TYPE)&LAB_001bfdac_1);
    lh_doall(DAT_00372764,FUN_001bfdb8 + 1);
    lh_free(DAT_00372764);
    DAT_00372764 = (_LHASH *)0x0;
  }
  return;
}
