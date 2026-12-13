// 功能：功能未能确认；可见对 hex、dec 的调用。
// rea decompile_all
// name: operator<<
// address: 0x260f38
// body: available
// range: 0x260f38-0x26112f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSGNode const*) */

undefined8 operator<<(undefined8 param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  QDebug aQStack_10 [8];
  QDebug aQStack_8 [8];
  
  if (param_3 == (long *)0x0) {
    FUN_00229d88(param_2,"Node(null)");
    goto LAB_00260f64;
  }
  switch((int)param_3[2]) {
  case 1:
    FUN_00229d3c(aQStack_10,param_2);
    operator<<(aQStack_8,aQStack_10,param_3);
    break;
  case 2:
    FUN_00229d3c(aQStack_10,param_2);
    operator<<(aQStack_8,aQStack_10,param_3);
    break;
  case 3:
    FUN_00229d3c(aQStack_10,param_2);
    FUN_00260a10(aQStack_8,aQStack_10,param_3);
    break;
  case 4:
    FUN_00229d3c(aQStack_10,param_2);
    operator<<(aQStack_8,aQStack_10,param_3);
    break;
  case 5:
    FUN_00229d3c(aQStack_10,param_2);
    operator<<(aQStack_8,aQStack_10,param_3);
    break;
  case 6:
    pcVar4 = "RenderNode(";
    goto LAB_00261098;
  default:
    pcVar4 = "Node(";
LAB_00261098:
    puVar2 = (undefined8 *)FUN_00229d88(param_2,pcVar4);
    hex((QTextStream *)*puVar2);
    puVar2 = (undefined8 *)FUN_002611a4(puVar2,param_3);
    dec((QTextStream *)*puVar2);
    uVar3 = FUN_00229d88(puVar2,"flags=");
    puVar2 = (undefined8 *)FUN_00252eb0(uVar3,*(undefined4 *)((long)param_3 + 0x3c));
    dec((QTextStream *)*puVar2);
    cVar1 = (**(code **)(*param_3 + 0x10))(param_3);
    pcVar4 = "*BLOCKED*";
    if (cVar1 == '\0') {
      pcVar4 = "";
    }
    FUN_00229d88(puVar2,pcVar4);
    FUN_00261154(param_2,0x29);
    goto LAB_00260f64;
  }
  QDebug::~QDebug(aQStack_8);
  QDebug::~QDebug(aQStack_10);
LAB_00260f64:
  FUN_00229d3c(param_1,param_2);
  return param_1;
}

