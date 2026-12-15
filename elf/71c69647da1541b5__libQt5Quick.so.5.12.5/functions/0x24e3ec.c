// 功能：功能未能确认；可见对 QColor::setNamedColor、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0024e3ec
// address: 0x24e3ec
// body: available
// range: 0x24e3ec-0x24e543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0024e3ec(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined4 param_6,undefined8 param_7,Private *param_8)

{
  Private *this;
  int iVar1;
  Private *pPVar2;
  undefined1 local_59;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  Private aPStack_48 [72];
  
  local_59 = 0;
  switch(param_6) {
  case 0x43:
    this = aPStack_48;
    QColor::setNamedColor((QString *)&local_58);
    FUN_0024e3b8(this,(QString *)&local_58);
    std::swap<QVariant::Private>(param_8,this);
    goto LAB_0024e45c;
  default:
    return 0;
  case 0x51:
    pPVar2 = aPStack_48;
    FUN_0024d3bc(pPVar2,param_7,&local_59);
    this = (Private *)&local_58;
    iVar1 = 0x51;
    break;
  case 0x52:
    local_58 = FUN_0024cdf0(param_7,&local_59);
    this = aPStack_48;
    pPVar2 = (Private *)&local_58;
    iVar1 = 0x52;
    uStack_54 = param_2;
    break;
  case 0x53:
    local_58 = FUN_0024cee8(param_7,&local_59);
    this = aPStack_48;
    pPVar2 = (Private *)&local_58;
    iVar1 = 0x53;
    uStack_54 = param_2;
    local_50 = param_3;
    break;
  case 0x54:
    local_58 = FUN_0024d01c(param_7,&local_59);
    this = aPStack_48;
    pPVar2 = (Private *)&local_58;
    iVar1 = 0x54;
    uStack_54 = param_2;
    local_50 = param_3;
    uStack_4c = param_4;
    break;
  case 0x55:
    local_58 = FUN_0024d1e4(param_7,&local_59);
    this = aPStack_48;
    pPVar2 = (Private *)&local_58;
    iVar1 = 0x55;
    uStack_54 = param_2;
    local_50 = param_3;
    uStack_4c = param_4;
  }
  QVariant::QVariant((QVariant *)this,iVar1,pPVar2,0);
  std::swap<QVariant::Private>(param_8,this);
LAB_0024e45c:
  QVariant::~QVariant((QVariant *)this);
  return 1;
}

