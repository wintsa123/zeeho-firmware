// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0001faa0、FUN_00020a34、free，使用字符串 "FILS-HLP-RX dst=%02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理。
// 名称：FUN_000d413a
// 地址：0xd413a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d413a(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4,
                 int param_5)

{
  void *__ptr;
  size_t __size;

  __size = param_5 * 2 + 1;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_0001faa0(__ptr,__size,param_4,param_5);
  FUN_00020a34(param_1,3,
               "FILS-HLP-RX dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x frame=%s"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_3,param_3[1],
               param_3[2],param_3[3],param_3[4],param_3[5],__ptr);
  free(__ptr);
  return;
}
