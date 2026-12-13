// 功能：功能未能确认；函数体调用了 FUN_00402220、FUN_0045e928。
// rea decompile_all
// name: FUN_0047002c
// address: 0x47002c
// body: available
// range: 0x47002c-0x47002f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0047002c(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte abStack_1c8 [64];
  undefined1 auStack_188 [130];
  byte abStack_106 [262];
  
  iVar3 = FUN_00402220(auStack_188);
  pbVar7 = abStack_106;
  if (iVar3 == 0) {
LAB_0047004c:
    iVar3 = 0;
    uVar4 = 0;
    do {
      uVar2 = *pbVar7 - 0x30;
      if (9 < (uVar2 & 0xff)) {
LAB_004700cc:
        return uVar4 << (ulong)((3 - iVar3) * 8 & 0x1f);
      }
      pbVar8 = pbVar7 + 1;
      bVar1 = pbVar7[1];
      while ((bVar1 - 0x30 & 0xff) < 10) {
        pbVar8 = pbVar8 + 1;
        uVar2 = (bVar1 - 0x30) + uVar2 * 10;
        bVar1 = *pbVar8;
      }
      iVar3 = iVar3 + 1;
      uVar4 = uVar2 | uVar4 << 8;
      pbVar7 = pbVar8 + 1;
      if (bVar1 != 0x2e) {
        if (iVar3 == 3) {
          return uVar4;
        }
        goto LAB_004700cc;
      }
    } while (iVar3 != 3);
  }
  else {
    uVar5 = FUN_0045e928("/proc/sys/kernel/osrelease",0);
    if (-1 < (int)uVar5) {
      lVar6 = FUN_00402430(uVar5,abStack_1c8,0x40);
      FUN_004024f0(uVar5 & 0xffffffff);
      if (0 < lVar6) {
        pbVar7 = abStack_1c8;
        if (0x3f < lVar6) {
          lVar6 = 0x3f;
        }
        abStack_1c8[lVar6] = 0;
        goto LAB_0047004c;
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

