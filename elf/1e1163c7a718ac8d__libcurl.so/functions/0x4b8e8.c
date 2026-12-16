// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00035f90、curl_slist_free_all，操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b8e8
// 地址：0x4b8e8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004b8e8(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)(param_1 + 0x4a8);
  do {
    puVar2 = puVar2 + 1;
    (*DAT_00075874)(*puVar2);
    *puVar2 = 0;
  } while (puVar2 != (undefined4 *)(param_1 + 0x5e4));
  puVar2 = (undefined4 *)(param_1 + 0x5e8);
  do {
    (*DAT_00075874)(*puVar2);
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while ((undefined4 *)(param_1 + 0x608) != puVar3);
  uVar1 = (uint)*(byte *)(param_1 + 0xb9a);
  if ((int)(uVar1 << 0x1e) < 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf8));
    uVar1 = *(byte *)(param_1 + 0xb9a) & 0xfffffffd;
    *(char *)(param_1 + 0xb9a) = (char)uVar1;
  }
  *(undefined4 *)(param_1 + 0xaf8) = 0;
  if ((int)(uVar1 << 0x1f) < 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xaf4));
    *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xfe;
  }
  *(undefined4 *)(param_1 + 0xaf4) = 0;
  FUN_00035f90(param_1 + 0x208);
  curl_slist_free_all(*(undefined4 *)(param_1 + 0x198));
  *(undefined4 *)(param_1 + 0x198) = 0;
  return;
}
