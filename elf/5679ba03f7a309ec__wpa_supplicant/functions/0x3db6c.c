// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_000252ba、memcpy、FUN_00020888，使用字符串 "TDLS: No supported channels received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003db6c
// 地址：0x3db6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003db6c(int param_1,int param_2)

{
  int iVar1;
  void *__src;
  size_t __n;

  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_000204c8(2,"TDLS: No supported channels received");
  }
  else {
    if ((*(void **)(param_2 + 0x1a0) == (void *)0x0) ||
       (*(uint *)(param_2 + 0x1a4) < *(uint *)(param_1 + 0xb8))) {
      free(*(void **)(param_2 + 0x1a0));
      iVar1 = FUN_000252ba(*(undefined4 *)(param_1 + 0xb8));
      *(int *)(param_2 + 0x1a0) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    __n = *(size_t *)(param_1 + 0xb8);
    __src = *(void **)(param_1 + 0xb4);
    *(size_t *)(param_2 + 0x1a4) = __n;
    memcpy(*(void **)(param_2 + 0x1a0),__src,__n);
    FUN_00020888(2,"TDLS: Peer Supported Channels",*(undefined4 *)(param_2 + 0x1a0),
                 *(undefined4 *)(param_2 + 0x1a4));
  }
  return 0;
}
