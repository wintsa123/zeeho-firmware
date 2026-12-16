// 功能：实现 OBJ_NAME_do_all_sorted：处理相关业务逻辑；调用 lh_num_items、CRYPTO_malloc、OBJ_NAME_do_all、qsort、CRYPTO_free，使用字符串 "o_names.c"，并访问全局量 DAT_00372c58，根据条件分支处理。
// 名称：OBJ_NAME_do_all_sorted
// 地址：0x1f3e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OBJ_NAME_do_all_sorted(int type,fn *fn,void *arg)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int local_1c;
  size_t local_18;
  void *local_14;

  local_1c = type;
  uVar2 = lh_num_items(DAT_00372c58);
  local_14 = CRYPTO_malloc(uVar2 << 2,"o_names.c",0x13b);
  if (local_14 != (void *)0x0) {
    iVar3 = 0;
    local_18 = 0;
    OBJ_NAME_do_all(type,(fn *)&LAB_001f3b2c_1,&local_1c);
    qsort(local_14,local_18,4,(__compar_fn_t)&DAT_001f3ae5);
    if (0 < (int)local_18) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        (*fn)(*(OBJ_NAME **)((int)local_14 + iVar1),arg);
      } while (iVar3 < (int)local_18);
    }
    CRYPTO_free(local_14);
  }
  return;
}
