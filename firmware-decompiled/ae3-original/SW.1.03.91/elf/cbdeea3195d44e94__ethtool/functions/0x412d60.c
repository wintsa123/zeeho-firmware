// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00412d60
// address: 0x412d60
// body: available
// range: 0x412d60-0x41357b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00412d60(undefined8 param_1,long param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *param5;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  uint *puVar9;
  char *pcVar10;
  ulong uVar11;
  
  puVar9 = &DAT_0044d1b0;
  while( true ) {
    uVar4 = puVar9[2];
    if (uVar4 == 0) {
      fprintf(stderr,"Unknown RealTek chip (TxConfig: 0x%08x)\n",*(uint *)(param_2 + 0x4c));
      return 0x5b;
    }
    if ((*(uint *)(param_2 + 0x4c) & *puVar9) == puVar9[1]) break;
    puVar9 = puVar9 + 3;
  }
  fprintf(stdout,
          "RealTek RTL%s registers:\n--------------------------------------------------------\n",
          *(char **)(&UNK_0042da28 + (ulong)uVar4 * 8));
  fprintf(stdout,"0x00: MAC Address                      %02x:%02x:%02x:%02x:%02x:%02x\n",
          (uint)*(byte *)(param_2 + 0xc),(uint)*(byte *)(param_2 + 0xd),
          (uint)*(byte *)(param_2 + 0xe),(uint)*(byte *)(param_2 + 0xf),
          (uint)*(byte *)(param_2 + 0x10),(uint)*(byte *)(param_2 + 0x11));
  fprintf(stdout,"0x08: Multicast Address Filter     0x%08x 0x%08x\n",*(uint *)(param_2 + 0x14),
          *(uint *)(param_2 + 0x18));
  bVar8 = uVar4 == 10;
  bVar1 = 0xb < uVar4;
  if (bVar8 || bVar1) {
    fprintf(stdout,"0x10: Dump Tally Counter Command   0x%08x 0x%08x\n",*(uint *)(param_2 + 0x1c),
            *(uint *)(param_2 + 0x20));
    fprintf(stdout,"0x20: Tx Normal Priority Ring Addr 0x%08x 0x%08x\n",*(uint *)(param_2 + 0x2c),
            *(uint *)(param_2 + 0x30));
    fprintf(stdout,"0x28: Tx High Priority Ring Addr   0x%08x 0x%08x\n",*(uint *)(param_2 + 0x34),
            *(uint *)(param_2 + 0x38));
  }
  else {
    fprintf(stdout,
            "0x10: Transmit Status Desc 0                  0x%08x\n0x14: Transmit Status Desc 1                  0x%08x\n0x18: Transmit Status Desc 2                  0x%08x\n0x1C: Transmit Status Desc 3                  0x%08x\n"
            ,*(uint *)(param_2 + 0x1c),*(uint *)(param_2 + 0x20),*(uint *)(param_2 + 0x24),
            *(uint *)(param_2 + 0x28));
    fprintf(stdout,
            "0x20: Transmit Start Addr  0                  0x%08x\n0x24: Transmit Start Addr  1                  0x%08x\n0x28: Transmit Start Addr  2                  0x%08x\n0x2C: Transmit Start Addr  3                  0x%08x\n"
            ,*(uint *)(param_2 + 0x2c),*(uint *)(param_2 + 0x30),*(uint *)(param_2 + 0x34),
            *(uint *)(param_2 + 0x38));
  }
  uVar7 = uVar4 - 0x16;
  if (6 < uVar7) {
    if (uVar4 < 0xc) {
      pcVar10 = "0x30: Rx buffer addr (C mode)                 0x%08x\n";
    }
    else {
      pcVar10 = "0x30: Flash memory read/write                 0x%08x\n";
    }
    fprintf(stdout,pcVar10,(ulong)*(uint *)(param_2 + 0x3c));
  }
  bVar6 = *(byte *)(param_2 + 0x42);
  fprintf(stdout,
          "0x34: Early Rx Byte Count                       %8u\n0x36: Early Rx Status                               0x%02x\n"
          ,(uint)*(ushort *)(param_2 + 0x40),(uint)bVar6);
  if ((bVar6 & 0xf) != 0) {
    pcVar10 = "";
    if ((bVar6 & 8) != 0) {
      pcVar10 = "ERxGood ";
    }
    pcVar2 = "";
    if ((bVar6 & 4) != 0) {
      pcVar2 = "ERxBad ";
    }
    pcVar3 = "";
    if ((bVar6 & 2) != 0) {
      pcVar3 = "ERxOverWrite ";
    }
    param5 = "";
    if ((bVar6 & 1) != 0) {
      param5 = "ERxOK ";
    }
    fprintf(stdout,"      %s%s%s%s\n",pcVar10,pcVar2,pcVar3,param5);
  }
  bVar6 = *(byte *)(param_2 + 0x43);
  pcVar10 = "off";
  if ((bVar6 & 8) != 0) {
    pcVar10 = "on";
  }
  pcVar2 = "off";
  if ((bVar6 & 4) != 0) {
    pcVar2 = "on";
  }
  pcVar3 = "";
  if ((bVar6 & 0x10) != 0) {
    pcVar3 = ", RESET";
  }
  fprintf(stdout,
          "0x37: Command                                       0x%02x\n      Rx %s, Tx %s%s\n",
          (uint)bVar6,pcVar10,pcVar2,pcVar3);
  if (uVar4 < 0xc) {
    fprintf(stdout,
            "0x38: Current Address of Packet Read (C mode)     0x%04x\n0x3A: Current Rx buffer address (C mode)          0x%04x\n"
            ,*(uint *)(param_2 + 0x44) & 0xffff,*(uint *)(param_2 + 0x44) >> 0x10);
  }
  fprintf(stdout,"0x3C: Interrupt Mask                              0x%04x\n",
          (uint)*(ushort *)(param_2 + 0x48));
  FUN_00412c6c(*(undefined2 *)(param_2 + 0x48));
  fprintf(stdout,"0x3E: Interrupt Status                            0x%04x\n",
          (uint)*(ushort *)(param_2 + 0x4a));
  FUN_00412c6c(*(undefined2 *)(param_2 + 0x4a));
  fprintf(stdout,
          "0x40: Tx Configuration                        0x%08x\n0x44: Rx Configuration                        0x%08x\n0x48: Timer count                             0x%08x\n0x4C: Missed packet counter                     0x%06x\n"
          ,*(uint *)(param_2 + 0x4c),*(uint *)(param_2 + 0x50),*(uint *)(param_2 + 0x54),
          *(uint *)(param_2 + 0x58) & 0xffffff);
  fprintf(stdout,
          "0x50: EEPROM Command                                0x%02x\n0x51: Config 0                                      0x%02x\n0x52: Config 1                                      0x%02x\n"
          ,(uint)*(byte *)(param_2 + 0x5c),(uint)*(byte *)(param_2 + 0x5d),
          (uint)*(byte *)(param_2 + 0x5e));
  if (uVar4 < 0xc) {
    if (2 < uVar4) {
      fprintf(stdout,"0x54: Timer interrupt                         0x%08x\n",
              *(uint *)(param_2 + 0x60));
    }
    fprintf(stdout,"0x58: Media status                                  0x%02x\n",
            (uint)*(byte *)(param_2 + 100));
    if ((2 < uVar4) &&
       (fprintf(stdout,"0x59: Config 3                                      0x%02x\n",
                (uint)*(byte *)(param_2 + 0x65)), 4 < uVar4)) {
      pcVar10 = "0x5A: Config 4                                      0x%02x\n";
      uVar11 = (ulong)*(byte *)(param_2 + 0x66);
      goto LAB_00413040;
    }
  }
  else {
    fprintf(stdout,
            "0x53: Config 2                                      0x%02x\n0x54: Config 3                                      0x%02x\n0x55: Config 4                                      0x%02x\n0x56: Config 5                                      0x%02x\n"
            ,(uint)*(byte *)(param_2 + 0x5f),(uint)*(byte *)(param_2 + 0x60),
            (uint)*(byte *)(param_2 + 0x61),(uint)*(byte *)(param_2 + 0x62));
    uVar11 = (ulong)*(uint *)(param_2 + 100);
    pcVar10 = "0x58: Timer interrupt                         0x%08x\n";
LAB_00413040:
    fprintf(stdout,pcVar10,uVar11);
  }
  fprintf(stdout,"0x5C: Multiple Interrupt Select                   0x%04x\n",
          (uint)*(ushort *)(param_2 + 0x68));
  if (0xb < uVar4) {
    fprintf(stdout,"0x60: PHY access                              0x%08x\n",
            *(uint *)(param_2 + 0x6c));
    if (6 < uVar7) {
      fprintf(stdout,"0x64: TBI control and status                  0x%08x\n",
              *(uint *)(param_2 + 0x70));
      fprintf(stdout,
              "0x68: TBI Autonegotiation advertisement (ANAR)    0x%04x\n0x6A: TBI Link partner ability (LPAR)             0x%04x\n"
              ,*(uint *)(param_2 + 0x74) & 0xffff,*(uint *)(param_2 + 0x74) >> 0x10);
    }
    fprintf(stdout,"0x6C: PHY status                                    0x%02x\n",
            (uint)*(byte *)(param_2 + 0x78));
    fprintf(stdout,
            "0x84: PM wakeup frame 0            0x%08x 0x%08x\n0x8C: PM wakeup frame 1            0x%08x 0x%08x\n"
            ,*(uint *)(param_2 + 0x90),*(uint *)(param_2 + 0x94),*(uint *)(param_2 + 0x98),
            *(uint *)(param_2 + 0x9c));
    fprintf(stdout,
            "0x94: PM wakeup frame 2 (low)      0x%08x 0x%08x\n0x9C: PM wakeup frame 2 (high)     0x%08x 0x%08x\n"
            ,*(uint *)(param_2 + 0xa0),*(uint *)(param_2 + 0xa4),*(uint *)(param_2 + 0xa8),
            *(uint *)(param_2 + 0xac));
    fprintf(stdout,
            "0xA4: PM wakeup frame 3 (low)      0x%08x 0x%08x\n0xAC: PM wakeup frame 3 (high)     0x%08x 0x%08x\n"
            ,*(uint *)(param_2 + 0xb0),*(uint *)(param_2 + 0xb4),*(uint *)(param_2 + 0xb8),
            *(uint *)(param_2 + 0xbc));
    fprintf(stdout,
            "0xB4: PM wakeup frame 4 (low)      0x%08x 0x%08x\n0xBC: PM wakeup frame 4 (high)     0x%08x 0x%08x\n"
            ,*(uint *)(param_2 + 0xc0),*(uint *)(param_2 + 0xc4),*(uint *)(param_2 + 200),
            *(uint *)(param_2 + 0xcc));
    fprintf(stdout,
            "0xC4: Wakeup frame 0 CRC                          0x%04x\n0xC6: Wakeup frame 1 CRC                          0x%04x\n0xC8: Wakeup frame 2 CRC                          0x%04x\n0xCA: Wakeup frame 3 CRC                          0x%04x\n0xCC: Wakeup frame 4 CRC                          0x%04x\n"
            ,*(uint *)(param_2 + 0xd0) & 0xffff,*(uint *)(param_2 + 0xd0) >> 0x10,
            *(uint *)(param_2 + 0xd4) & 0xffff,*(uint *)(param_2 + 0xd4) >> 0x10,
            (uint)*(ushort *)(param_2 + 0xd8));
    fprintf(stdout,"0xDA: RX packet maximum size                      0x%04x\n",
            (uint)*(ushort *)(param_2 + 0xe6));
    goto LAB_00413160;
  }
  fprintf(stdout,"0x5E: PCI revision id                               0x%02x\n",
          (uint)*(byte *)(param_2 + 0x6a));
  fprintf(stdout,
          "0x60: Transmit Status of All Desc (C mode)        0x%04x\n0x62: MII Basic Mode Control Register             0x%04x\n"
          ,*(uint *)(param_2 + 0x6c) & 0xffff,*(uint *)(param_2 + 0x6c) >> 0x10);
  fprintf(stdout,
          "0x64: MII Basic Mode Status Register              0x%04x\n0x66: MII Autonegotiation Advertising             0x%04x\n"
          ,*(uint *)(param_2 + 0x70) & 0xffff,*(uint *)(param_2 + 0x70) >> 0x10);
  fprintf(stdout,
          "0x68: MII Link Partner Ability                    0x%04x\n0x6A: MII Expansion                               0x%04x\n"
          ,*(uint *)(param_2 + 0x74) & 0xffff,*(uint *)(param_2 + 0x74) >> 0x10);
  fprintf(stdout,
          "0x6C: MII Disconnect counter                      0x%04x\n0x6E: MII False carrier sense counter             0x%04x\n"
          ,*(uint *)(param_2 + 0x78) & 0xffff,*(uint *)(param_2 + 0x78) >> 0x10);
  fprintf(stdout,
          "0x70: MII Nway test                               0x%04x\n0x72: MII RX_ER counter                           0x%04x\n"
          ,*(uint *)(param_2 + 0x7c) & 0xffff,*(uint *)(param_2 + 0x7c) >> 0x10);
  fprintf(stdout,"0x74: MII CS configuration                        0x%04x\n",
          (uint)*(ushort *)(param_2 + 0x80));
  if (uVar4 == 1) {
    return 0;
  }
  fprintf(stdout,
          "0x78: PHY parameter 1                         0x%08x\n0x7C: Twister parameter                       0x%08x\n"
          ,*(uint *)(param_2 + 0x84),*(uint *)(param_2 + 0x88));
  if (uVar4 == 2) {
    return 0;
  }
  fprintf(stdout,"0x80: PHY parameter 2                               0x%02x\n",
          (uint)*(byte *)(param_2 + 0x8c));
  if (bVar8 || bVar1) {
    uVar11 = (ulong)*(ushort *)(param_2 + 0x8e);
    pcVar10 = "0x82: Low addr of a Tx Desc w/ Tx DMA OK          0x%04x\n";
LAB_00413400:
    fprintf(stdout,pcVar10,uVar11);
  }
  else if (uVar4 == 6) {
    pcVar10 = "0x82: MII register                                  0x%02x\n";
    uVar11 = (ulong)*(byte *)(param_2 + 0x8e);
    goto LAB_00413400;
  }
  fprintf(stdout,
          "0x84: PM CRC for wakeup frame 0                     0x%02x\n0x85: PM CRC for wakeup frame 1                     0x%02x\n0x86: PM CRC for wakeup frame 2                     0x%02x\n0x87: PM CRC for wakeup frame 3                     0x%02x\n0x88: PM CRC for wakeup frame 4                     0x%02x\n0x89: PM CRC for wakeup frame 5                     0x%02x\n0x8A: PM CRC for wakeup frame 6                     0x%02x\n0x8B: PM CRC for wakeup frame 7                     0x%02x\n"
          ,(uint)*(byte *)(param_2 + 0x90),(uint)*(byte *)(param_2 + 0x91),
          (uint)*(byte *)(param_2 + 0x92),(uint)*(byte *)(param_2 + 0x93),
          (uint)*(byte *)(param_2 + 0x94),(uint)*(byte *)(param_2 + 0x95),
          (uint)*(byte *)(param_2 + 0x96),(uint)*(byte *)(param_2 + 0x97));
  fprintf(stdout,
          "0x8C: PM wakeup frame 0            0x%08x 0x%08x\n0x94: PM wakeup frame 1            0x%08x 0x%08x\n0x9C: PM wakeup frame 2            0x%08x 0x%08x\n0xA4: PM wakeup frame 3            0x%08x 0x%08x\n0xAC: PM wakeup frame 4            0x%08x 0x%08x\n0xB4: PM wakeup frame 5            0x%08x 0x%08x\n0xBC: PM wakeup frame 6            0x%08x 0x%08x\n0xC4: PM wakeup frame 7            0x%08x 0x%08x\n"
          ,*(uint *)(param_2 + 0x98),*(uint *)(param_2 + 0x9c),*(uint *)(param_2 + 0xa0),
          *(uint *)(param_2 + 0xa4),*(uint *)(param_2 + 0xa8),*(uint *)(param_2 + 0xac),
          *(uint *)(param_2 + 0xb0),*(uint *)(param_2 + 0xb4),*(uint *)(param_2 + 0xb8),
          *(uint *)(param_2 + 0xbc),*(uint *)(param_2 + 0xc0),*(uint *)(param_2 + 0xc4),
          *(uint *)(param_2 + 200),*(uint *)(param_2 + 0xcc),*(uint *)(param_2 + 0xd0),
          *(uint *)(param_2 + 0xd4));
  fprintf(stdout,
          "0xCC: PM LSB CRC for wakeup frame 0                 0x%02x\n0xCD: PM LSB CRC for wakeup frame 1                 0x%02x\n0xCE: PM LSB CRC for wakeup frame 2                 0x%02x\n0xCF: PM LSB CRC for wakeup frame 3                 0x%02x\n0xD0: PM LSB CRC for wakeup frame 4                 0x%02x\n0xD1: PM LSB CRC for wakeup frame 5                 0x%02x\n0xD2: PM LSB CRC for wakeup frame 6                 0x%02x\n0xD3: PM LSB CRC for wakeup frame 7                 0x%02x\n"
          ,(uint)*(byte *)(param_2 + 0xd8),(uint)*(byte *)(param_2 + 0xd9),
          (uint)*(byte *)(param_2 + 0xda),(uint)*(byte *)(param_2 + 0xdb),
          (uint)*(byte *)(param_2 + 0xdc),(uint)*(byte *)(param_2 + 0xdd),
          (uint)*(byte *)(param_2 + 0xde),(uint)*(byte *)(param_2 + 0xdf));
  if (4 < uVar4) {
    if (1 < uVar4 - 8 && uVar4 != 0xb) {
      fprintf(stdout,"0xD4: Flash memory read/write                 0x%08x\n",
              *(uint *)(param_2 + 0xe0));
    }
    if (uVar4 == 6) {
      return 0;
    }
    fprintf(stdout,"0xD8: Config 5                                      0x%02x\n",
            (uint)*(byte *)(param_2 + 0xe4));
  }
  if (!bVar8 && !bVar1) {
    return 0;
  }
