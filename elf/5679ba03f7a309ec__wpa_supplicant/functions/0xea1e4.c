// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9fac、FUN_000204c8、free，使用字符串 "[assoc]"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ea1e4
// 地址：0xea1e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ea1e4(undefined4 param_1,undefined4 *param_2)

{
  uint *__ptr;
  char *pcVar1;

  __ptr = (uint *)FUN_000e9fac(*param_2,param_1);
  if (__ptr != (uint *)0x0) {
    pcVar1 = " [assoc]";
    if ((*__ptr & 0x20) == 0) {
      pcVar1 = "";
    }
    FUN_000204c8(2,"nl80211: %d %02x:%02x:%02x:%02x:%02x:%02x %d%s",param_2[1],(char)__ptr[1],
                 *(undefined1 *)((int)__ptr + 5),*(undefined1 *)((int)__ptr + 6),
                 *(undefined1 *)((int)__ptr + 7),(char)__ptr[2],*(undefined1 *)((int)__ptr + 9),
                 __ptr[3],pcVar1);
    param_2[1] = param_2[1] + 1;
    free(__ptr);
  }
  return 1;
}
