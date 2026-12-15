// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、malloc、memcpy、FUN_0009179c、free，使用字符串 "DPP: Send action frame dst=%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a0e5c
// 地址：0xa0e5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0e5c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,void *param_4,
                 size_t param_5)

{
  undefined2 *__ptr;

  FUN_000204c8(2,"DPP: Send action frame dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
  __ptr = malloc(param_5 + 2);
  if (__ptr == (undefined2 *)0x0) {
    return;
  }
  *__ptr = 0x904;
  memcpy(__ptr + 1,param_4,param_5);
  FUN_0009179c(param_1,param_3,0,param_2,__ptr,param_5 + 2);
  free(__ptr);
  return;
}
