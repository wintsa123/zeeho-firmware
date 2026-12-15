// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、strlen、malloc、DirectFB、strncpy，使用字符串 "DirectFB version 1.6.3 --dfb-help …"，并访问全局量 DAT_000bc1fc，根据条件分支处理。
// 名称：FUN_0007212c
// 地址：0x7212c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007212c(void)

{
  undefined1 *puVar1;
  size_t sVar2;
  char *__dest;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  size_t sVar8;
  char *pcVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  char *__src;

  if (dfb_config != (undefined1 *)0x0) {
    return;
  }
  dfb_config = calloc(1,0x6e8);
  sVar8 = 0xbe;
  puVar10 = &DAT_000bc1fc;
  do {
    puVar11 = puVar10 + 1;
    sVar2 = strlen((char *)*puVar10);
    sVar8 = sVar8 + sVar2;
    puVar10 = puVar11;
  } while (puVar11 != (undefined4 *)dfb_colorspace_names);
  __dest = malloc(sVar8);
  __src =
  "DirectFB version 1.6.3\n\n --dfb-help                      Output DirectFB usage information and exit\n --dfb:<option>[,<option>]...    Pass options to DirectFB (see below)\n\nDirectFB options:\n\n"
  ;
  sVar8 = 0xbe;
  puVar10 = &DAT_000bc1fc;
  while( true ) {
    pcVar9 = __dest + sVar8;
    strncpy(__dest,__src,sVar8);
    puVar1 = dfb_config;
    DAT_000c0f30 = pcVar9;
    if (puVar10 == (undefined4 *)dfb_colorspace_names) break;
    __src = (char *)*puVar10;
    sVar8 = strlen(__src);
    __dest = pcVar9;
    puVar10 = puVar10 + 1;
  }
  puVar5 = dfb_config + 0x500;
  puVar6 = dfb_config;
  do {
    *(undefined4 *)(puVar6 + 0x120) = 0xffffffff;
    puVar7 = puVar6 + 0x50;
    puVar6[0x128] = 0;
    puVar6[0x129] = 0;
    puVar6[0x12a] = 0;
    puVar6[299] = 0;
    *(undefined4 *)(puVar6 + 300) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x124) = 1;
    puVar6 = puVar7;
  } while (puVar5 != puVar7);
  *(undefined4 *)(puVar1 + 0x134) = 7;
  *(undefined2 *)(puVar1 + 0x1c) = 0x101;
  puVar1[0xf4] = 1;
  *(undefined4 *)(puVar1 + 0x74) = 1;
  *(undefined4 *)(puVar1 + 0x78) = 0;
  *(undefined4 *)(puVar1 + 0x7c) = 0;
  puVar1[0x1f] = 1;
  puVar1[0xc4] = 1;
  puVar1[0x20] = 1;
  *(undefined4 *)(puVar1 + 0x24) = 0xffffffff;
  puVar1[0x37] = 1;
  puVar1[0x28] = 1;
  puVar1[0x82] = 1;
  puVar1[0x614] = 1;
  *puVar1 = 0;
  puVar1[0xc] = 0;
  uVar3 = direct_strdup("/dev/mouse");
  puVar6 = dfb_config;
  *(undefined4 *)(puVar1 + 8) = uVar3;
  puVar6[0x641] = 0;
  puVar6[0x681] = 0;
  *(undefined4 *)(puVar6 + 0x10) = 0xffffffff;
  *(undefined4 *)(puVar6 + 0x14) = 0xffffffff;
  uVar3 = direct_strdup("default");
  puVar1 = dfb_config;
  *(undefined4 *)(puVar6 + 0xc0) = uVar3;
  *(undefined4 *)(puVar1 + 200) = 0x118005;
  puVar1[0xc5] = 1;
  *(undefined4 *)(puVar1 + 0xe0) = 0xffffffff;
  puVar1[0xe4] = 0;
  *(undefined4 *)(puVar1 + 0xe8) = 0;
  *(undefined4 *)(puVar1 + 0x2c) = 1;
  puVar1[0xf0] = 0;
  *(undefined4 *)(puVar1 + 0x648) = 0;
  *(undefined4 *)(puVar1 + 0x64c) = 0;
  puVar1[0x6bc] = 1;
  *(undefined2 *)(puVar1 + 0x674) = 1;
  *(undefined4 *)(puVar1 + 0x644) = 0x4000000;
  *(undefined4 *)(puVar1 + 0x668) = 0x400;
  uVar3 = direct_strdup("FBDev");
  *(undefined4 *)(puVar1 + 0xa4) = uVar3;
  iVar4 = direct_geteuid();
  puVar1 = dfb_config;
  if (iVar4 != 0) {
    dfb_config[0x20] = 0;
  }
  fusion_vector_init(puVar1 + 0x618,2,0);
  fusion_vector_init(dfb_config + 0x62c,2,0);
  puVar1 = dfb_config;
  *(undefined4 *)(dfb_config + 0x678) = 99;
  *(undefined4 *)(puVar1 + 0x67c) = 0x800;
  *(undefined4 *)(puVar1 + 0x6ac) = 200;
  *(undefined4 *)(puVar1 + 0x6c) = 0xffffffff;
  *(undefined2 *)(puVar1 + 0x70) = 0x100;
  puVar1[0x680] = 1;
  *(undefined4 *)(puVar1 + 0x6dc) = 1;
  puVar1[0x40] = 0;
  puVar1[0x5c] = 0;
  puVar1[100] = 0;
  puVar1[0x6e0] = 0;
  return;
}
