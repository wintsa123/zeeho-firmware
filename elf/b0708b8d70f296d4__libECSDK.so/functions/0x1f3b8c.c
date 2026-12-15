// 功能：实现 OBJ_NAME_new_index：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_mem_ctrl、sk_new_null、sk_num、CRYPTO_malloc、ERR_put_error，使用字符串 "o_names.c"，并访问全局量 DAT_00372c54，根据条件分支处理。
// 名称：OBJ_NAME_new_index
// 地址：0x1f3b8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_NAME_new_index(hash_func *hash_func,cmp_func *cmp_func,free_func *free_func)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (DAT_00372c54 == (_STACK *)0x0) {
    CRYPTO_mem_ctrl(3);
    DAT_00372c54 = sk_new_null();
    CRYPTO_mem_ctrl(2);
    if (DAT_00372c54 == (_STACK *)0x0) {
      return 0;
    }
  }
  iVar1 = DAT_00362d40;
  DAT_00362d40 = DAT_00362d40 + 1;
  iVar2 = sk_num(DAT_00372c54);
  if (iVar2 < DAT_00362d40) {
    do {
      iVar2 = iVar2 + 1;
      CRYPTO_mem_ctrl(3);
      puVar3 = CRYPTO_malloc(0xc,"o_names.c",0x57);
      CRYPTO_mem_ctrl(2);
      if (puVar3 == (undefined4 *)0x0) {
        ERR_put_error(8,0x6a,0x41,"o_names.c",0x5a);
        return 0;
      }
      *puVar3 = lh_strhash;
      puVar3[1] = strcmp;
      puVar3[2] = 0;
      CRYPTO_mem_ctrl(3);
      sk_push(DAT_00372c54,puVar3);
      CRYPTO_mem_ctrl(2);
    } while (iVar2 < DAT_00362d40);
  }
  puVar3 = sk_value(DAT_00372c54,iVar1);
  if (hash_func != (hash_func *)0x0) {
    *puVar3 = hash_func;
  }
  if (cmp_func != (cmp_func *)0x0) {
    puVar3[1] = cmp_func;
  }
  if (free_func == (free_func *)0x0) {
    return iVar1;
  }
  puVar3[2] = free_func;
  return iVar1;
}
