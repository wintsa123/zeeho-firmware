// 功能：实现 dfb_palette_generate_rgb121_map：处理相关业务逻辑；调用 CorePalette_SetEntries，操作全局量 DAT_0009fa80，根据条件分支处理，包含循环遍历。
// 名称：dfb_palette_generate_rgb121_map
// 地址：0x54c58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_palette_generate_rgb121_map(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  char local_418 [1024];

  uVar1 = *(uint *)(param_1 + 0xac);
  if (uVar1 == 0) {
    return;
  }
  uVar5 = 0;
  uVar2 = 0;
  pcVar3 = local_418;
  while( true ) {
    if (uVar2 == 0) {
      cVar4 = '\0';
      local_418[0] = '\0';
    }
    else {
      cVar4 = (char)((int)(uVar2 << 0x1c) >> 0x1f);
      *pcVar3 = 0xff;
    }
    iVar6 = uVar2 << 0x1f;
    uVar2 = uVar2 + 1;
    pcVar3[1] = cVar4;
    pcVar3[2] = uVar5;
    pcVar3[3] = (char)(iVar6 >> 0x1f);
    if (uVar1 == uVar2) break;
    uVar5 = (&DAT_0009fa80)[(uVar2 & 7) >> 1];
    pcVar3 = pcVar3 + 4;
  }
  CorePalette_SetEntries();
  return;
}
