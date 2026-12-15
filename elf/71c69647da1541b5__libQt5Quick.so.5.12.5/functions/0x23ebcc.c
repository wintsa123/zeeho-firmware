// 功能：功能未能确认；可见对 QQuickImageProviderOptions::QQuickImageProviderOptions、QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_0023ebcc
// address: 0x23ebcc
// body: available
// range: 0x23ebcc-0x23ecef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023ebcc(long param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  QHashData *this;
  long *plVar4;
  long lVar5;
  undefined4 local_1c;
  long local_18;
  long local_10;
  QQuickImageProviderOptions aQStack_8 [8];
  
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    return;
  }
  local_18 = param_1 + 0x10;
  local_10 = param_1 + 0x28;
  QQuickImageProviderOptions::QQuickImageProviderOptions
            (aQStack_8,(QQuickImageProviderOptions *)(param_1 + 0x30));
  lVar2 = FUN_0023dfb8();
  lVar5 = lVar2 + 0x10;
  FUN_002420dc(lVar5);
  plVar3 = (long *)FUN_002421ec(lVar5,&local_18,&local_1c);
  this = (QHashData *)*plVar3;
  if (this == *(QHashData **)(lVar2 + 0x10)) {
    cVar1 = QHashData::willGrow(this);
    if (cVar1 != '\0') {
      plVar3 = (long *)FUN_00242160(lVar5,&local_18,local_1c);
    }
    plVar4 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar2 + 0x10));
    if (plVar4 != (long *)0x0) {
      lVar5 = *plVar3;
      plVar4[2] = local_18;
      *plVar4 = lVar5;
      *(undefined4 *)(plVar4 + 1) = local_1c;
      plVar4[3] = local_10;
      QQuickImageProviderOptions::QQuickImageProviderOptions
                ((QQuickImageProviderOptions *)(plVar4 + 4),aQStack_8);
      plVar4[5] = param_1;
    }
    *plVar3 = (long)plVar4;
    *(int *)(*(long *)(lVar2 + 0x10) + 0x14) = *(int *)(*(long *)(lVar2 + 0x10) + 0x14) + 1;
  }
  else {
    *(long *)(this + 0x28) = param_1;
  }
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
  QQuickImageProviderOptions::~QQuickImageProviderOptions(aQStack_8);
  return;
}

