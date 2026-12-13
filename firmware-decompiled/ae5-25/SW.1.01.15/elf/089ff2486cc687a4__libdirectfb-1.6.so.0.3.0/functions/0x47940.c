// 功能：功能未能确认；可见对 dfb_font_dispose、direct_hash_destroy 的调用。
// 名称：dfb_font_destroy
// 地址：0x47940
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_font_destroy(int param_1)

{
  uint uVar1;
  int iVar2;

  dfb_font_dispose();
  direct_hash_destroy(*(undefined4 *)(param_1 + 0x48));
  direct_hash_destroy(*(undefined4 *)(param_1 + 0x24c));
  if (*(int *)(param_1 + 0x470) != 0) {
    uVar1 = 1;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x46c) + uVar1 * 4);
      uVar1 = uVar1 + 1;
      direct_free(*(undefined4 *)(iVar2 + 0x10));
      direct_free(iVar2);
    } while (uVar1 <= *(uint *)(param_1 + 0x470));
  }
  if (*(int *)(param_1 + 0x46c) != 0) {
    direct_free();
  }
  direct_free(*(undefined4 *)(param_1 + 0x34));
  direct_free(param_1);
  return;
}
