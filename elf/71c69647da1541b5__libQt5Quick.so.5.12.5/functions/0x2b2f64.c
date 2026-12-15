// 功能：功能未能确认；可见对 memcmp、QObject::setProperty 的调用。
// rea decompile_all
// name: FUN_002b2f64
// address: 0x2b2f64
// body: available
// range: 0x2b2f64-0x2b3053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2f64(long param_1,QByteArray *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar3 = *(long *)(param_1 + 0x58);
  lVar2 = *(long *)param_2;
  if ((*(int *)(lVar3 + 4) != *(int *)(lVar2 + 4)) ||
     (iVar1 = memcmp((void *)(lVar3 + *(long *)(lVar3 + 0x10)),
                     (void *)(lVar2 + *(long *)(lVar2 + 0x10)),(long)*(int *)(lVar3 + 4)),
     iVar1 != 0)) {
    if (*(char **)(param_1 + 0x68) != (char *)0x0) {
      local_8 = 0x80000000;
      local_10 = 0;
      QObject::setProperty(*(char **)(param_1 + 0x68),(QVariant *)(lVar3 + *(long *)(lVar3 + 0x10)))
      ;
      QVariant::~QVariant((QVariant *)&local_10);
      pcVar4 = *(char **)(param_1 + 0x68);
      lVar2 = *(long *)param_2;
      lVar3 = *(long *)(lVar2 + 0x10);
      local_18 = *(undefined8 *)(param_1 + 0x70);
      QVariant::QVariant((QVariant *)&local_10,0x27,&local_18,1);
      QObject::setProperty(pcVar4,(QVariant *)(lVar2 + lVar3));
      QVariant::~QVariant((QVariant *)&local_10);
    }
    QByteArray::operator=((QByteArray *)(param_1 + 0x58),param_2);
    FUN_002aefa8(param_1,param_2);
  }
  return;
}

