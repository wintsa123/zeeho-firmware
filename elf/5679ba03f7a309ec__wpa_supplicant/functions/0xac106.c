// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000aebd0、malloc、memcpy、FUN_000ac0c8、free，使用字符串 "EXPORTER_EAP_TLS_Method-Id"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ac106
// 地址：0xac106
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000ac106(int param_1,undefined4 *param_2,undefined1 param_3,size_t *param_4)

{
  undefined1 *__ptr;
  undefined4 *__ptr_00;
  int iVar1;
  size_t __size;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  void *local_30;
  size_t local_2c;
  void *local_28;
  size_t local_24;

  if (param_2[0xc] == 0) {
    iVar1 = FUN_000aebd0(*(undefined4 *)(param_1 + 0xa8),*param_2,&local_30);
    __ptr = (undefined1 *)0x0;
    if (iVar1 == 0) {
      if (local_30 == (void *)0x0) {
        __ptr = (undefined1 *)0x0;
      }
      else if (local_28 == (void *)0x0) {
        __ptr = (undefined1 *)0x0;
      }
      else {
        __size = local_2c + local_24 + 1;
        *param_4 = __size;
        __ptr = malloc(__size);
        if (__ptr != (undefined1 *)0x0) {
          *__ptr = param_3;
          memcpy(__ptr + 1,local_30,local_2c);
          memcpy(__ptr + local_2c + 1,local_28,local_24);
        }
      }
    }
  }
  else {
    *param_4 = 0x41;
    local_30 = (void *)CONCAT31(local_30._1_3_,param_3);
    __ptr = malloc(0x41);
    if (__ptr != (undefined1 *)0x0) {
      __ptr_00 = (undefined4 *)
                 FUN_000ac0c8(param_1,param_2,"EXPORTER_EAP_TLS_Method-Id",&local_30,1,0x40);
      if (__ptr_00 == (undefined4 *)0x0) {
        free(__ptr);
        __ptr = (undefined1 *)0x0;
      }
      else {
        *__ptr = param_3;
        puVar2 = __ptr_00;
        puVar4 = (undefined4 *)(__ptr + 1);
        do {
          puVar3 = puVar2 + 1;
          *puVar4 = *puVar2;
          puVar2 = puVar3;
          puVar4 = puVar4 + 1;
        } while (puVar3 != __ptr_00 + 0x10);
        free(__ptr_00);
      }
    }
  }
  return __ptr;
}
