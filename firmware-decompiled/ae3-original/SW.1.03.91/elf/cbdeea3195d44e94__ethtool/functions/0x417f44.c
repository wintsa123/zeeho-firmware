// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00417f44
// address: 0x417f44
// body: available
// range: 0x417f44-0x418ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00417f44(char *param_1,int param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  undefined **ppuVar16;
  long lVar17;
  double dVar18;
  undefined1 auStack_d0 [80];
  char acStack_80 [48];
  undefined8 local_50;
  undefined2 local_48;
  undefined6 local_46;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  short local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  uint local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint6 local_28;
  undefined2 local_22;
  ulong local_20;
  ushort local_18 [12];
  
  FUN_0041556c(param_1,0);
  uVar15 = (uint)(byte)(*param_1 - 0xc);
  if (1 < uVar15 && *param_1 != '\x11') {
    return (ulong)uVar15;
  }
  printf("\t%-41s : 0x%02x\n","Extended identifier",(uint)(byte)param_1[0x81]);
  bVar4 = param_1[0x81] & 0xc0;
  if (bVar4 == 0x40) {
    pcVar9 = "%s 2.0W max. Power consumption\n";
LAB_004181a4:
    printf(pcVar9,"\tExtended identifier description           :");
  }
  else {
    if (0x40 < bVar4) {
      if (bVar4 == 0x80) {
        pcVar9 = "%s 2.5W max. Power consumption\n";
      }
      else {
        if (bVar4 != 0xc0) goto LAB_00417fc4;
        pcVar9 = "%s 3.5W max. Power consumption\n";
      }
      goto LAB_004181a4;
    }
    if ((param_1[0x81] & 0xc0U) == 0) {
      pcVar9 = "%s 1.5W max. Power consumption\n";
      goto LAB_004181a4;
    }
  }
