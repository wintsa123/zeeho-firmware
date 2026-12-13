// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0012165c
// address: 0x12165c
// body: available
// range: 0x12165c-0x1218f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012165c(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [32];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 local_100 [256];
  
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_200 = 0;
  uStack_1f8 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_170 = 0;
  local_108 = 0;
  FUN_001215d0(&local_200,&DAT_0016d4cd,0x83,&DAT_0016d4ad);
  iVar2 = memcmp(&DAT_0016d550,&local_200,0x10);
  if (iVar2 == 0) {
    local_200 = 0;
    uStack_1f8 = 0;
    FUN_001214e0(&local_1d0,&DAT_0016d4ad,0x20);
    FUN_0012139c(&local_1d0,&DAT_0016d4cd,0x20);
    FUN_0012139c(&local_1d0,&DAT_0016d4ed);
    FUN_0012139c(&local_1d0,&DAT_0016d52d,0x10);
    FUN_0012139c(&local_1d0,&DAT_0016d53d,8);
    FUN_0012139c(&local_1d0,&DAT_0016d545,4);
    FUN_0012139c(&local_1d0,&DAT_0016d549,2);
    FUN_0012139c(&local_1d0,&DAT_0016d54b,1);
    FUN_0012139c(&local_1d0,&DAT_0016d54c,1);
    FUN_0012139c(&local_1d0,&DAT_0016d54d,1);
    FUN_0012139c(&local_1d0,&DAT_0016d54e,1);
    FUN_0012139c(&local_1d0,&DAT_0016d54f,1);
    FUN_001214ac(&local_1d0,&local_200);
    iVar2 = memcmp(&DAT_0016d550,&local_200,0x10);
    if (iVar2 == 0) {
      local_200 = 0;
      uStack_1f8 = 0;
      FUN_001215d0(&local_200,&DAT_0016d580,0x10,&DAT_0016d560);
      iVar2 = memcmp(&DAT_0016d590,&local_200,0x10);
      if (iVar2 == 0) {
        FUN_001214e0(&local_168,&DAT_0016d5a0,0x20);
        lVar3 = 0;
        do {
          lVar5 = 0;
          do {
            auStack_1f0[lVar5] = (char)lVar3;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x20);
          lVar5 = 0;
          while (lVar1 = lVar5 + 1, lVar5 != lVar3) {
            local_100[lVar5] = (char)lVar3;
            lVar5 = lVar1;
          }
          FUN_001215d0(&local_200,local_100,lVar5,auStack_1f0);
          FUN_0012139c(&local_168,&local_200,0x10);
          lVar3 = lVar1;
        } while (lVar1 != 0x100);
        FUN_001214ac(&local_168,&local_200);
        iVar2 = memcmp(&DAT_0016d5c0,&local_200,0x10);
        pcVar4 = "Poly1305 test 4 failed.";
        if (iVar2 == 0) {
          pcVar4 = (char *)0x0;
        }
      }
      else {
        pcVar4 = "Poly1305 test 3 failed.";
      }
    }
    else {
      pcVar4 = "Poly1305 test 2 failed.";
    }
  }
  else {
    pcVar4 = "Poly1305 test 1 failed.";
  }
  return pcVar4;
}

