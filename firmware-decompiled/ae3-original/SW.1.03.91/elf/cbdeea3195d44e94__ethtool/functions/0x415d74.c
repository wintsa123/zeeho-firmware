// 功能：功能未能确认；根据 param_1[0xd] 分派处理分支。
// rea decompile_all
// name: FUN_00415d74
// address: 0x415d74
// body: available
// range: 0x415d74-0x416a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416a04 to 0x415cdc FUN_00415cdc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415d74(char *param_1)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  
  FUN_0041556c(param_1,0);
  if ((1 < (byte)(*param_1 - 2U)) || (param_1[1] != '\x04')) {
    return;
  }
  printf("\t%-41s : 0x%02x","Extended identifier",4);
  bVar1 = param_1[1];
  if (bVar1 == 0) {
    pcVar3 = " (GBIC not specified / not MOD_DEF compliant)";
LAB_00415dd8:
    puts(pcVar3);
  }
  else {
    if (bVar1 == 4) {
      pcVar3 = " (GBIC/SFP defined by 2-wire interface ID)";
      goto LAB_00415dd8;
    }
    if (7 < bVar1) {
      pcVar3 = " (unknown)";
      goto LAB_00415dd8;
    }
    printf(" (GBIC compliant with MOD_DEF %u)\n",(uint)bVar1);
  }
  FUN_004156f0(param_1,2);
  printf("\t%-41s : 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x 0x%02x\n",
         "Transceiver codes",(uint)(byte)param_1[3],(uint)(byte)param_1[4],(uint)(byte)param_1[5],
         (uint)(byte)param_1[6],(uint)(byte)param_1[7],(uint)(byte)param_1[8],(uint)(byte)param_1[9]
         ,(uint)(byte)param_1[10],(uint)(byte)param_1[0x24]);
  if (param_1[3] < '\0') {
    printf("%s 10G Ethernet: 10G Base-ER [SFF-8472 rev10.4 only]\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[3] >> 6 & 1) != 0) {
    printf("%s 10G Ethernet: 10G Base-LRM\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[3] >> 5 & 1) != 0) {
    printf("%s 10G Ethernet: 10G Base-LR\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[3] >> 4 & 1) != 0) {
    printf("%s 10G Ethernet: 10G Base-SR\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[3] >> 3 & 1) != 0) {
    printf("%s Infiniband: 1X SX\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[3] >> 2 & 1) != 0) {
    printf("%s Infiniband: 1X LX\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[3] >> 1 & 1) != 0) {
    printf("%s Infiniband: 1X Copper Active\n","\tTransceiver type                          :");
  }
  if ((param_1[3] & 1U) != 0) {
    printf("%s Infiniband: 1X Copper Passive\n","\tTransceiver type                          :");
  }
  if (param_1[4] < '\0') {
    printf("%s ESCON: ESCON MMF, 1310nm LED\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[4] >> 6 & 1) != 0) {
    printf("%s ESCON: ESCON SMF, 1310nm Laser\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[4] >> 5 & 1) != 0) {
    printf("%s SONET: OC-192, short reach\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[4] >> 4 & 1) != 0) {
    printf("%s SONET: SONET reach specifier bit 1\n","\tTransceiver type                          :"
          );
  }
  if (((byte)param_1[4] >> 3 & 1) != 0) {
    printf("%s SONET: SONET reach specifier bit 2\n","\tTransceiver type                          :"
          );
  }
  if (((byte)param_1[4] >> 2 & 1) != 0) {
    printf("%s SONET: OC-48, long reach\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[4] >> 1 & 1) != 0) {
    printf("%s SONET: OC-48, intermediate reach\n","\tTransceiver type                          :");
  }
  if ((param_1[4] & 1U) != 0) {
    printf("%s SONET: OC-48, short reach\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[5] >> 6 & 1) != 0) {
    printf("%s SONET: OC-12, single mode, long reach\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[5] >> 5 & 1) != 0) {
    printf("%s SONET: OC-12, single mode, inter. reach\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[5] >> 4 & 1) != 0) {
    printf("%s SONET: OC-12, short reach\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[5] >> 2 & 1) != 0) {
    printf("%s SONET: OC-3, single mode, long reach\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[5] >> 1 & 1) != 0) {
    printf("%s SONET: OC-3, single mode, inter. reach\n",
           "\tTransceiver type                          :");
  }
  if ((param_1[5] & 1U) != 0) {
    printf("%s SONET: OC-3, short reach\n","\tTransceiver type                          :");
  }
  if (param_1[6] < '\0') {
    printf("%s Ethernet: BASE-PX\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[6] >> 6 & 1) != 0) {
    printf("%s Ethernet: BASE-BX10\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[6] >> 5 & 1) != 0) {
    printf("%s Ethernet: 100BASE-FX\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[6] >> 4 & 1) != 0) {
    printf("%s Ethernet: 100BASE-LX/LX10\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[6] >> 3 & 1) != 0) {
    printf("%s Ethernet: 1000BASE-T\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[6] >> 2 & 1) != 0) {
    printf("%s Ethernet: 1000BASE-CX\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[6] >> 1 & 1) != 0) {
    printf("%s Ethernet: 1000BASE-LX\n","\tTransceiver type                          :");
  }
  if ((param_1[6] & 1U) != 0) {
    printf("%s Ethernet: 1000BASE-SX\n","\tTransceiver type                          :");
  }
  if (param_1[7] < '\0') {
    printf("%s FC: very long distance (V)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[7] >> 6 & 1) != 0) {
    printf("%s FC: short distance (S)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[7] >> 5 & 1) != 0) {
    printf("%s FC: intermediate distance (I)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[7] >> 4 & 1) != 0) {
    printf("%s FC: long distance (L)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[7] >> 3 & 1) != 0) {
    printf("%s FC: medium distance (M)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[7] >> 2 & 1) != 0) {
    printf("%s FC: Shortwave laser, linear Rx (SA)\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[7] >> 1 & 1) != 0) {
    printf("%s FC: Longwave laser (LC)\n","\tTransceiver type                          :");
  }
  if ((param_1[7] & 1U) != 0) {
    printf("%s FC: Electrical inter-enclosure (EL)\n",
           "\tTransceiver type                          :");
  }
  if (param_1[8] < '\0') {
    printf("%s FC: Electrical intra-enclosure (EL)\n",
           "\tTransceiver type                          :");
  }
  if (((byte)param_1[8] >> 6 & 1) != 0) {
    printf("%s FC: Shortwave laser w/o OFC (SN)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[8] >> 5 & 1) != 0) {
    printf("%s FC: Shortwave laser with OFC (SL)\n","\tTransceiver type                          :")
    ;
  }
  if (((byte)param_1[8] >> 4 & 1) != 0) {
    printf("%s FC: Longwave laser (LL)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[8] >> 3 & 1) != 0) {
    printf("%s Active Cable\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[8] >> 2 & 1) != 0) {
    printf("%s Passive Cable\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[8] >> 1 & 1) != 0) {
    printf("%s FC: Copper FC-BaseT\n","\tTransceiver type                          :");
  }
  if (param_1[9] < '\0') {
    printf("%s FC: Twin Axial Pair (TW)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[9] >> 6 & 1) != 0) {
    printf("%s FC: Twisted Pair (TP)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[9] >> 5 & 1) != 0) {
    printf("%s FC: Miniature Coax (MI)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[9] >> 4 & 1) != 0) {
    printf("%s FC: Video Coax (TV)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[9] >> 3 & 1) != 0) {
    printf("%s FC: Multimode, 62.5um (M6)\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[9] >> 2 & 1) != 0) {
    printf("%s FC: Multimode, 50um (M5)\n","\tTransceiver type                          :");
  }
  if ((param_1[9] & 1U) != 0) {
    printf("%s FC: Single Mode (SM)\n","\tTransceiver type                          :");
  }
  if (param_1[10] < '\0') {
    printf("%s FC: 1200 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[10] >> 6 & 1) != 0) {
    printf("%s FC: 800 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[10] >> 4 & 1) != 0) {
    printf("%s FC: 400 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (((byte)param_1[10] >> 2 & 1) != 0) {
    printf("%s FC: 200 MBytes/sec\n","\tTransceiver type                          :");
  }
  if ((param_1[10] & 1U) != 0) {
    printf("%s FC: 100 MBytes/sec\n","\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\x01') {
    printf("%s Extended: 100G AOC or 25GAUI C2M AOC with worst BER of 5x10^(-5)\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\x02') {
    printf("%s Extended: 100G Base-SR4 or 25GBase-SR\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\x03') {
    printf("%s Extended: 100G Base-LR4 or 25GBase-LR\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\x04') {
    printf("%s Extended: 100G Base-ER4 or 25GBase-ER\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\b') {
    printf("%s Extended: 100G ACC or 25GAUI C2M ACC with worst BER of 5x10^(-5)\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\v') {
    printf("%s Extended: 100G Base-CR4 or 25G Base-CR CA-L\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\f') {
    printf("%s Extended: 25G Base-CR CA-S\n","\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\r') {
    printf("%s Extended: 25G Base-CR CA-N\n","\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\x18') {
    printf("%s Extended: 100G AOC or 25GAUI C2M AOC with worst BER of 10^(-12)\n",
           "\tTransceiver type                          :");
  }
  if (param_1[0x24] == '\x19') {
    printf("%s Extended: 100G ACC or 25GAUI C2M ACC with worst BER of 10^(-12)\n",
           "\tTransceiver type                          :");
  }
  FUN_00415838(param_1,0xb,2);
  FUN_00415cbc(param_1,0xc,"BR, Nominal",100,&DAT_004388a0);
  printf("\t%-41s : 0x%02x","Rate identifier",(uint)(byte)param_1[0xd]);
  switch(param_1[0xd]) {
  case '\0':
    pcVar3 = " (unspecified)";
    break;
  case '\x01':
    pcVar3 = " (4/2/1G Rate_Select & AS0/AS1)";
    break;
  case '\x02':
    pcVar3 = " (8/4/2G Rx Rate_Select only)";
    break;
  case '\x03':
    pcVar3 = " (8/4/2G Independent Rx & Tx Rate_Select)";
    break;
  case '\x04':
    pcVar3 = " (8/4/2G Tx Rate_Select only)";
    break;
  default:
    pcVar3 = " (reserved or unknown)";
  }
  puts(pcVar3);
  FUN_00415cbc(param_1,0xe,"Length (SMF,km)",1,&DAT_00438946);
  FUN_00415cbc(param_1,0xf,"Length (SMF)",100,&DAT_0041ad87);
  FUN_00415cbc(param_1,0x10,"Length (50um)",10,&DAT_0041ad87);
  FUN_00415cbc(param_1,0x11,"Length (62.5um)",10,&DAT_0041ad87);
  FUN_00415cbc(param_1,0x12,"Length (Copper)",1,&DAT_0041ad87);
  FUN_00415cbc(param_1,0x13,"Length (OM3)",10,&DAT_0041ad87);
  if (((byte)param_1[8] >> 2 & 1) == 0) {
    if (((byte)param_1[8] >> 3 & 1) == 0) {
      printf("\t%-41s : %unm\n","Laser wavelength",
             (uint)(*(ushort *)(param_1 + 0x3c) >> 8) |
             (*(ushort *)(param_1 + 0x3c) & 0xff00ff) << 8);
      goto LAB_00416798;
    }
    printf("\t%-41s : 0x%02x","Active Cu cmplnce.",(uint)(byte)param_1[0x3c]);
    cVar2 = param_1[0x3c];
    if (cVar2 == '\x01') goto LAB_00416a08;
    if (cVar2 != '\0') {
      if (cVar2 != '\x04') goto LAB_00416738;
      pcVar3 = " (SFF-8431 limiting)";
      goto LAB_00416788;
    }
LAB_00416780:
    pcVar3 = " (unspecified)";
  }
  else {
    printf("\t%-41s : 0x%02x","Passive Cu cmplnce.",(uint)(byte)param_1[0x3c]);
    if (param_1[0x3c] == '\0') goto LAB_00416780;
    if (param_1[0x3c] == '\x01') {
LAB_00416a08:
      pcVar3 = " (SFF-8431 appendix E)";
    }
    else {
LAB_00416738:
      pcVar3 = " (unknown)";
    }
  }
LAB_00416788:
  printf(pcVar3);
  puts(" [SFF-8472 rev10.4 only]");
LAB_00416798:
  FUN_00415cdc(param_1,0x14,0x23,"Vendor name");
  printf("\t%-41s : %02x:%02x:%02x\n","Vendor OUI",(uint)(byte)param_1[0x25],
         (uint)(byte)param_1[0x26],(uint)(byte)param_1[0x27]);
  FUN_00415cdc(param_1,0x28,0x37,"Vendor PN");
  FUN_00415cdc(param_1,0x38,0x3b,"Vendor rev");
  printf("\t%-41s : 0x%02x 0x%02x\n","Option values",(uint)(byte)param_1[0x40],
         (uint)(byte)param_1[0x41]);
  if (((byte)param_1[0x41] >> 1 & 1) != 0) {
    printf("%s RX_LOS implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x41] >> 2 & 1) != 0) {
    printf("%s RX_LOS implemented, inverted\n","\tOption                                    :");
  }
  if (((byte)param_1[0x41] >> 3 & 1) != 0) {
    printf("%s TX_FAULT implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x41] >> 4 & 1) != 0) {
    printf("%s TX_DISABLE implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x41] >> 5 & 1) != 0) {
    printf("%s RATE_SELECT implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x41] >> 6 & 1) != 0) {
    printf("%s Tunable transmitter technology\n","\tOption                                    :");
  }
  if (param_1[0x41] < '\0') {
    printf("%s Receiver decision threshold implemented\n",
           "\tOption                                    :");
  }
  if ((param_1[0x40] & 1U) != 0) {
    printf("%s Linear receiver output implemented\n","\tOption                                    :"
          );
  }
  if (((byte)param_1[0x40] >> 1 & 1) != 0) {
    printf("%s Power level 2 requirement\n","\tOption                                    :");
  }
  if (((byte)param_1[0x40] >> 2 & 1) != 0) {
    printf("%s Cooled transceiver implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x40] >> 3 & 1) != 0) {
    printf("%s Retimer or CDR implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x40] >> 4 & 1) != 0) {
    printf("%s Paging implemented\n","\tOption                                    :");
  }
  if (((byte)param_1[0x40] >> 5 & 1) != 0) {
    printf("%s Power level 3 requirement\n","\tOption                                    :");
  }
  FUN_00415cbc(param_1,0x42,"BR margin, max",1,&DAT_00438c34);
  FUN_00415cbc(param_1,0x43,"BR margin, min",1,&DAT_00438c34);
  FUN_00415cdc(param_1,0x44,0x53,"Vendor SN");
  FUN_00415cdc(param_1,0x54,0x5b,"Date code");
  return;
}