LAB_00417fc4:
  if (((byte)param_1[0x81] >> 3 & 1) == 0) {
    pcVar9 = "%s No CDR in TX,";
  }
  else {
    pcVar9 = "%s CDR present in TX,";
  }
  printf(pcVar9,"\tExtended identifier description           :");
  if (((byte)param_1[0x81] >> 2 & 1) == 0) {
    pcVar9 = " No CDR in RX";
  }
  else {
    pcVar9 = " CDR present in RX";
  }
  puts(pcVar9);
  bVar4 = param_1[0x81] & 3;
  if (bVar4 == 2) {
    pcVar9 = "%s 4.5W max. Power consumption, ";
  }
  else if (bVar4 == 3) {
    pcVar9 = "%s 5.0W max. Power consumption, ";
  }
  else if (bVar4 == 1) {
    pcVar9 = "%s 4.0W max. Power consumption,";
  }
  else {
    pcVar9 = "%s";
  }
  printf(pcVar9,"\tExtended identifier description           :");
  if (((byte)param_1[0x5d] >> 2 & 1) == 0) {
    pcVar9 = " High Power Class (> 3.5 W) not enabled";
  }
  else {
    pcVar9 = " High Power Class (> 3.5 W) enabled";
  }
  puts(pcVar9);
  FUN_004156f0(param_1,0x82);
  printf("\t%-41s : 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x\n","Transceiver codes",
         (uint)(byte)param_1[0x83],(uint)(byte)param_1[0x84],(uint)(byte)param_1[0x85],
         (uint)(byte)param_1[0x86],(uint)(byte)param_1[0x87],(uint)(byte)param_1[0x88],
         (uint)(byte)param_1[0x89],(uint)(byte)param_1[0x8a]);
  if (((byte)param_1[0x83] >> 6 & 1) != 0) {
    printf("%s 10G Ethernet: 10G Base-LRM\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x83] >> 5 & 1) != 0) {
    printf("%s 10G Ethernet: 10G Base-LR\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x83] >> 4 & 1) != 0) {
    printf("%s 10G Ethernet: 10G Base-SR\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x83] >> 3 & 1) != 0) {
    printf("%s 40G Ethernet: 40G Base-CR4\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x83] >> 2 & 1) != 0) {
    printf("%s 40G Ethernet: 40G Base-SR4\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x83] >> 1 & 1) != 0) {
    printf("%s 40G Ethernet: 40G Base-LR4\n","\tTransceiver type                          :");
  }
  if ((param_1[0x83] & 1U) != 0) {
    printf("%s 40G Ethernet: 40G Active Cable (XLPPI)\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x83] < '\0') {
    switch(param_1[0xc0]) {
    case '\x01':
      pcVar9 = "%s 100G Ethernet: 100G AOC or 25GAUI C2M AOC with worst BER of 5x10^(-5)\n";
      break;
    case '\x02':
      pcVar9 = "%s 100G Ethernet: 100G Base-SR4 or 25GBase-SR\n";
      break;
    case '\x03':
      pcVar9 = "%s 100G Ethernet: 100G Base-LR4\n";
      break;
    case '\x04':
      pcVar9 = "%s 100G Ethernet: 100G Base-ER4\n";
      break;
    case '\x05':
      pcVar9 = "%s 100G Ethernet: 100G Base-SR10\n";
      break;
    case '\x06':
      pcVar9 = "%s 100G Ethernet: 100G CWDM4 MSA with FEC\n";
      break;
    case '\a':
      pcVar9 = "%s 100G Ethernet: 100G PSM4 Parallel SMF\n";
      break;
    case '\b':
      pcVar9 = "%s 100G Ethernet: 100G ACC or 25GAUI C2M ACC with worst BER of 5x10^(-5)\n";
      break;
    case '\t':
      pcVar9 = "%s 100G Ethernet: 100G CWDM4 MSA without FEC\n";
      break;
    default:
      pcVar9 = "%s (reserved or unknown)\n";
      break;
    case '\v':
      pcVar9 = "%s 100G Ethernet: 100G Base-CR4 or 25G Base-CR CA-L\n";
      break;
    case '\f':
      pcVar9 = "%s 25G Ethernet: 25G Base-CR CA-S\n";
      break;
    case '\r':
      pcVar9 = "%s 25G Ethernet: 25G Base-CR CA-N\n";
      break;
    case '\x10':
      pcVar9 = "%s 40G Ethernet: 40G Base-ER4\n";
      break;
    case '\x11':
      pcVar9 = "%s 4x10G Ethernet: 10G Base-SR\n";
      break;
    case '\x12':
      pcVar9 = "%s 40G Ethernet: 40G PSM4 Parallel SMF\n";
      break;
    case '\x13':
      pcVar9 = "%s Ethernet: G959.1 profile P1I1-2D1 (10709 MBd, 2km, 1310nm SM)\n";
      break;
    case '\x14':
      pcVar9 = "%s Ethernet: G959.1 profile P1S1-2D2 (10709 MBd, 40km, 1550nm SM)\n";
      break;
    case '\x15':
      pcVar9 = "%s Ethernet: G959.1 profile P1L1-2D2 (10709 MBd, 80km, 1550nm SM)\n";
      break;
    case '\x16':
      pcVar9 = "%s 10G Ethernet: 10G Base-T with SFI electrical interface\n";
      break;
    case '\x17':
      pcVar9 = "%s 100G Ethernet: 100G CLR4\n";
      break;
    case '\x18':
      pcVar9 = "%s 100G Ethernet: 100G AOC or 25GAUI C2M AOC with worst BER of 10^(-12)\n";
      break;
    case '\x19':
      pcVar9 = "%s 100G Ethernet: 100G ACC or 25GAUI C2M ACC with worst BER of 10^(-12)\n";
    }
    printf(pcVar9,"\tTransceiver type                          :");
  }
  if (((byte)param_1[0x84] >> 3 & 1) != 0) {
    printf("%s 40G OTN (OTU3B/OTU3C)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x84] >> 2 & 1) != 0) {
    printf("%s SONET: OC-48, long reach\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x84] >> 1 & 1) != 0) {
    printf("%s SONET: OC-48, intermediate reach\n","\tTransceiver type                          :");
  }
  if ((param_1[0x84] & 1U) != 0) {
    printf("%s SONET: OC-48, short reach\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x85] >> 5 & 1) != 0) {
    printf("%s SAS 6.0G\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x85] >> 4 & 1) != 0) {
    printf("%s SAS 3.0G\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x86] >> 3 & 1) != 0) {
    printf("%s Ethernet: 1000BASE-T\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x86] >> 2 & 1) != 0) {
    printf("%s Ethernet: 1000BASE-CX\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x86] >> 1 & 1) != 0) {
    printf("%s Ethernet: 1000BASE-LX\n","\tTransceiver type                          :");
  }
  if ((param_1[0x86] & 1U) != 0) {
    printf("%s Ethernet: 1000BASE-SX\n","\tTransceiver type                          :");
  }
  if (param_1[0x87] < '\0') {
    printf("%s FC: very long distance (V)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x87] >> 6 & 1) != 0) {
    printf("%s FC: short distance (S)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x87] >> 5 & 1) != 0) {
    printf("%s FC: intermediate distance (I)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x87] >> 4 & 1) != 0) {
    printf("%s FC: long distance (L)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x87] >> 3 & 1) != 0) {
    printf("%s FC: medium distance (M)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x87] >> 1 & 1) != 0) {
    printf("%s FC: Longwave laser (LC)\n","\tTransceiver type                          :");
  }
  if ((param_1[0x87] & 1U) != 0) {
    printf("%s FC: Electrical inter-enclosure (EL)\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x88] < '\0') {
    printf("%s FC: Electrical intra-enclosure (EL)\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[0x88] >> 6 & 1) != 0) {
    printf("%s FC: Shortwave laser w/o OFC (SN)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x88] >> 5 & 1) != 0) {
    printf("%s FC: Shortwave laser with OFC (SL)\n","\tTransceiver type                          :")
    ;
  }
  if (((byte)param_1[0x88] >> 4 & 1) != 0) {
    printf("%s FC: Longwave laser (LL)\n","\tTransceiver type                          :");
  }
  if (param_1[0x89] < '\0') {
    printf("%s FC: Twin Axial Pair (TW)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x89] >> 6 & 1) != 0) {
    printf("%s FC: Twisted Pair (TP)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x89] >> 5 & 1) != 0) {
    printf("%s FC: Miniature Coax (MI)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x89] >> 4 & 1) != 0) {
    printf("%s FC: Video Coax (TV)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x89] >> 3 & 1) != 0) {
    printf("%s FC: Multimode, 62.5m (M6)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x89] >> 2 & 1) != 0) {
    printf("%s FC: Multimode, 50m (M5)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x89] >> 1 & 1) != 0) {
    printf("%s FC: Multimode, 50um (OM3)\n","\tTransceiver type                          :");
  }
  if ((param_1[0x89] & 1U) != 0) {
    printf("%s FC: Single Mode (SM)\n","\tTransceiver type                          :");
  }
  if (param_1[0x8a] < '\0') {
    printf("%s FC: 1200 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x8a] >> 6 & 1) != 0) {
    printf("%s FC: 800 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x8a] >> 5 & 1) != 0) {
    printf("%s FC: 1600 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x8a] >> 4 & 1) != 0) {
    printf("%s FC: 400 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[0x8a] >> 2 & 1) != 0) {
    printf("%s FC: 200 MBytes/sec\n","\tTransceiver type                          :");
  }
  if ((param_1[0x8a] & 1U) != 0) {
    printf("%s FC: 100 MBytes/sec\n","\tTransceiver type                          :");
  }
  FUN_00415838(param_1,0x8b,3);
  FUN_004154a4(param_1,0x8c,"BR, Nominal",100,&DAT_0043afa8);
  printf("\t%-41s : 0x%02x\n","Rate identifier",(uint)(byte)param_1[0x8d]);
  FUN_004154a4(param_1,0x8e,"Length (SMF,km)",1,&DAT_00438946);
  FUN_004154a4(param_1,0x8f,"Length (OM3 50um)",2,&DAT_0041ad87);
  FUN_004154a4(param_1,0x90,"Length (OM2 50um)",1,&DAT_0041ad87);
  FUN_004154a4(param_1,0x91,"Length (OM1 62.5um)",1,&DAT_0041ad87);
  FUN_004154a4(param_1,0x92,"Length (Copper or Active cable)",1,&DAT_0041ad87);
  printf("\t%-41s : 0x%02x","Transmitter technology",(byte)param_1[0x93] & 0xf0);
  bVar4 = param_1[0x93] & 0xf0;
  if (bVar4 == 0x70) {
    pcVar9 = " (1550 nm EML)";
  }
  else if (bVar4 < 0x71) {
    if (bVar4 == 0x30) {
      pcVar9 = " (1310 nm FP)";
    }
    else if (bVar4 < 0x31) {
      if (bVar4 == 0x10) {
        pcVar9 = " (1310 nm VCSEL)";
      }
      else if (bVar4 == 0x20) {
        pcVar9 = " (1550 nm VCSEL)";
      }
      else {
        if ((param_1[0x93] & 0xf0U) != 0) goto LAB_004188a4;
        pcVar9 = " (850 nm VCSEL)";
      }
    }
    else if (bVar4 == 0x50) {
      pcVar9 = " (1550 nm DFB)";
    }
    else if (bVar4 == 0x60) {
      pcVar9 = " (1310 nm EML)";
    }
    else {
      if (bVar4 != 0x40) goto LAB_004188a4;
      pcVar9 = " (1310 nm DFB)";
    }
  }
  else if (bVar4 == 0xb0) {
    pcVar9 = " (Copper cable passive equalized)";
  }
  else if (bVar4 < 0xb1) {
    if (bVar4 == 0x90) {
      pcVar9 = " (1490 nm DFB)";
    }
    else if (bVar4 == 0xa0) {
      pcVar9 = " (Copper cable unequalized)";
    }
    else {
      if (bVar4 != 0x80) goto LAB_004188a4;
      pcVar9 = " (Others/Undefined)";
    }
  }
  else if (bVar4 == 0xd0) {
    pcVar9 = " (Copper cable, far end limiting active equalizers)";
  }
  else if (bVar4 < 0xd1) {
    if (bVar4 != 0xc0) goto LAB_004188a4;
    pcVar9 = " (Copper cable, near and far end limiting active equalizers)";
  }
  else if (bVar4 == 0xe0) {
    pcVar9 = " (Copper cable, near end limiting active equalizers)";
  }
  else {
    if (bVar4 != 0xf0) goto LAB_004188a4;
    pcVar9 = " (Copper cable, linear active equalizers)";
  }
  puts(pcVar9);
LAB_004188a4:
  uVar11 = (ulong)(byte)param_1[0xba];
  if ((param_1[0x93] & 0xf0U) < 0xa0) {
    printf("\t%-41s : %.3lfnm\n","Laser wavelength",uVar11);
    printf("\t%-41s : %.3lfnm\n","Laser wavelength tolerance",uVar11);
  }
  else {
    printf("\t%-41s : %udb\n","Attenuation at 2.5GHz",(uint)(byte)param_1[0xba]);
    printf("\t%-41s : %udb\n","Attenuation at 5.0GHz",(uint)(byte)param_1[0xbb]);
    printf("\t%-41s : %udb\n","Attenuation at 7.0GHz",(uint)(byte)param_1[0xbc]);
    printf("\t%-41s : %udb\n","Attenuation at 12.9GHz",(uint)(byte)param_1[0xbd]);
  }
  FUN_004154c4(param_1,0x94,0xa3,"Vendor name");
  FUN_00415544(param_1,0xa5);
  FUN_004154c4(param_1,0xa8,0xb7,"Vendor PN");
  FUN_004154c4(param_1,0xb8,0xb9,"Vendor rev");
  FUN_004154c4(param_1,0xc4,0xd3,"Vendor SN");
  FUN_004154c4(param_1,0xd4,0xdb,"Date code");
  switch(param_1[1]) {
  case '\0':
    pcVar9 = "%s Revision not specified\n";
    break;
  case '\x01':
  case '\x02':
    pcVar9 = "%s SFF-8436 Rev 4.8 or earlier\n";
    break;
  case '\x03':
    pcVar9 = "%s SFF-8636 Rev 1.3 or earlier\n";
    break;
  case '\x04':
    pcVar9 = "%s SFF-8636 Rev 1.4\n";
    break;
  case '\x05':
    pcVar9 = "%s SFF-8636 Rev 1.5\n";
    break;
  case '\x06':
    pcVar9 = "%s SFF-8636 Rev 2.0\n";
    break;
  case '\a':
    pcVar9 = "%s SFF-8636 Rev 2.5/2.6/2.7\n";
    break;
  default:
    pcVar9 = "%s Unallocated\n";
  }
  printf(pcVar9,"\tRevision Compliance                       :");
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
  local_18[8] = 0;
  local_18[9] = 0;
  local_18[10] = 0;
  local_18[0xb] = 0;
  if (param_2 == 0x280) {
    uVar15 = ((byte)param_1[2] ^ 4) >> 2 & 1;
  }
  else {
    uVar15 = 0;
  }
  cVar2 = param_1[0x1b];
  puVar14 = local_18;
  cVar3 = param_1[0x1a];
  iVar13 = 0;
  uVar12 = 0x2a;
  bVar4 = param_1[0xdc];
  _local_48 = CONCAT62(CONCAT42(CONCAT22(CONCAT11(cVar3,cVar2),
                                         CONCAT11(param_1[0x210],param_1[0x211])),
                                CONCAT11(param_1[0x212],param_1[0x213])),
                       CONCAT11(param_1[0x214],param_1[0x215]));
  local_50 = CONCAT26(CONCAT11(param_1[0x216],param_1[0x217]),
                      (uint6)(CONCAT11(bVar4,bVar4) & 0xff08) << 0x10) & 0xffffffff08ffffff;
  local_38 = CONCAT11(param_1[0x16],param_1[0x17]);
  iVar6 = (int)local_38;
  local_3a = CONCAT11(param_1[0x200],param_1[0x201]);
  local_3c = CONCAT11(param_1[0x202],param_1[0x203]);
  local_3e = CONCAT11(param_1[0x204],param_1[0x205]);
  local_40 = CONCAT11(param_1[0x206],param_1[0x207]);
  local_32 = CONCAT11(param_1[0x23a],param_1[0x23b]);
  local_34 = CONCAT11(param_1[0x23c],param_1[0x23d]);
  local_36 = CONCAT11(param_1[0x23e],param_1[0x23f]);
  _local_30 = CONCAT26(CONCAT11(param_1[0x244],param_1[0x245]),
                       CONCAT24(CONCAT11(param_1[0x246],param_1[0x247]),
                                (uint)CONCAT11(param_1[0x238],param_1[0x239])));
  local_20 = (ulong)CONCAT42(CONCAT22(CONCAT11(param_1[0x230],param_1[0x231]),
                                      CONCAT11(param_1[0x232],param_1[0x233])),
                             CONCAT11(param_1[0x234],param_1[0x235]));
  uVar10 = 0x22;
  _local_28 = CONCAT26(CONCAT11(param_1[0x236],param_1[0x237]),
                       (uint6)CONCAT22(CONCAT11(param_1[0x240],param_1[0x241]),
                                       CONCAT11(param_1[0x242],param_1[0x243])));
  uVar11 = 0x32;
  while( true ) {
    iVar13 = iVar13 + 1;
    *puVar14 = CONCAT11(param_1[uVar12],param_1[uVar12 + 1]);
    puVar14[1] = CONCAT11(param_1[uVar10],param_1[uVar10 + 1]);
    puVar14[2] = CONCAT11(param_1[uVar11],param_1[uVar11 + 1]);
    if (iVar13 == 4) break;
    if (iVar13 == 2) {
      uVar11 = 0x36;
      uVar12 = 0x2e;
      uVar10 = 0x26;
    }
    else {
      bVar7 = iVar13 != 3;
      uVar8 = 0x38;
      if (bVar7) {
        uVar8 = 0x34;
      }
      uVar11 = (ulong)uVar8;
      uVar8 = 0x30;
      if (bVar7) {
        uVar8 = 0x2c;
      }
      uVar12 = (ulong)uVar8;
      uVar8 = 0x28;
      if (bVar7) {
        uVar8 = 0x24;
      }
      uVar10 = (ulong)uVar8;
    }
    puVar14 = puVar14 + 3;
  }
  dVar18 = (double)iVar6 * 0.00390625;
  printf("\t%-41s : %.2f degrees C / %.2f degrees F\n","Module temperature",dVar18,
         dVar18 * 1.8 + 32.0);
  uVar8 = printf("\t%-41s : %.4f V\n","Module voltage",(double)CONCAT11(cVar3,cVar2) / 10000.0);
  uVar11 = (ulong)uVar8;
  if (iVar6 != 0) {
    pcVar9 = "No";
    if (uVar15 != 0) {
      pcVar9 = "Yes";
    }
    printf("\t%-41s : %s\n","Alarm/warning flags implemented",pcVar9);
    lVar17 = 1;
    do {
      snprintf(acStack_80,0x2a,"%s (Channel %d)","Laser tx bias current",(int)lVar17);
      lVar1 = lVar17 + 1;
      printf("\t%-41s : %.3f mA\n",acStack_80,(double)local_18[lVar17 * 3 + -3] / 500.0);
      lVar17 = lVar1;
    } while (lVar1 != 5);
    lVar17 = 1;
    do {
      snprintf(acStack_80,0x2a,"%s (Channel %d)","Transmit avg optical power",(int)lVar17);
      lVar1 = lVar17 + 1;
      uVar5 = local_18[lVar17 * 3 + -1];
      dVar18 = (double)FUN_00415474((double)uVar5 / 10000.0);
      printf("\t%-41s : %.4f mW / %.2f dBm\n",acStack_80,(double)uVar5 / 10000.0,dVar18);
      lVar17 = lVar1;
    } while (lVar1 != 5);
    pcVar9 = "Rcvr signal avg optical power";
    if ((bVar4 & 8) == 0) {
      pcVar9 = "Receiver signal OMA";
    }
    lVar17 = 1;
    do {
      snprintf(acStack_80,0x2a,"%s(Channel %d)",pcVar9,(int)lVar17);
      lVar1 = lVar17 + 1;
      uVar5 = local_18[lVar17 * 3 + -2];
      dVar18 = (double)FUN_00415474((double)uVar5 / 10000.0);
      uVar8 = printf("\t%-41s : %.4f mW / %.2f dBm\n",acStack_80,(double)uVar5 / 10000.0,dVar18);
      uVar11 = (ulong)uVar8;
      lVar17 = lVar1;
    } while (lVar1 != 5);
    if (uVar15 != 0) {
      ppuVar16 = &PTR_s_Laser_bias_current_high_alarm__C_0043a470;
      while (*ppuVar16 != (char *)0x0) {
        pcVar9 = "Off";
        if ((param_1[*(int *)(ppuVar16 + 1)] & *(byte *)((long)ppuVar16 + 0xc)) != 0) {
          pcVar9 = "On";
        }
        printf("\t%-41s : %s\n",*ppuVar16,pcVar9);
        ppuVar16 = ppuVar16 + 2;
      }
      local_50._0_2_ = CONCAT11(1,(undefined1)local_50);
      memcpy(auStack_d0,&local_50,0x50);
      uVar11 = FUN_00415954(auStack_d0);
    }
  }
  return uVar11;
}

