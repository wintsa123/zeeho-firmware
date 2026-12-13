// 功能：功能未能确认；可见对 _mcount、wsm_alloc_tx_buffer 的调用。
// rea decompile_all
// name: wsm_release_buffer_to_fw
// address: 0x17cee8
// body: available
// range: 0x17cee8-0x17cff7 inclusive
// range: 0x17d000-0x17d003 inclusive
// range: 0x17d008-0x17d01b inclusive
// range: 0x17d020-0x17d027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wsm_release_buffer_to_fw(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  ushort uVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  
  _mcount();
  if (*(int *)(param_1 + 0x240) != 5) {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x730);
  if (param_2 < 1) {
    if (param_2 == 0) {
      return 0;
    }
    uVar5 = *(ushort *)(lVar6 + 0x804);
  }
  else {
    uVar5 = *(ushort *)(lVar6 + 0x804);
    if (*(int *)(lVar6 + 0x7d8) + 1 < (int)(uint)uVar5) {
      plVar8 = (long *)(lVar6 + 0x1028);
      iVar7 = 0;
      do {
        wsm_alloc_tx_buffer(lVar6);
        lVar1 = *plVar8;
        lVar2 = plVar8[1];
        if ((uint)(lVar2 - lVar1) < 0x20) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x17d004);
          (*pcVar3)();
        }
        uVar5 = *(ushort *)(lVar1 + 0x1e) & 0x1fff;
        *(ushort *)(lVar1 + 0x1e) = uVar5;
        *(ushort *)(lVar1 + 0x1e) = uVar5 | (ushort)(*(int *)(lVar6 + 0x7c0) << 0xd);
        iVar4 = atbm_data_write(lVar6,*plVar8,lVar2 - lVar1 & 0xffffffff);
        if (iVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x17d00c);
          (*pcVar3)();
        }
        *(undefined1 *)(lVar6 + 0x12f8) = 1;
        iVar7 = iVar7 + 1;
        *(uint *)(lVar6 + 0x7c0) = *(int *)(lVar6 + 0x7c0) + 1U & 7;
        if (param_2 == iVar7) {
          return 0;
        }
        plVar8 = plVar8 + 3;
        uVar5 = *(ushort *)(lVar6 + 0x804);
      } while (*(int *)(lVar6 + 0x7d8) + 1 < (int)(uint)uVar5);
    }
  }
  printk(&DAT_002c7520,atbm_log,*(undefined4 *)(lVar6 + 0x7d8),uVar5);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0x17cff8);
  (*pcVar3)();
}

