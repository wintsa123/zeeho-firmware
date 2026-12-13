// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_00431e90。
// rea decompile_all
// name: FUN_0042e72c
// address: 0x42e72c
// body: available
// range: 0x42e72c-0x42e72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042e72c(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  uint auStack_f0 [8];
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  undefined8 uStack_68;
  undefined *puStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  lVar3 = FUN_00437870(100);
  if (lVar3 == 0) {
    iVar2 = -1;
  }
  else {
    uStack_68 = 0;
    FUN_00431e90(auStack_f0,0x8000,0xffffffff,0,0);
    puStack_18 = &DAT_004f1e70;
    FUN_00433238(auStack_f0,lVar3,100,lVar3);
    uStack_110 = *param_3;
    uStack_108 = param_3[1];
    pcStack_10 = FUN_00437870;
    uStack_100 = param_3[2];
    uStack_f8 = param_3[3];
    auStack_f0[0] = auStack_f0[0] & 0xfffffffe;
    pcStack_8 = FUN_00437fd0;
    iVar2 = FUN_00420780(auStack_f0,param_2,&uStack_110);
    if (iVar2 < 0) {
      FUN_00437fd0(lStack_b8);
    }
    else {
      lVar3 = lStack_c8 - lStack_d0;
      uVar1 = lVar3 + 1;
      if (uVar1 < (ulong)(lStack_c0 - lStack_d0) >> 1) {
        lVar4 = FUN_00437870(uVar1);
        lVar5 = lStack_b8;
        *param_1 = lVar4;
        if (lVar4 == 0) {
          lVar5 = FUN_00438090(lStack_b8,uVar1);
          *param_1 = lVar5;
        }
        else {
          FUN_00401d00(lVar4,lStack_b8,lVar3);
          FUN_00437fd0(lVar5);
          lVar5 = *param_1;
        }
      }
      else {
        lVar5 = FUN_00438090(lStack_b8,uVar1);
        *param_1 = lVar5;
      }
      if (lVar5 == 0) {
        *param_1 = lStack_b8;
        lVar5 = lStack_b8;
      }
      *(undefined1 *)(lVar5 + lVar3) = 0;
    }
  }
  return iVar2;
}

