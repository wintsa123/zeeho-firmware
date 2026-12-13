// 功能：功能未能确认；可见对 CRYPTO_memcmp、SHA512_Init 的调用。
// rea decompile_all
// name: FUN_001d1438
// address: 0x1d1438
// body: available
// range: 0x1d1438-0x1d1eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d1438(void *param_1,size_t param_2,undefined8 *param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  void *pvVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar15;
  long extraout_x8;
  long extraout_x11;
  long extraout_x14;
  long extraout_x15;
  undefined8 local_b78;
  undefined8 uStack_b70;
  undefined8 local_b68;
  undefined8 uStack_b60;
  undefined8 local_b58;
  undefined8 uStack_b50;
  undefined8 local_b48;
  undefined8 uStack_b40;
  undefined1 auStack_b38 [40];
  uchar auStack_b10 [64];
  undefined1 auStack_ad0 [40];
  undefined1 auStack_aa8 [40];
  undefined1 auStack_a80 [40];
  undefined1 auStack_a58 [40];
  int local_a30;
  int local_a2c;
  int local_a28;
  int local_a24;
  int local_a20;
  int local_a1c;
  int local_a18;
  int local_a14;
  int local_a10;
  int local_a0c;
  undefined1 auStack_a08 [40];
  undefined1 auStack_9e0 [40];
  undefined1 auStack_9b8 [40];
  undefined1 auStack_990 [40];
  undefined1 auStack_968 [40];
  undefined1 auStack_940 [40];
  undefined1 auStack_918 [31];
  byte local_8f9;
  undefined1 auStack_8f0 [40];
  undefined1 auStack_8c8 [40];
  undefined1 auStack_8a0 [40];
  char local_878 [160];
  SHA512_CTX SStack_7d8;
  byte local_700 [256];
  char acStack_600 [256];
  undefined1 auStack_500 [40];
  undefined1 auStack_4d8 [40];
  undefined1 auStack_4b0 [40];
  undefined1 auStack_488 [40];
  undefined1 auStack_460 [160];
  undefined1 auStack_3c0 [160];
  undefined1 auStack_320 [160];
  undefined1 auStack_280 [160];
  undefined1 auStack_1e0 [160];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [160];
  
  if ((*(byte *)((long)param_3 + 0x3f) & 0xe0) != 0) {
    return false;
  }
  pvVar14 = param_4;
  lVar6 = FUN_001ce4b4(param_4);
  FUN_001ce498((long)pvVar14 + 4);
  iVar5 = 4;
  lVar7 = FUN_001ce498((long)pvVar14 + 7);
  FUN_001ce498(lVar7 << 5,(long)pvVar14 + 10);
  lVar8 = FUN_001ce498((long)pvVar14 + 0xd);
  lVar8 = lVar8 << 2;
  lVar9 = FUN_001ce4b4((long)pvVar14 + 0x10);
  lVar10 = FUN_001ce498((long)pvVar14 + 0x14);
  lVar10 = lVar10 << 7;
  FUN_001ce498((long)pvVar14 + 0x17);
  lVar11 = FUN_001ce498((long)pvVar14 + 0x1a);
  lVar11 = lVar11 << 4;
  uVar12 = FUN_001ce498((long)param_4 + 0x1d);
  lVar3 = (uVar12 & 0x7fffff) * 4;
  lVar7 = lVar3 + 0x1000000;
  lVar15 = extraout_x8 + (extraout_x11 + 0x1000000 >> 0x19);
  lVar6 = lVar6 + (lVar7 >> 0x19) * 0x13;
  lVar10 = lVar10 + (lVar9 + 0x1000000 >> 0x19);
  lVar11 = lVar11 + (extraout_x14 + 0x1000000 >> 0x19);
  lVar1 = lVar6 + 0x2000000;
  lVar2 = lVar15 + 0x2000000;
  local_a30 = (int)lVar6 - ((uint)lVar1 & 0xfc000000);
  lVar8 = lVar8 + (extraout_x15 + 0x1000000 >> 0x19);
  local_a28 = (int)lVar15 - ((uint)lVar2 & 0xfc000000);
  lVar15 = lVar10 + 0x2000000;
  lVar6 = lVar8 + 0x2000000;
  local_a14 = ((int)extraout_x14 - ((uint)(extraout_x14 + 0x1000000) & 0xfe000000)) +
              (int)(lVar15 >> 0x1a);
  local_a20 = (int)lVar8 - ((uint)lVar6 & 0xfc000000);
  lVar8 = lVar11 + 0x2000000;
  local_a10 = (int)lVar11 - ((uint)lVar8 & 0xfc000000);
  local_a2c = ((int)extraout_x11 - ((uint)(extraout_x11 + 0x1000000) & 0xfe000000)) +
              (int)(lVar1 >> 0x1a);
  local_a24 = ((int)extraout_x15 - ((uint)(extraout_x15 + 0x1000000) & 0xfe000000)) +
              (int)(lVar2 >> 0x1a);
  local_a1c = ((int)lVar9 - ((uint)(lVar9 + 0x1000000) & 0xfe000000)) + (int)(lVar6 >> 0x1a);
  local_a18 = (int)lVar10 - ((uint)lVar15 & 0xfc000000);
  local_a0c = ((int)lVar3 - ((uint)lVar7 & 0xfe000000)) + (int)(lVar8 >> 0x1a);
  FUN_001cfbfc(auStack_a08);
  FUN_001cea40(auStack_918,&local_a30);
  FUN_001ce6bc(local_878,auStack_918,&DAT_002a4254);
  FUN_001ce698(auStack_918,auStack_918,auStack_a08);
  FUN_001ce674(local_878,local_878);
  uVar13 = FUN_001cea40(&SStack_7d8);
  FUN_001ce6bc(uVar13,&SStack_7d8,local_878);
  uVar13 = FUN_001cea40(auStack_a58,&SStack_7d8);
  uVar13 = FUN_001ce6bc(uVar13,auStack_a58,local_878);
  FUN_001ce6bc(uVar13,auStack_a58,auStack_918);
  FUN_001cea40(local_700,auStack_a58);
  uVar13 = FUN_001cea40(acStack_600,local_700);
  uVar13 = FUN_001cea40(uVar13,acStack_600);
  FUN_001ce6bc(uVar13,auStack_a58,acStack_600);
  uVar13 = FUN_001ce6bc(local_700,local_700,acStack_600);
  uVar13 = FUN_001cea40(uVar13,local_700);
  FUN_001ce6bc(uVar13,acStack_600,local_700);
  FUN_001cea40(acStack_600,local_700);
  do {
    FUN_001cea40(acStack_600,acStack_600);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 9;
  FUN_001ce6bc(local_700,acStack_600,local_700);
  FUN_001cea40(acStack_600,local_700);
  do {
    uVar13 = FUN_001cea40(acStack_600,acStack_600);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x13;
  FUN_001ce6bc(uVar13,acStack_600,local_700);
  FUN_001cea40(auStack_500,acStack_600);
  do {
    FUN_001cea40(auStack_500,auStack_500);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 9;
  uVar13 = FUN_001ce6bc(acStack_600,auStack_500,acStack_600);
  FUN_001cea40(uVar13,acStack_600);
  do {
    FUN_001cea40(acStack_600,acStack_600);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x31;
  FUN_001ce6bc(local_700,acStack_600,local_700);
  FUN_001cea40(acStack_600,local_700);
  do {
    uVar13 = FUN_001cea40(acStack_600,acStack_600);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 99;
  FUN_001ce6bc(uVar13,acStack_600,local_700);
  FUN_001cea40(auStack_500,acStack_600);
  do {
    FUN_001cea40(auStack_500,auStack_500);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x31;
  uVar13 = FUN_001ce6bc(acStack_600,auStack_500,acStack_600);
  FUN_001cea40(uVar13,acStack_600);
  do {
    FUN_001cea40(acStack_600,acStack_600);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar13 = FUN_001ce6bc(local_700,acStack_600,local_700);
  uVar13 = FUN_001cea40(uVar13,local_700);
  FUN_001cea40(uVar13,local_700);
  uVar13 = FUN_001ce6bc(auStack_a58,local_700,auStack_a58);
  uVar13 = FUN_001ce6bc(uVar13,auStack_a58,&SStack_7d8);
  FUN_001ce6bc(uVar13,auStack_a58,auStack_918);
  uVar13 = FUN_001cea40(acStack_600,auStack_a58);
  FUN_001ce6bc(uVar13,acStack_600,local_878);
  FUN_001ce698(auStack_500,acStack_600,auStack_918);
  FUN_001ce4bc(local_700,auStack_500);
  iVar5 = CRYPTO_memcmp(local_700,&DAT_002a427c,0x20);
  if (iVar5 != 0) {
    FUN_001ce674(auStack_500,acStack_600,auStack_918);
    pvVar14 = (void *)FUN_001ce4bc(local_700,auStack_500);
    iVar5 = CRYPTO_memcmp(pvVar14,&DAT_002a427c,0x20);
    if (iVar5 != 0) {
      return false;
    }
    FUN_001ce6bc(auStack_a58,auStack_a58,&DAT_002a429c);
  }
  FUN_001ce4bc(local_700,auStack_a58);
  if ((local_700[0] & 1) != *(byte *)((long)param_4 + 0x1f) >> 7) {
    FUN_001cee9c(auStack_a58,auStack_a58);
  }
  FUN_001ce6bc(auStack_9e0,auStack_a58,&local_a30);
  FUN_001cee9c(auStack_a58,auStack_a58);
  FUN_001cee9c(auStack_9e0,auStack_9e0);
  local_b78 = *param_3;
  uStack_b70 = param_3[1];
  local_b68 = param_3[2];
  uStack_b60 = param_3[3];
  local_b58 = param_3[4];
  uStack_b50 = param_3[5];
  local_b48 = param_3[6];
  uStack_b40 = param_3[7];
  SHA512_Init(&SStack_7d8);
  SHA512_Update(&SStack_7d8,param_3,0x20);
  SHA512_Update(&SStack_7d8,param_4,0x20);
  SHA512_Update(&SStack_7d8,param_1,param_2);
  SHA512_Final(auStack_b10,&SStack_7d8);
  FUN_001cf56c(auStack_b10);
  FUN_001cf48c(local_700,auStack_b10);
  FUN_001cf48c(acStack_600,&local_b58);
  FUN_001cfc88(auStack_500,auStack_a58);
  FUN_001cfc28(auStack_9b8,auStack_a58);
  FUN_001cef40(local_878,auStack_9b8);
  FUN_001cf370(auStack_9b8,local_878,auStack_500);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_460,auStack_918);
  FUN_001cf370(auStack_9b8,local_878,auStack_460);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_3c0,auStack_918);
  FUN_001cf370(auStack_9b8,local_878,auStack_3c0);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_320,auStack_918);
  FUN_001cf370(auStack_9b8,local_878,auStack_320);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_280,auStack_918);
  FUN_001cf370(auStack_9b8,local_878,auStack_280);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_1e0,auStack_918);
  FUN_001cf370(auStack_9b8,local_878,auStack_1e0);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_140,auStack_918);
  FUN_001cf370(auStack_9b8,local_878,auStack_140);
  FUN_001cef40(auStack_918,auStack_9b8);
  FUN_001cfc88(auStack_a0,auStack_918);
  FUN_001cfc18(auStack_ad0);
  FUN_001cfbfc(auStack_aa8);
  FUN_001cfbfc(auStack_a80);
  lVar7 = 0xff;
  while ((local_700[lVar7] == 0 && (acStack_600[lVar7] == '\0'))) {
    bVar4 = lVar7 == 0;
    lVar7 = lVar7 + -1;
    if (bVar4) goto LAB_001d1c40;
  }
  for (lVar7 = (long)((int)lVar7 + -1); -1 < (int)lVar7 + 1; lVar7 = lVar7 + -1) {
    FUN_001cefb0(auStack_9b8,auStack_ad0);
    if ((char)local_700[lVar7 + 1] < '\x01') {
      if (local_700[lVar7 + 1] != 0) {
        FUN_001cef40(auStack_918,auStack_9b8);
        iVar5 = -((int)(char)local_700[lVar7 + 1] / 2);
        FUN_001ce674(auStack_9b8,auStack_8f0,auStack_918);
        FUN_001ce698(auStack_990,auStack_8f0);
        lVar15 = (long)iVar5 * 0xa0;
        FUN_001ce6bc(auStack_968,auStack_9b8,auStack_500 + lVar15 + 0x28);
        FUN_001ce6bc(auStack_990,auStack_990,auStack_500 + lVar15);
        FUN_001ce6bc(auStack_940,auStack_500 + lVar15 + 0x78,auStack_8a0);
        FUN_001ce6bc(auStack_9b8,auStack_8c8,auStack_500 + lVar15 + 0x50);
        FUN_001ce674(auStack_b38,auStack_9b8,auStack_9b8);
        FUN_001ce698(auStack_9b8,auStack_968,auStack_990);
        FUN_001ce674(auStack_990,extraout_x1,auStack_990);
        FUN_001ce698(auStack_968,auStack_b38,auStack_940);
        FUN_001ce674(auStack_940,extraout_x1_00,auStack_940);
      }
    }
    else {
      FUN_001cef40(auStack_918,auStack_9b8);
      FUN_001cf370(auStack_9b8,auStack_918,
                   auStack_500 + (long)((char)local_700[lVar7 + 1] / '\x02') * 0xa0);
    }
    if (acStack_600[lVar7 + 1] < '\x01') {
      if (acStack_600[lVar7 + 1] != '\0') {
        FUN_001cef40(auStack_918,auStack_9b8);
        iVar5 = -((int)acStack_600[lVar7 + 1] / 2);
        FUN_001ce674(auStack_9b8,auStack_8f0,auStack_918);
        FUN_001ce698(auStack_990,auStack_8f0);
        lVar15 = (long)iVar5 * 0x78;
        FUN_001ce6bc(auStack_968,auStack_9b8,&UNK_002a42ec + lVar15);
        FUN_001ce6bc(auStack_990,auStack_990,&DAT_002a42c4 + lVar15);
        FUN_001ce6bc(auStack_940,&UNK_002a4314 + lVar15,auStack_8a0);
        FUN_001ce674(auStack_b38,auStack_8c8);
        FUN_001ce698(auStack_9b8,auStack_968,auStack_990);
        FUN_001ce674(auStack_990,extraout_x1_01,auStack_990);
        FUN_001ce698(auStack_968,auStack_b38,auStack_940);
        FUN_001ce674(auStack_940,extraout_x1_02,auStack_940);
      }
    }
    else {
      FUN_001cef40(auStack_918,auStack_9b8);
      FUN_001cf2a4(auStack_9b8,auStack_918,
                   &DAT_002a42c4 + (long)((int)acStack_600[lVar7 + 1] / 2) * 0x78);
    }
    FUN_001ceeec(auStack_ad0,auStack_9b8);
  }
LAB_001d1c40:
  FUN_001cec84(local_700,auStack_a80);
  FUN_001ce6bc(acStack_600,auStack_ad0,local_700);
  FUN_001ce6bc(auStack_500,auStack_aa8,local_700);
  FUN_001ce4bc(auStack_918,auStack_500);
  FUN_001ce4bc(local_878,acStack_600);
  local_8f9 = local_878[0] << 7 ^ local_8f9;
  iVar5 = CRYPTO_memcmp(auStack_918,&local_b78,0x20);
  return iVar5 == 0;
}

