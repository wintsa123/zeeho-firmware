// 功能：功能未能确认；可见对 memcpy、sysconf 的调用。
// rea decompile_all
// name: FUN_00402a18
// address: 0x402a18
// body: available
// range: 0x402a18-0x403137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a33d89354414ab330f68a37467182c24cfca799849223b39ff66c3f3db429c38
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402a18(void)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  tm *ptVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long extraout_x14;
  long extraout_x15;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  uint local_1a0;
  uint local_19c;
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined1 local_190 [8];
  undefined1 local_188 [8];
  time_t tStack_180;
  long local_178 [4];
  long local_158 [2];
  long local_148 [2];
  long local_138 [2];
  long local_128 [2];
  long local_118 [2];
  long local_108 [2];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  long local_d8 [4];
  char acStack_b8 [32];
  char acStack_98 [72];
  char acStack_50 [80];
  
  memcpy(acStack_98,"%2u %2u %6lu %6lu %6lu %6lu %4u %4u %5u %5u %4u %4u %2u %2u %2u %2u %2u",0x48);
  memcpy(acStack_50,"%2u %2u %12lu %12lu %12lu %12lu %4u %4u %5u %5u %4u %4u %3u %3u %3u %3u %3u",
         0x4c);
  uVar5 = sysconf(0x1e);
  uVar5 = uVar5 >> 10;
  uVar2 = DAT_00417158 >> 1;
  FUN_0040269c();
  meminfo();
  getstat(local_178,local_178 + 2,local_178 + 4,local_178 + 6,local_178 + 8,local_178 + 10,
          local_178 + 0xc,local_178 + 0xe,local_f8,local_e8,local_d8,local_d8 + 2,local_190,
          local_188,&local_1a0,&local_19c,auStack_198,auStack_194);
  if (DAT_00417200 != 0) {
    time(&tStack_180);
    ptVar6 = localtime(&tStack_180);
    strftime(acStack_b8,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
  }
  uVar13 = local_178[0] + local_178[2] + local_108[0] + local_148[0] + local_138[0] +
           local_158[0] + local_128[0] + local_118[0];
  if (uVar13 == 0) {
    uVar13 = 0;
  }
  pcVar1 = acStack_98;
  if (DAT_004171fc != 0) {
    pcVar1 = acStack_50;
  }
  FUN_0040262c(uVar13 >> 1,kb_swap_used);
  FUN_0040262c(kb_main_free);
  uVar7 = kb_inactive;
  if (DAT_00417204 == 0) {
    uVar7 = kb_main_buffers;
  }
  iVar14 = DAT_00417204;
  FUN_0040262c(uVar7);
  uVar7 = kb_active;
  if (iVar14 == 0) {
    uVar7 = kb_main_cached;
  }
  FUN_0040262c(uVar7);
  FUN_0040262c(uVar5 * local_d8[0]);
  FUN_0040262c(uVar5 * local_d8[2]);
  printf(pcVar1,(ulong)local_1a0,(ulong)local_19c);
  if (DAT_00417200 != 0) {
    printf(" %s",acStack_b8);
  }
  iVar14 = 0;
  putchar(10);
  uVar13 = 1;
  uVar11 = 0;
  while ((DAT_0041720c != 0 || (uVar13 < DAT_00417210))) {
    sleep(DAT_00417158);
    uVar12 = (uint)uVar13;
    if (DAT_0041715c != 0) {
      uVar3 = 0;
      if (DAT_00417208 != 0) {
        uVar3 = uVar12 / DAT_00417208;
      }
      if (uVar12 == uVar3 * DAT_00417208) {
        FUN_0040269c();
      }
    }
    meminfo();
    uVar13 = (ulong)(uVar11 ^ 1);
    getstat(local_178 + uVar13,local_178 + uVar13 + 2,local_178 + uVar13 + 4,local_178 + uVar13 + 6,
            local_178 + uVar13 + 8,local_178 + uVar13 + 10,local_178 + uVar13 + 0xc,
            local_178 + uVar13 + 0xe,local_f8 + uVar13 * 8,local_e8 + uVar13 * 8,local_d8 + uVar13,
            local_d8 + uVar13 + 2,local_190 + uVar13 * 4,local_188 + uVar13 * 4,&local_1a0,
            &local_19c,auStack_198,auStack_194);
    if (DAT_00417200 != 0) {
      time(&tStack_180);
      ptVar6 = localtime(&tStack_180);
      strftime(acStack_b8,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
    }
    uVar4 = local_19c;
    uVar3 = local_1a0;
    iVar10 = (int)local_178[uVar13 + 6] - (int)local_178[(long)(int)uVar11 + 6];
    if (iVar14 != 0) {
      iVar10 = iVar14 + iVar10;
    }
    iVar14 = iVar10;
    if (-1 < iVar14) {
      iVar14 = 0;
    }
    pcVar1 = acStack_50;
    if (DAT_004171fc == 0) {
      pcVar1 = acStack_98;
    }
    uVar7 = FUN_0040262c(kb_swap_used);
    uVar8 = FUN_0040262c(kb_main_free);
    if (DAT_00417204 == 0) {
      uVar9 = kb_main_buffers;
    }
    else {
      uVar9 = kb_inactive;
    }
    iVar10 = DAT_00417204;
    FUN_0040262c(uVar9);
    if (iVar10 == 0) {
      uVar9 = kb_main_cached;
    }
    else {
      uVar9 = kb_active;
    }
    FUN_0040262c(uVar9);
    FUN_0040262c((local_d8[uVar13] - local_d8[(int)uVar11]) * uVar5);
    FUN_0040262c(uVar2,(*(long *)((long)local_d8 + extraout_x15 + 0x10) -
                       *(long *)((long)local_d8 + extraout_x14 + 0x10)) * uVar5);
    printf(pcVar1,(ulong)uVar3,(ulong)uVar4,uVar7,uVar8);
    if (DAT_00417200 != 0) {
      printf(" %s",acStack_b8);
    }
    putchar(10);
    uVar11 = uVar11 ^ 1;
    uVar13 = (ulong)(uVar12 + 1);
  }
  return;
}

