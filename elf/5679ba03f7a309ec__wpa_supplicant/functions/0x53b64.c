// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059a30、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053b64
// 地址：0x53b64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053b64(int param_1,int param_2)

{
  void *__src;
  undefined4 *puVar1;

  FUN_00059a30(param_1 + 0x2e,0x21,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  *(undefined1 *)(param_1 + 0xfa) = *(undefined1 *)(param_2 + 8);
  puVar1 = *(undefined4 **)(param_2 + 0xc);
  *(undefined2 *)(param_1 + 0xf8) = *(undefined2 *)(param_2 + 10);
  *(undefined4 *)(param_1 + 0x26) = *puVar1;
  *(undefined4 *)(param_1 + 0x2a) = puVar1[1];
  __src = *(void **)(param_2 + 0x14);
  if (*(byte *)(param_2 + 0x10) < 0x11) {
    *(uint *)(param_1 + 0x17c) = (uint)*(byte *)(param_2 + 0x10) << 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x17c) = 0x80;
  }
  memcpy((void *)(param_1 + 0xfc),__src,*(size_t *)(param_1 + 0x17c));
  return;
}
