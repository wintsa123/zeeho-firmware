// 功能：功能未能确认；可见对 AudioATRCff_check_alignment 的调用。
// rea decompile_all
// name: AudioATRCdsputil_init
// address: 0x1135d8
// body: available
// range: 0x1135d8-0x113ffb inclusive
// range: 0x114000-0x1140e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCdsputil_init(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  byte *pbVar8;
  int iVar9;
  
  AudioATRCinv_zigzag_direct16 = 0;
  DAT_00128598 = 0;
  DAT_001285a0 = 0;
  DAT_001285a8 = 0;
  DAT_001285b0 = 0;
  DAT_001285b8 = 0;
  DAT_001285c0 = 0;
  DAT_001285c8 = 0;
  DAT_001285d0 = 0;
  DAT_001285d8 = 0;
  DAT_001285e0 = 0;
  DAT_001285e8 = 0;
  DAT_001285f0 = 0;
  DAT_001285f8 = 0;
  DAT_00128600 = 0;
  DAT_00128608 = 0;
  memset(&AudioATRCff_squareTbl,0,0x800);
  memset(&AudioATRCff_cropTbl,0,0x900);
  AudioATRCff_check_alignment();
  iVar9 = *(int *)(param_2 + 0x310);
  if (iVar9 == 1) {
    param_1[0x2ba] = FUN_0010f298;
    param_1[699] = FUN_0010f1f0;
    param_1[0x2b9] = AudioATRCj_rev_dct4;
    *(undefined4 *)(param_1 + 0x2c4) = 1;
    iVar9 = 1;
  }
  else if (iVar9 == 2) {
    iVar9 = 1;
    param_1[0x2ba] = FUN_0010f3a0;
    param_1[0x2b9] = AudioATRCj_rev_dct2;
    param_1[699] = FUN_0010f320;
    *(undefined4 *)(param_1 + 0x2c4) = 1;
  }
  else if (iVar9 == 3) {
    iVar9 = 1;
    param_1[0x2ba] = &LAB_0010ee88;
    param_1[0x2b9] = AudioATRCj_rev_dct1;
    param_1[699] = &LAB_0010eeb0;
    *(undefined4 *)(param_1 + 0x2c4) = 1;
  }
  else if (*(int *)(param_2 + 0x1c0) == 1) {
    iVar9 = 2;
    param_1[0x2ba] = FUN_0010f458;
    param_1[0x2b9] = AudioATRCj_rev_dct;
    param_1[699] = FUN_0010f418;
    *(undefined4 *)(param_1 + 0x2c4) = 2;
  }
  else {
    iVar9 = 1;
    *(undefined4 *)(param_1 + 0x2c4) = 1;
  }
  param_1[9] = AudioATRCff_gmc_c;
  *param_1 = &LAB_00106928;
  param_1[1] = &LAB_00106988;
  param_1[2] = FUN_00106a28;
  param_1[3] = &LAB_00106ab0;
  param_1[6] = &LAB_00106c88;
  param_1[0x75] = FUN_001084d8;
  param_1[4] = FUN_00106b20;
  param_1[5] = &LAB_00106be8;
  param_1[7] = &LAB_00106ce8;
  param_1[8] = &LAB_001086a8;
  param_1[0xc] = &LAB_00106538;
  param_1[0x73] = FUN_00108428;
  param_1[0x79] = FUN_00108178;
  param_1[10] = &LAB_0010f1e0;
  param_1[0xb] = &LAB_001064c0;
  param_1[0x72] = &DAT_00108590;
  param_1[0x74] = FUN_00108480;
  param_1[0x76] = &LAB_00107998;
  param_1[0x77] = &LAB_00107bc0;
  param_1[0x92] = FUN_00108518;
  param_1[0x93] = FUN_00108598;
  param_1[0x94] = FUN_001085f0;
  param_1[0x95] = FUN_00108648;
  param_1[0x78] = &LAB_00107bf0;
  param_1[0x7a] = &LAB_00107968;
  param_1[0x7b] = &LAB_00107d40;
  param_1[0x96] = &LAB_001079d0;
  param_1[0x97] = &LAB_00107ba8;
  param_1[0x98] = &LAB_00107bd8;
  param_1[0x99] = FUN_001082d0;
  param_1[0x7c] = &LAB_00107d90;
  param_1[0x7d] = &LAB_00108088;
  param_1[0x7e] = &LAB_00107938;
  param_1[0x7f] = &LAB_00107de8;
  param_1[0x80] = &LAB_00107e40;
  param_1[0x81] = &LAB_00107fd0;
  param_1[0x82] = &DAT_00107830;
  param_1[0x85] = FUN_001077c0;
  param_1[0x83] = FUN_00107700;
  param_1[0x84] = FUN_00107760;
  param_1[0x86] = FUN_00106db8;
  param_1[0xa2] = FUN_00107800;
  param_1[0xa3] = FUN_00107838;
  param_1[0xa4] = FUN_00107898;
  param_1[0xa5] = FUN_001078f8;
  param_1[0xa7] = &LAB_00107070;
  param_1[0x87] = &LAB_00107088;
  param_1[0x88] = &LAB_001070b8;
  param_1[0x89] = FUN_001073d0;
  param_1[0xa6] = &DAT_00106e28;
  param_1[0xa8] = &LAB_001070a0;
  param_1[0xa9] = FUN_00107568;
  param_1[0x8c] = &LAB_00107260;
  param_1[0x91] = &DAT_00108080;
  param_1[0x8a] = &LAB_00106d68;
  param_1[0x8b] = &LAB_00107248;
  param_1[0x8d] = &LAB_001072a8;
  param_1[0x8e] = &LAB_00106d10;
  param_1[0x8f] = &LAB_00107278;
  param_1[0x90] = &LAB_00107290;
  param_1[0xb4] = &LAB_0010f7f8;
  param_1[0xb2] = &LAB_00108688;
  param_1[0xb3] = &LAB_00108698;
  param_1[0xb5] = &LAB_00108858;
  param_1[0xb6] = &LAB_001088b8;
  param_1[0xb8] = &LAB_00108918;
  param_1[0xb9] = &LAB_00108978;
  param_1[0xba] = &LAB_00108ae8;
  param_1[0xc0] = &LAB_00108ce0;
  param_1[0xbc] = &LAB_00108a88;
  param_1[0xbd] = &LAB_00108a00;
  param_1[0xbe] = &LAB_00108b70;
  param_1[0xbf] = &LAB_00108bf8;
  param_1[0xc1] = &LAB_00108d50;
  param_1[0xc3] = &LAB_00108dc0;
  param_1[199] = &LAB_00108f60;
  param_1[0xcc] = &LAB_0010aa48;
  param_1[0xc4] = &LAB_00108e30;
  param_1[0xc5] = &LAB_00108fd0;
  param_1[200] = &LAB_00108ec8;
  param_1[0xc9] = &LAB_00109068;
  param_1[0xca] = &DAT_0010cbb0;
  param_1[0xcb] = FUN_0010a9f0;
  param_1[0xd1] = FUN_0010ad28;
  param_1[0xd6] = FUN_0010aba8;
  param_1[0xcd] = FUN_0010aa58;
  param_1[0xce] = FUN_0010aab0;
  param_1[0xcf] = FUN_0010ac48;
  param_1[0xd0] = FUN_0010afc8;
  param_1[0xd2] = FUN_0010ab50;
  param_1[0xd9] = FUN_0010aee8;
  param_1[0xd3] = FUN_0010b0c8;
  param_1[0xd4] = FUN_0010b238;
  param_1[0xd5] = FUN_0010b180;
  param_1[0xd7] = FUN_0010ae08;
  param_1[0xd8] = FUN_0010b048;
  param_1[0x10a] = &DAT_0010cba8;
  param_1[0x113] = FUN_0010d290;
  param_1[0x10b] = FUN_0010cbb8;
  param_1[0x10e] = FUN_0010cc78;
  param_1[0xed] = FUN_00110ce8;
  param_1[0x10c] = &LAB_0010cc10;
  param_1[0x10d] = FUN_0010cc20;
  param_1[0x10f] = FUN_0010ce10;
  param_1[0x110] = FUN_0010d190;
  param_1[0x111] = FUN_0010cef0;
  param_1[0x112] = FUN_0010cd18;
  param_1[0x118] = FUN_0010d210;
  param_1[0xea] = &DAT_0010e600;
  param_1[0xf2] = FUN_0010e608;
  param_1[0xf7] = FUN_00110930;
  param_1[0x114] = FUN_0010d400;
  param_1[0x115] = FUN_0010d348;
  param_1[0x116] = FUN_0010cd70;
  param_1[0x117] = FUN_0010cfd0;
  param_1[0x119] = FUN_0010d0b0;
  param_1[0xda] = &DAT_0010c3c8;
  param_1[0xeb] = FUN_00110d38;
  param_1[0xec] = &LAB_0010fb20;
  param_1[0xee] = FUN_00110c50;
  param_1[0xef] = FUN_00110ae0;
  param_1[0xf0] = FUN_001107e0;
  param_1[0xf1] = FUN_00110a08;
  param_1[0xf3] = FUN_0010e660;
  param_1[0xf4] = FUN_0010e7d0;
  param_1[0xf5] = FUN_0010e718;
  param_1[0xf6] = FUN_00110bb8;
  param_1[0xf8] = &LAB_00110768;
  param_1[0xf9] = FUN_00110858;
  param_1[0xdb] = FUN_0010a218;
  param_1[0xdc] = &LAB_0010a270;
  param_1[0xdd] = FUN_0010a280;
  param_1[0xde] = FUN_0010a2d8;
  param_1[0xdf] = FUN_0010a448;
  param_1[0xe0] = FUN_0010a788;
  param_1[0xe1] = FUN_0010a518;
  param_1[0xe4] = FUN_0010a9a8;
  param_1[0xe2] = FUN_0010a368;
  param_1[0xe3] = FUN_0010a878;
  param_1[0xe5] = FUN_0010a910;
  param_1[0xe6] = FUN_0010a3b8;
  param_1[0xe7] = FUN_0010a5e8;
  param_1[0xe8] = FUN_0010a800;
  param_1[0xe9] = FUN_0010a6b8;
  param_1[0x11e] = FUN_0010c490;
  param_1[0x11a] = &LAB_0010c398;
  param_1[0x11b] = FUN_0010c3d0;
  param_1[0x11c] = &LAB_0010c428;
  param_1[0x11d] = FUN_0010c438;
  param_1[0x11f] = FUN_0010c600;
  param_1[0x120] = FUN_0010c940;
  param_1[0x121] = FUN_0010c6d0;
  param_1[0x126] = FUN_0010c570;
  param_1[0x122] = FUN_0010c520;
  param_1[0x123] = FUN_0010ca30;
  param_1[0x124] = FUN_0010cb60;
  param_1[0x125] = FUN_0010cac8;
  param_1[0x127] = FUN_0010c7a0;
  param_1[0x128] = FUN_0010c9b8;
  param_1[0x129] = FUN_0010c870;
  param_1[0xfa] = &DAT_0010de30;
  param_1[0xfb] = FUN_0010de38;
  param_1[0xfc] = &LAB_001101d8;
  param_1[0xfd] = FUN_0010de90;
  param_1[0xfe] = FUN_0010dee8;
  param_1[0x100] = FUN_0010e398;
  param_1[0x101] = FUN_0010e128;
  param_1[0x103] = FUN_0010e488;
  param_1[0x105] = FUN_0010e520;
  param_1[0x106] = FUN_0010dfc8;
  param_1[0xff] = FUN_0010e058;
  param_1[0x102] = FUN_0010df78;
  param_1[0x17] = FUN_0010ecf0;
  param_1[0x108] = FUN_0010e410;
  param_1[0x2c7] = FUN_0010f658;
  param_1[0x13] = &LAB_00106670;
  param_1[0x14] = &LAB_001065e0;
  param_1[0x104] = FUN_0010e5b8;
  param_1[0x107] = FUN_0010e1f8;
  param_1[0x109] = FUN_0010e2c8;
  param_1[0x1b] = FUN_0010faa0;
  param_1[0x12] = &LAB_00106770;
  param_1[0x18] = FUN_0010eaa0;
  param_1[0x71] = &LAB_0010ecb0;
  param_1[0x29f] = &LAB_0010e898;
  param_1[0x2a1] = &LAB_0010e968;
  param_1[0x2a2] = FUN_0010f5b8;
  param_1[0x2a0] = &LAB_0010e900;
  param_1[0x2a4] = FUN_0010f498;
  param_1[0x2c5] = &LAB_0010e818;
  param_1[0x2b5] = AudioATRCff_vector_fmul_add_add_c;
  param_1[0x2b3] = &LAB_0010eda8;
  param_1[0x2b4] = &LAB_0010edd8;
  param_1[0x2c6] = &LAB_0010e860;
  param_1[0x2cf] = &DAT_0010eed8;
  param_1[0x2b6] = AudioATRCff_float_to_int16_c;
  memset(param_1 + 0x1d2,0,0x200);
  memset(param_1 + 0x212,0,0x200);
  puVar6 = param_1 + 0x152;
  do {
    while (puVar6[0x80] != 0) {
      if (puVar6[0xc0] == 0) goto LAB_00113fb4;
LAB_00113f90:
      puVar6 = puVar6 + 1;
      if (puVar6 == param_1 + 0x192) goto LAB_00113fc8;
    }
    puVar6[0x80] = *puVar6;
    if (puVar6[0xc0] != 0) goto LAB_00113f90;
LAB_00113fb4:
    puVar2 = puVar6 + 1;
    puVar6[0xc0] = puVar6[0x40];
    puVar6 = puVar2;
  } while (puVar2 != param_1 + 0x192);
LAB_00113fc8:
  uVar7 = 0;
  pbVar8 = (byte *)(param_1 + 700);
  if (iVar9 == 2) {
    do {
      uVar3 = uVar7 >> 1;
      uVar5 = (uint)uVar7;
      bVar4 = (byte)uVar7;
      uVar1 = uVar5 + 1;
      uVar7 = (ulong)uVar1;
      *pbVar8 = (byte)uVar3 & 3 | (byte)((uVar5 & 1) << 2) | bVar4 & 0x38;
      pbVar8 = pbVar8 + 1;
    } while (uVar1 != 0x40);
  }
  else {
    do {
      *pbVar8 = (byte)uVar7;
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
      pbVar8 = pbVar8 + 1;
    } while (uVar1 != 0x40);
  }
  return;
}

