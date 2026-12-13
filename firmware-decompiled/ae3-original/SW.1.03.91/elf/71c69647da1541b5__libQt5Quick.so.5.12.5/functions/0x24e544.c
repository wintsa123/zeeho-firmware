// 功能：功能未能确认；可见对 QColor::setNamedColor、QVariant 的调用。
// rea decompile_all
// name: FUN_0024e544
// address: 0x24e544
// body: available
// range: 0x24e544-0x24e6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0024e544(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,Private *param_7)

{
  char cVar1;
  int iVar2;
  Private *pPVar3;
  Private *this;
  char local_a1;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  int local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  Private aPStack_58 [16];
  Private aPStack_48 [72];
  
  QColor::setNamedColor((QString *)local_88);
  if (local_88[0] != 0) {
    FUN_0024e3b8(aPStack_48,(QString *)local_88);
    std::swap<QVariant::Private>(param_7,aPStack_48);
    QVariant::~QVariant((QVariant *)aPStack_48);
    return '\x01';
  }
  local_a1 = '\0';
  local_a0 = FUN_0024cdf0(param_6,&local_a1);
  uStack_9c = param_2;
  if (local_a1 == '\0') {
    local_98 = FUN_0024cee8(param_6,&local_a1);
    uStack_94 = param_2;
    local_90 = param_3;
    if (local_a1 == '\0') {
      local_78 = FUN_0024d01c(param_6,&local_a1);
      uStack_74 = param_2;
      local_70 = param_3;
      uStack_6c = param_4;
      if (local_a1 == '\0') {
        local_68 = FUN_0024d1e4(param_6,&local_a1);
        uStack_64 = param_2;
        local_60 = param_3;
        uStack_5c = param_4;
        if (local_a1 == '\0') {
          FUN_0024d3bc(aPStack_48,param_6,&local_a1);
          if (local_a1 == '\0') {
            return '\0';
          }
          this = aPStack_58;
          iVar2 = 0x51;
          pPVar3 = aPStack_48;
          goto LAB_0024e5e4;
        }
        pPVar3 = (Private *)&local_68;
        iVar2 = 0x55;
      }
      else {
        pPVar3 = (Private *)&local_78;
        iVar2 = 0x54;
      }
    }
    else {
      pPVar3 = (Private *)&local_98;
      iVar2 = 0x53;
    }
  }
  else {
    pPVar3 = (Private *)&local_a0;
    iVar2 = 0x52;
  }
  this = aPStack_48;
LAB_0024e5e4:
  cVar1 = local_a1;
  QVariant::QVariant((QVariant *)this,iVar2,pPVar3,0);
  std::swap<QVariant::Private>(param_7,this);
  QVariant::~QVariant((QVariant *)this);
  return cVar1;
}

