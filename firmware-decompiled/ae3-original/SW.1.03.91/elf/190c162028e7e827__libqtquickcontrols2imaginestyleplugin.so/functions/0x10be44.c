// 功能：功能未能确认；可见对 QVariant::cmp、QVariant 的调用。
// rea decompile_all
// name: FUN_0010be44
// address: 0x10be44
// body: available
// range: 0x10be44-0x10bf8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010be44(long param_1,long *param_2)

{
  undefined8 *puVar1;
  Data *pDVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  Data *pDVar8;
  Data *pDVar9;
  long lVar10;
  QVariant *this;
  Data *local_8;
  
  if (*(long *)(param_1 + 0x60) == *param_2) {
    return;
  }
  lVar10 = param_1 + 0x60;
  iVar4 = FUN_0010c1c4(lVar10);
  iVar5 = FUN_0010c1c4(param_2);
  if (iVar4 == iVar5) {
    lVar6 = FUN_0010c1d4(lVar10);
    lVar7 = FUN_0010c1e8(lVar10);
    FUN_0010c1d4(param_2);
    lVar10 = 0;
    do {
      if (lVar7 == lVar6 + lVar10) {
        return;
      }
      puVar1 = (undefined8 *)(lVar6 + lVar10);
      lVar10 = lVar10 + 8;
      cVar3 = QVariant::cmp((QVariant *)*puVar1);
    } while (cVar3 != '\0');
  }
  if (*(long *)(param_1 + 0x60) != *param_2) {
    FUN_0010c42c(&local_8,param_2);
    pDVar8 = *(Data **)(param_1 + 0x60);
    *(Data **)(param_1 + 0x60) = local_8;
    local_8 = pDVar8;
    cVar3 = FUN_0010c0f0();
    pDVar8 = local_8;
    if (cVar3 == '\0') {
      pDVar2 = local_8 + (long)*(int *)(local_8 + 8) * 8 + 0x10;
      pDVar9 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
      while (pDVar2 != pDVar9) {
        pDVar9 = pDVar9 + -8;
        this = *(QVariant **)pDVar9;
        if (this != (QVariant *)0x0) {
          QVariant::~QVariant(this);
          operator_delete(this);
        }
      }
      QListData::dispose(pDVar8);
    }
  }
  cVar3 = FUN_0010af2c(param_1);
  if ((cVar3 != '\0') && (*(char *)(param_1 + 0x39) != '\0')) {
    FUN_0010b808(param_1);
  }
  return;
}

