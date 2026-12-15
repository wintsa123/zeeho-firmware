// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_000252ba、memcpy、FUN_00020888，使用字符串 "TDLS: No supported operating classes received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dbdc
// 地址：0x3dbdc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dbdc(int param_1,int param_2)

{
  int iVar1;
  void *__src;
  size_t __n;

  if (*(int *)(param_1 + 0xbc) == 0) {
    FUN_000204c8(2,"TDLS: No supported operating classes received");
  }
  else {
    if ((*(void **)(param_2 + 0x1a8) == (void *)0x0) ||
       (*(uint *)(param_2 + 0x1ac) < *(uint *)(param_1 + 0xc0))) {
      free(*(void **)(param_2 + 0x1a8));
      iVar1 = FUN_000252ba(*(undefined4 *)(param_1 + 0xc0));
      *(int *)(param_2 + 0x1a8) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    __n = *(size_t *)(param_1 + 0xc0);
    __src = *(void **)(param_1 + 0xbc);
    *(size_t *)(param_2 + 0x1ac) = __n;
    memcpy(*(void **)(param_2 + 0x1a8),__src,__n);
    FUN_00020888(2,"TDLS: Peer Supported Operating Classes",*(undefined4 *)(param_2 + 0x1a8),
                 *(undefined4 *)(param_2 + 0x1ac));
  }
  return 0;
}
