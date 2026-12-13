// 功能：功能未能确认；可见对 QHashData::willGrow 的调用。
// rea decompile_all
// name: FUN_003524f4
// address: 0x3524f4
// body: available
// range: 0x3524f4-0x3526a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003524f4(long *param_1,long *param_2,int *param_3,char *param_4)

{
  long *plVar1;
  char cVar2;
  undefined8 *puVar3;
  QHashData *this;
  undefined8 uVar4;
  double dVar5;
  long *local_18;
  undefined4 local_c;
  undefined8 local_8;
  
  local_18 = param_2;
  if (*param_4 == '\0') {
    dVar5 = (double)(**(code **)(*param_2 + 0x10))(param_2);
    if (*(double *)(param_4 + 8) <= dVar5) {
      dVar5 = (double)(**(code **)(*local_18 + 0x20))();
      *(double *)(param_4 + 0x20) = *(double *)(param_4 + 0x20) + dVar5;
    }
    else {
      (**(code **)(*param_1 + 0xb8))(param_1,local_18,param_4);
    }
  }
  plVar1 = param_1 + 0xbd;
  if (param_3[2] < 0) {
    local_8 = 0xffffffff;
    FUN_00357404(plVar1);
    QHashData::willGrow((QHashData *)param_1[0xbd]);
    uVar4 = FUN_003574e8(plVar1,&local_8,&local_c);
    FUN_00357520(plVar1,local_c,&local_8,&local_18,uVar4);
  }
  else {
    local_8 = CONCAT44(((int)local_18[2] - *param_3) + param_3[3],param_3[2]);
    FUN_00357404(plVar1);
    puVar3 = (undefined8 *)FUN_003574e8(plVar1,&local_8,&local_c);
    this = (QHashData *)*puVar3;
    if (this == (QHashData *)param_1[0xbd]) {
      cVar2 = QHashData::willGrow(this);
      if (cVar2 != '\0') {
        puVar3 = (undefined8 *)FUN_00357488(plVar1,&local_8,local_c);
      }
      FUN_00357520(plVar1,local_c,&local_8,&local_18,puVar3);
    }
    else {
      *(long **)(this + 0x18) = local_18;
    }
    FUN_0034ed68(local_18,param_1[0xdf],3,1);
  }
  if ((param_4[0x10] == '\0') &&
     (puVar3 = (undefined8 *)FUN_00229d14(param_1 + 0xb2), (long *)*puVar3 == local_18)) {
    param_4[0x10] = '\x01';
  }
  return;
}

