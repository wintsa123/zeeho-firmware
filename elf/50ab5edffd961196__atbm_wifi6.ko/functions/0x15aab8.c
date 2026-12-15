// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_conf_tx
// address: 0x15aab8
// body: available
// range: 0x15aab8-0x15ab53 inclusive
// range: 0x15ab58-0x15ac4b inclusive
// range: 0x15ac50-0x15ac6b inclusive
// range: 0x15ac74-0x15ac7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_conf_tx(long param_1,long param_2,ushort param_3,short *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  short sVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  lVar1 = param_2 + 0x170;
  _mcount();
  lVar9 = *(long *)(param_1 + 0x50);
  if (param_2 == 0) {
    lVar1 = 0;
  }
  if ((*(long *)(lVar9 + 0x770) == 0) || (*(int *)(lVar9 + 0x778) == 1)) {
    return 0;
  }
  if (*(int *)(lVar9 + 0x624) == 0) {
    return 0;
  }
  if (lVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x15ac6c);
    (*pcVar6)();
  }
  mutex_lock(lVar9 + 0x598);
  if (param_3 < *(ushort *)(param_1 + 0x6c)) {
    sVar4 = *(short *)(lVar1 + 0x228);
    lVar2 = lVar1 + (ulong)param_3 * 8;
    lVar3 = lVar1 + (ulong)param_3 * 0x10;
    *(undefined1 *)(lVar2 + 100) = 0;
    *(undefined2 *)(lVar2 + 0x66) = 0;
    *(undefined4 *)(lVar2 + 0x68) = 0;
    *(short *)(lVar3 + 0x14) = param_4[1];
    *(short *)(lVar3 + 0x16) = param_4[2];
    *(char *)(lVar3 + 0x18) = (char)param_4[3];
    sVar5 = *param_4;
    *(undefined4 *)(lVar3 + 0x1c) = 200;
    *(short *)(lVar3 + 0x1a) = sVar5 << 5;
    *(char *)(lVar3 + 0x20) = (char)param_4[4];
    *(uint *)(lVar1 + 0x54) = (uint)*(byte *)((long)param_4 + 9);
    if (*(char *)((long)param_4 + 9) != '\0') {
      lVar2 = lVar1 + (long)(int)(uint)param_3 * 3;
      *(undefined1 *)(lVar2 + 0x59) = *(undefined1 *)((long)param_4 + 0xb);
      *(char *)(lVar2 + 0x58) = (char)param_4[5];
      *(char *)(lVar2 + 0x5a) = (char)param_4[6];
    }
    iVar7 = wsm_set_edca_params(lVar9,lVar1 + 0x14,*(undefined4 *)(lVar1 + 8));
    if (iVar7 == 0) {
      iVar7 = 0;
      iVar8 = iVar7;
      if ((((*(int *)(lVar1 + 0xfc) == 2) &&
           (iVar8 = atbm_set_uapsd_param(lVar1,lVar1 + 0x14), iVar8 == 0)) &&
          (iVar8 = iVar7, *(char *)(lVar1 + 0x230) != '\0')) &&
         ((*(int *)(lVar1 + 0x240) == 4 && ((ushort)(sVar4 != 0) != *(ushort *)(lVar1 + 0x228))))) {
        atbm_set_pm(lVar1,lVar1 + 0xca);
      }
      goto LAB_0015ab34;
    }
  }
  iVar8 = -0x16;
LAB_0015ab34:
  mutex_unlock(lVar9 + 0x598);
  return iVar8;
}

