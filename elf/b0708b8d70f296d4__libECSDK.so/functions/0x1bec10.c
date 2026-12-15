// 功能：实现 CRYPTO_push_info_：设置、写入或发送数据；调用 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl、CRYPTO_malloc、lh_new、CRYPTO_free，使用字符串 "mem_dbg.c"，并访问全局量 DAT_0037274c，根据条件分支处理。
// 名称：CRYPTO_push_info_
// 地址：0x1bec10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_push_info_(char *info,char *file,int line)

{
  _LHASH *lh;
  int iVar1;
  CRYPTO_THREADID *id;
  void *pvVar2;

  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_mem_ctrl(3);
  id = CRYPTO_malloc(0x1c,"mem_dbg.c",0x18d);
  if (id != (CRYPTO_THREADID *)0x0) {
    if (DAT_0037274c == (_LHASH *)0x0) {
      DAT_0037274c = lh_new((LHASH_HASH_FN_TYPE)&LAB_001be850_1,(LHASH_COMP_FN_TYPE)&LAB_001be84c_1)
      ;
      if (DAT_0037274c == (_LHASH *)0x0) {
        CRYPTO_free(id);
        goto LAB_001bec70;
      }
    }
    CRYPTO_THREADID_current(id);
    id[1].ptr = file;
    id[1].val = line;
    id[2].ptr = info;
    lh = DAT_0037274c;
    id[2].val = 0;
    id[3].ptr = (void *)0x1;
    pvVar2 = lh_insert(lh,id);
    if (pvVar2 != (void *)0x0) {
      id[2].val = (ulong)pvVar2;
    }
  }
LAB_001bec70:
  CRYPTO_mem_ctrl(2);
  return 0;
}