LAB_00413160:
  uVar5 = *(uint *)(param_2 + 0xec);
  fprintf(stdout,"0xE0: C+ Command                                  0x%04x\n",uVar5 & 0xffff);
  if ((uVar5 >> 9 & 1) != 0) {
    fputs("      Big-endian mode\n",stdout);
  }
  if ((uVar5 >> 8 & 1) != 0) {
    fputs("      Home LAN enable\n",stdout);
  }
  if ((uVar5 >> 6 & 1) != 0) {
    fputs("      VLAN de-tagging\n",stdout);
  }
  if ((uVar5 >> 5 & 1) != 0) {
    fputs("      RX checksumming\n",stdout);
  }
  if ((uVar5 >> 4 & 1) != 0) {
    fputs("      PCI 64-bit DAC\n",stdout);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    fputs("      PCI Multiple RW\n",stdout);
  }
  uVar5 = *(uint *)(param_2 + 0xec);
  fprintf(stdout,
          "0xE2: Interrupt Mitigation                        0x%04x\n      TxTimer:       %u\n      TxPackets:     %u\n      RxTimer:       %u\n      RxPackets:     %u\n"
          ,uVar5 >> 0x10,uVar5 >> 0x1c,uVar5 >> 0x18 & 0xf,uVar5 >> 0x14 & 0xf,uVar5 >> 0x10 & 0xf);
  fprintf(stdout,"0xE4: Rx Ring Addr                 0x%08x 0x%08x\n",*(uint *)(param_2 + 0xf0),
          *(uint *)(param_2 + 0xf4));
  fprintf(stdout,"0xEC: Early Tx threshold                            0x%02x\n",
          (uint)*(byte *)(param_2 + 0xf8));
  if (uVar4 == 10) {
    fprintf(stdout,"0xFC: External MII register                   0x%08x\n",
            *(uint *)(param_2 + 0x108));
  }
  else if ((bVar8 || bVar1) && 6 < uVar7) {
    fprintf(stdout,
            "0xF0: Func Event                              0x%08x\n0xF4: Func Event Mask                         0x%08x\n0xF8: Func Preset State                       0x%08x\n0xFC: Func Force Event                        0x%08x\n"
            ,*(uint *)(param_2 + 0xfc),*(uint *)(param_2 + 0x100),*(uint *)(param_2 + 0x104),
            *(uint *)(param_2 + 0x108));
  }
  return 0;
}

