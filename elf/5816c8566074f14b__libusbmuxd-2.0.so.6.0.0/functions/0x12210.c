// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、pthread_mutex_lock、pthread_mutex_unlock，操作全局量 DAT_000271e0、DAT_000271c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012210
// 地址：0x12210
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_00012210(void *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_120;
  undefined1 auStack_11c [260];

  local_120 = param_2;
  memcpy(auStack_11c,param_1,0x104);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000271e0);
  if (0 < DAT_000271c0) {
    iVar2 = 0;
    do {
      puVar1 = *(undefined4 **)(DAT_000271bc + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        (*(code *)*puVar1)(&local_120,puVar1[1]);
      }
    } while (iVar2 < DAT_000271c0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271e0);
  return;
}
