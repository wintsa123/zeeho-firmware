// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d636、__ctype_b_loc、tolower、FUN_00029df8、FUN_0003fc84，使用字符串 "asn_mime.c"，并访问全局量 LAB_000a62e6_1，根据条件分支处理。
// 名称：FUN_000a60da
// 地址：0xa60da
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a60da(int param_1,int param_2)

{
  byte bVar1;
  ushort **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte *local_14;
  byte *local_10;
  byte *local_c;

  if (param_1 == 0) {
    local_c = (byte *)0x0;
  }
  else {
    local_c = (byte *)FUN_0003d636(param_1);
    if (local_c == (byte *)0x0) {
      return (undefined4 *)0x0;
    }
    for (local_14 = local_c; *local_14 != 0; local_14 = local_14 + 1) {
      bVar1 = *local_14;
      ppuVar2 = __ctype_b_loc();
      if (((*ppuVar2)[bVar1] & 0x100) != 0) {
        iVar3 = tolower((uint)bVar1);
        *local_14 = (byte)iVar3;
      }
    }
  }
  if (param_2 == 0) {
    local_10 = (byte *)0x0;
  }
  else {
    local_10 = (byte *)FUN_0003d636(param_2);
    if (local_10 == (byte *)0x0) {
      return (undefined4 *)0x0;
    }
    for (local_14 = local_10; *local_14 != 0; local_14 = local_14 + 1) {
      bVar1 = *local_14;
      ppuVar2 = __ctype_b_loc();
      if (((*ppuVar2)[bVar1] & 0x100) != 0) {
        iVar3 = tolower((uint)bVar1);
        *local_14 = (byte)iVar3;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00029df8(0xc,"asn_mime.c",0x335);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = local_c;
    puVar4[1] = local_10;
    uVar5 = FUN_0003fc84(&LAB_000a62e6_1);
    puVar4[2] = uVar5;
    if (puVar4[2] == 0) {
      puVar4 = (undefined4 *)0x0;
    }
  }
  return puVar4;
}
