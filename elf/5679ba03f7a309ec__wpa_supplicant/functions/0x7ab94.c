// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_00020888，使用字符串 "EAP-IKEV2: Derived Session-Id"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007ab94
// 地址：0x7ab94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0007ab94(undefined4 param_1,int param_2,size_t *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  size_t __size;
  size_t __n;
  size_t __n_00;

  if (*(int *)(param_2 + 0x2a0) == 3) {
    puVar1 = (undefined1 *)0x0;
    if (*(int *)(param_2 + 0x338) != 0) {
      __n = *(size_t *)(param_2 + 0x114);
      __n_00 = *(size_t *)(param_2 + 0x218);
      __size = __n + __n_00 + 1;
      puVar1 = malloc(__size);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x31;
        memcpy(puVar1 + 1,(void *)(param_2 + 0x14),__n);
        memcpy(puVar1 + __n + 1,(void *)(param_2 + 0x118),__n_00);
        *param_3 = __size;
        FUN_00020888(2,"EAP-IKEV2: Derived Session-Id",puVar1,__size,param_4);
      }
    }
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}
