// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：dfb_font_cache_init
// 地址：0x471e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_cache_init(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  *(undefined4 *)(param_1 + 4) = param_2;
  *(uint *)(param_1 + 8) = uVar1;
  *(uint *)(param_1 + 0xc) = uVar2;
  *(uint *)(param_1 + 0x10) = uVar3;
  uVar2 = *param_3;
  uVar1 = (uVar2 & 0x1fffff) << 5;
  if (*(uint *)(dfb_config + 0x67c) <= uVar1) {
    uVar1 = *(uint *)(dfb_config + 0x67c);
  }
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  *(uint *)(param_1 + 0x14) = uVar1 + 7 & 0xfffffff8;
  return 0;
}
