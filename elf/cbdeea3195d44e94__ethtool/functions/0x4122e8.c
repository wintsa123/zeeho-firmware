// 功能：功能未能确认；可见对 putchar 的调用。
// rea decompile_all
// name: FUN_004122e8
// address: 0x4122e8
// body: available
// range: 0x4122e8-0x412c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004122e8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  char *__s;
  long lVar7;
  ulong uVar8;
  
  lVar2 = param_2 + 0xc;
  uVar6 = *(uint *)(param_2 + 8);
  printf("Driver:  %s\n",(char *)(param_1 + 4));
  lVar7 = 0;
  printf("Version: %s\n",(char *)(param_1 + 0x24));
  printf("APROM:  ");
  do {
    lVar1 = lVar7 * 2;
    lVar7 = lVar7 + 1;
    printf(" %04x ",(uint)*(ushort *)(lVar2 + lVar1));
  } while (lVar7 != 8);
  uVar8 = 0;
  putchar(10);
  do {
    if ((uVar8 & 7) == 0) {
      printf("CSR%02d:  ",(uint)uVar8);
    }
    printf(" %04x ",(uint)*(ushort *)(lVar2 + uVar8 * 2 + 0x10));
    if (((uint)uVar8 & 7) == 7) {
      putchar(10);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 0x5c);
  uVar8 = 0;
  putchar(10);
  do {
    if ((uVar8 & 7) == 0) {
      printf("BCR%02d:  ",(uint)uVar8);
    }
    printf(" %04x ",(uint)*(ushort *)(lVar2 + uVar8 * 2 + 200));
    if (((uint)uVar8 & 7) == 7) {
      putchar(10);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 0x24);
  lVar7 = 0x88;
  putchar(10);
  while( true ) {
    uVar5 = (int)lVar7 - 0x88;
    uVar3 = uVar5 & 7;
    if ((int)(uVar6 >> 1) <= (int)lVar7) break;
    if (uVar3 == 0) {
      printf("MII%02d:  ",uVar5 & 0x1f);
    }
    printf(" %04x ",(uint)*(ushort *)(lVar2 + lVar7 * 2));
    if (uVar3 == 7) {
      putchar(10);
    }
    lVar7 = lVar7 + 1;
  }
  if (uVar3 != 7) {
    putchar(10);
  }
  putchar(10);
  printf("CSR0:   Status and Control         0x%04x\n  ",(uint)*(ushort *)(param_2 + 0x1c));
  uVar4 = *(ushort *)(param_2 + 0x1c);
  if ((short)uVar4 < 0) {
    printf("ERR ");
  }
  if ((uVar4 >> 0xe & 1) != 0) {
    printf("BABL ");
  }
  if ((uVar4 >> 0xd & 1) != 0) {
    printf("CERR ");
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    printf("MISS ");
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    printf("MERR ");
  }
  if ((uVar4 >> 10 & 1) != 0) {
    printf("RINT ");
  }
  if ((uVar4 >> 9 & 1) != 0) {
    printf("TINT ");
  }
  if ((uVar4 >> 8 & 1) != 0) {
    printf("IDON ");
  }
  if ((uVar4 >> 7 & 1) != 0) {
    printf("INTR ");
  }
  if ((uVar4 >> 6 & 1) != 0) {
    printf("INT ");
  }
  if ((uVar4 >> 5 & 1) != 0) {
    printf("RXON ");
  }
  if ((uVar4 >> 4 & 1) != 0) {
    printf("TXON ");
  }
  if ((uVar4 >> 3 & 1) != 0) {
    printf("TDMD ");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    printf("STOP ");
  }
  if ((uVar4 >> 1 & 1) != 0) {
    printf("STRT ");
  }
  if ((uVar4 & 1) != 0) {
    printf("INIT ");
  }
  putchar(10);
  printf("CSR3:   Interrupt Mask             0x%04x\n  ",(uint)*(ushort *)(param_2 + 0x22));
  uVar4 = *(ushort *)(param_2 + 0x22);
  if ((uVar4 >> 0xe & 1) != 0) {
    printf("BABLM ");
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    printf("MISSM ");
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    printf("MERRM ");
  }
  if ((uVar4 >> 10 & 1) != 0) {
    printf("RINTM ");
  }
  if ((uVar4 >> 9 & 1) != 0) {
    printf("TINTM ");
  }
  if ((uVar4 >> 8 & 1) != 0) {
    printf("IDONM ");
  }
  if ((uVar4 >> 6 & 1) != 0) {
    printf("DXSUFLO ");
  }
  if ((uVar4 >> 5 & 1) != 0) {
    printf("LAPPEN ");
  }
  if ((uVar4 >> 4 & 1) != 0) {
    printf("DXMT2PD ");
  }
  if ((uVar4 >> 3 & 1) != 0) {
    printf("EMBA ");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    printf("BSWP ");
  }
  putchar(10);
  printf("CSR4:   Test and Features          0x%04x\n  ",(uint)*(ushort *)(param_2 + 0x24));
  uVar4 = *(ushort *)(param_2 + 0x24);
  if ((short)uVar4 < 0) {
    printf("EN124 ");
  }
  if ((uVar4 >> 0xe & 1) != 0) {
    printf("DMAPLUS ");
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    printf("TXDPOLL ");
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    printf("APAD_XMT ");
  }
  if ((uVar4 >> 10 & 1) != 0) {
    printf("ASTRP_RCV ");
  }
  if ((uVar4 >> 9 & 1) != 0) {
    printf("MFCO ");
  }
  if ((uVar4 >> 8 & 1) != 0) {
    printf("MFCON ");
  }
  if ((uVar4 >> 7 & 1) != 0) {
    printf("UINTCMD ");
  }
  if ((uVar4 >> 6 & 1) != 0) {
    printf("UINT ");
  }
  if ((uVar4 >> 5 & 1) != 0) {
    printf("RCVCCO ");
  }
  if ((uVar4 >> 4 & 1) != 0) {
    printf("RCVCCOM ");
  }
  if ((uVar4 >> 3 & 1) != 0) {
    printf("TXSTRT ");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    printf("TXSTRTM ");
  }
  if ((uVar4 >> 1 & 1) != 0) {
    printf("JAB ");
  }
  if ((uVar4 & 1) != 0) {
    printf("JABM ");
  }
  putchar(10);
  printf("CSR5:   Ext Control and Int 1      0x%04x\n  ",(uint)*(ushort *)(param_2 + 0x26));
  uVar4 = *(ushort *)(param_2 + 0x26);
  if ((short)uVar4 < 0) {
    printf("TOKINTD ");
  }
  if ((uVar4 >> 0xe & 1) != 0) {
    printf("LTINTEN ");
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    printf("SINT ");
  }
  if ((uVar4 >> 10 & 1) != 0) {
    printf("SINTE ");
  }
  if ((uVar4 >> 9 & 1) != 0) {
    printf("SLPINT ");
  }
  if ((uVar4 >> 8 & 1) != 0) {
    printf("SLPINTE ");
  }
  if ((uVar4 >> 7 & 1) != 0) {
    printf("EXDINT ");
  }
  if ((uVar4 >> 6 & 1) != 0) {
    printf("EXDINTE ");
  }
  if ((uVar4 >> 5 & 1) != 0) {
    printf("MPPLBA ");
  }
  if ((uVar4 >> 4 & 1) != 0) {
    printf("MPINT ");
  }
  if ((uVar4 >> 3 & 1) != 0) {
    printf("MPINTE ");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    printf("MPEN ");
  }
  if ((uVar4 >> 1 & 1) != 0) {
    printf("MPMODE ");
  }
  if ((uVar4 & 1) != 0) {
    printf("SPND ");
  }
  putchar(10);
  printf("CSR7:   Ext Control and Int 2      0x%04x\n  ",(uint)*(ushort *)(param_2 + 0x2a));
  uVar4 = *(ushort *)(param_2 + 0x2a);
  if ((short)uVar4 < 0) {
    printf("FASTSPNDE ");
  }
  if ((uVar4 >> 0xe & 1) != 0) {
    printf("RXFRTG ");
  }
  if ((uVar4 >> 0xd & 1) != 0) {
    printf("RDMD ");
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    printf("RXDPOLL ");
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    printf("STINT ");
  }
  if ((uVar4 >> 10 & 1) != 0) {
    printf("STINTE ");
  }
  if ((uVar4 >> 9 & 1) != 0) {
    printf("MREINT ");
  }
  if ((uVar4 >> 8 & 1) != 0) {
    printf("MREINTE ");
  }
  if ((uVar4 >> 7 & 1) != 0) {
    printf("MAPINT ");
  }
  if ((uVar4 >> 6 & 1) != 0) {
    printf("MAPINTE ");
  }
  if ((uVar4 >> 5 & 1) != 0) {
    printf("MCCINT ");
  }
  if ((uVar4 >> 4 & 1) != 0) {
    printf("MCCINTE ");
  }
  if ((uVar4 >> 3 & 1) != 0) {
    printf("MCCIINT ");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    printf("MCCIINTE ");
  }
  if ((uVar4 >> 1 & 1) != 0) {
    printf("MIIPDTINT ");
  }
  if ((uVar4 & 1) != 0) {
    printf("MIIPDTINTE ");
  }
  putchar(10);
  printf("CSR15:  Mode                       0x%04x\n",(uint)*(ushort *)(param_2 + 0x3a));
  printf("CSR40:  Current RX Byte Count      0x%04x\n",(uint)*(ushort *)(param_2 + 0x6c));
  printf("CSR41:  Current RX Status          0x%04x\n",(uint)*(ushort *)(param_2 + 0x6e));
  printf("CSR42:  Current TX Byte Count      0x%04x\n",(uint)*(ushort *)(param_2 + 0x70));
  printf("CSR43:  Current TX Status          0x%04x\n",(uint)*(ushort *)(param_2 + 0x72));
  printf("CSR88:  Chip ID Lower              0x%04x\n",(uint)*(ushort *)(param_2 + 0xcc));
  uVar6 = *(uint *)(param_2 + 0xcc) >> 0xc & 0xffff;
  if (uVar6 == 0x2624) {
    __s = "  PCnet/FAST+ 79C972";
  }
  else if (uVar6 < 0x2625) {
    if (uVar6 == 0x2621) {
      __s = "  PCnet/PCI II 79C970A";
    }
    else if (uVar6 == 0x2623) {
      __s = "  PCnet/FAST 79C971";
    }
    else {
      if (uVar6 != 0x2420) goto LAB_00412a64;
      __s = "  PCnet/PCI 79C970";
    }
  }
  else if (uVar6 == 0x2626) {
    __s = "  PCnet/Home 79C978";
  }
  else if (uVar6 < 0x2626) {
    __s = "  PCnet/FAST III 79C973";
  }
  else if (uVar6 == 0x2627) {
    __s = "  PCnet/FAST III 79C975";
  }
  else {
    if (uVar6 != 0x2628) goto LAB_00412a64;
    __s = "  PCnet/PRO 79C976";
  }
  puts(__s);
LAB_00412a64:
  printf("CSR89:  Chip ID Upper              0x%04x\n  ",(uint)*(ushort *)(param_2 + 0xce));
  printf("VER: %04x  PARTIDU: %04x\n",(uint)(*(ushort *)(param_2 + 0xce) >> 0xc),
         *(ushort *)(param_2 + 0xce) & 0xfff);
  printf("CSR112: Missed Frame Count         0x%04x\n",(uint)*(ushort *)(param_2 + 0xd0));
  printf("CSR114: RX Collision Count         0x%04x\n",(uint)*(ushort *)(param_2 + 0xd2));
  putchar(10);
  printf("BCR2:   Misc. Configuration        0x%04x\n  ",(uint)*(ushort *)(param_2 + 0xd8));
  uVar4 = *(ushort *)(param_2 + 0xd8);
  if ((uVar4 >> 0xe & 1) != 0) {
    printf("TMAULOOP ");
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    printf("LEDPE ");
  }
  if ((uVar4 >> 8 & 1) != 0) {
    printf("APROMWE ");
  }
  if ((uVar4 >> 7 & 1) != 0) {
    printf("INTLEVEL ");
  }
  if ((uVar4 >> 3 & 1) != 0) {
    printf("EADISEL ");
  }
  if ((uVar4 >> 2 & 1) != 0) {
    printf("AWAKE ");
  }
  if ((uVar4 >> 1 & 1) != 0) {
    printf("ASEL ");
  }
  if ((uVar4 & 1) != 0) {
    printf("XMAUSEL ");
  }
  putchar(10);
  printf("BCR9:   Full-Duplex Control        0x%04x\n",(uint)*(ushort *)(param_2 + 0xe6));
  printf("BCR18:  Burst and Bus Control      0x%04x\n",(uint)*(ushort *)(param_2 + 0xf8));
  printf("BCR19:  EEPROM Control and Status  0x%04x\n  ",(uint)*(ushort *)(param_2 + 0xfa));
  uVar4 = *(ushort *)(param_2 + 0xfa);
  if ((short)uVar4 < 0) {
    printf("PVALID ");
  }
  if ((uVar4 >> 0xd & 1) != 0) {
    printf("EEDET ");
  }
  putchar(10);
  printf("BCR23:  PCI Subsystem Vendor ID    0x%04x\n",(uint)*(ushort *)(param_2 + 0x102));
  printf("BCR24:  PCI Subsystem ID           0x%04x\n",(uint)*(ushort *)(param_2 + 0x104));
  printf("BCR31:  Software Timer             0x%04x\n",(uint)*(ushort *)(param_2 + 0x112));
  printf("BCR32:  MII Control and Status     0x%04x\n",(uint)*(ushort *)(param_2 + 0x114));
  printf("BCR35:  PCI Vendor ID              0x%04x\n",(uint)*(ushort *)(param_2 + 0x11a));
  return 0;
}

