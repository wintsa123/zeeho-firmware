// 功能：功能未能确认；可见将 0 写入 param_1 偏移 400 处的操作。
// rea decompile_all
// name: nettle_knuth_lfib_init
// address: 0x114f24
// body: available
// range: 0x114f24-0x115097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_knuth_lfib_init(long param_1,uint param_2)

{
  undefined4 *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uStack_324;
  uint local_320 [135];
  uint local_104 [63];
  uint local_8 [2];
  
  uVar6 = param_2 + 2 & 0x3ffffffe;
  lVar4 = 0;
  do {
    local_320[lVar4] = uVar6;
    uVar6 = uVar6 * 2;
    if (0x3fffffff < uVar6) {
      uVar6 = uVar6 + 0xc0000002;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 100);
  do {
    local_320[lVar4] = 0;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 199);
  param_2 = param_2 & 0x3fffffff;
  iVar9 = 0x45;
  local_320[1] = local_320[1] + 1;
  do {
    while( true ) {
      lVar4 = 0;
      do {
        bVar3 = lVar4 != -0x188;
        *(undefined4 *)((long)local_8 + lVar4 * 2) =
             *(undefined4 *)((long)local_320 + lVar4 + 0x18c);
        lVar4 = lVar4 + -4;
      } while (bVar3);
      lVar4 = 0;
      do {
        bVar3 = lVar4 != -0x218;
        *(uint *)((long)local_320 + (4 - lVar4)) = *(uint *)((long)local_8 + lVar4) & 0xfffffffe;
        lVar4 = lVar4 + -8;
      } while (bVar3);
      puVar5 = local_320 + 0x62;
      do {
        uVar6 = puVar5[100];
        if ((uVar6 & 1) != 0) {
          *puVar5 = *puVar5 - uVar6 & 0x3fffffff;
          puVar5[0x25] = puVar5[0x25] - uVar6 & 0x3fffffff;
        }
        puVar5 = puVar5 + -1;
      } while (puVar5 != &uStack_324);
      if ((param_2 & 1) == 0) break;
      puVar7 = local_320 + 99;
      do {
        puVar8 = puVar7 + -1;
        puVar7[1] = *puVar7;
        puVar7 = puVar8;
      } while (puVar5 != puVar8);
      local_320[0] = local_320[100];
      if ((local_320[100] & 1) != 0) {
        local_320[0x25] = local_320[0x25] - local_320[100] & 0x3fffffff;
      }
LAB_00115040:
      param_2 = param_2 >> 1;
    }
    if (param_2 != 0) goto LAB_00115040;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      lVar4 = 0;
      do {
        lVar2 = param_1 + lVar4;
        puVar1 = (undefined4 *)((long)local_320 + lVar4);
        lVar4 = lVar4 + 4;
        *(undefined4 *)(lVar2 + 0xfc) = *puVar1;
      } while (lVar4 != 0x94);
      lVar4 = 0;
      do {
        *(undefined4 *)(param_1 + lVar4) = *(undefined4 *)((long)local_320 + lVar4 + 0x94);
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0xfc);
      *(undefined4 *)(param_1 + 400) = 0;
      return;
    }
  } while( true );
}

