// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strchr、__ctype_b_loc，使用字符串 "usb:"，并访问全局量 UNK_000af538，根据条件分支处理。
// 名称：FUN_0001a0dc
// 地址：0x1a0dc
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_0001a0dc(char *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  uint uVar6;
  undefined *puVar7;
  byte *pbVar8;
  size_t __n;

  puVar7 = &UNK_000af538;
  __n = 4;
  iVar3 = strncmp(param_1,"usb:",4);
  while( true ) {
    if (iVar3 == 0) {
      pbVar4 = (byte *)strchr(param_1 + __n,0x3a);
      return pbVar4;
    }
    if (puVar7 == &UNK_000af550) break;
    puVar1 = (undefined4 *)(puVar7 + 8);
    __n = *(size_t *)(puVar7 + 0xc);
    puVar7 = puVar7 + 8;
    iVar3 = strncmp(param_1,(char *)*puVar1,__n);
  }
  pbVar4 = (byte *)strchr(param_1,0x3a);
  if (pbVar4 != (byte *)0x0) {
    ppuVar5 = __ctype_b_loc();
    uVar6 = (uint)pbVar4[1];
    uVar2 = (*ppuVar5)[uVar6];
    if (((int)((uint)uVar2 << 0x14) < 0) && (pbVar8 = pbVar4 + 1, uVar6 != 0)) {
      while ((uVar2 & 0x800) != 0) {
        pbVar8 = pbVar8 + 1;
        uVar6 = (uint)*pbVar8;
        if (uVar6 == 0) {
          return pbVar4;
        }
        uVar2 = (*ppuVar5)[uVar6];
      }
      if (uVar6 == 0x3a) {
        pbVar4 = pbVar8;
      }
    }
  }
  return pbVar4;
}
