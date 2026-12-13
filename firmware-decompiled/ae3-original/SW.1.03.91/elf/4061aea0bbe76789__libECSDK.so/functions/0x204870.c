// 功能：功能未能确认；可见对 ecLog、CtrlService::sendStart 的调用。
// rea decompile_all
// name: CarbitECSDK::Mirror::start
// address: 0x204870
// body: available
// range: 0x204870-0x204a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Mirror::start() */

int __thiscall CarbitECSDK::Mirror::start(Mirror *this)

{
  uchar uVar1;
  int iVar2;
  CtrlService *this_00;
  undefined8 uVar3;
  DataService *this_01;
  
  if ((this[8] != (Mirror)0x0) ||
     (this_00 = *(CtrlService **)(this + 0x18), this_00 == (CtrlService *)0x0)) {
    iVar2 = (**(code **)(*(long *)this + 0x10))(this,this + 0x58,this + 0x4c,this + 0x50);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*(long *)this + 0x48))(this);
      ecLog(1,4,"ERROR","[%s]start: failed to sendConfig",uVar3);
      return iVar2;
    }
    this_00 = *(CtrlService **)(this + 0x18);
    if (this_00 == (CtrlService *)0x0) {
      uVar3 = (**(code **)(*(long *)this + 0x48))(this);
      ecLog(1,4,"ERROR","[%s]initialize: mirror not configured",uVar3);
      return -3;
    }
  }
  this[9] = (Mirror)0x1;
  iVar2 = CtrlService::sendStart(this_00);
  if (iVar2 == 0) {
    uVar1 = *(uchar *)(*(long *)(this + 0x18) + 0xb8);
    this_01 = operator_new(600);
                    /* try { // try from 002049a0 to 002049a3 has its CatchHandler @ 00204a7c */
    DataService::DataService
              (this_01,(string *)(this + 0x20),*(int *)(this + 0x44),(uint)(byte)this[0x9c],
               *(int *)(this + 0x4c),*(int *)(this + 0x50),uVar1,*(uint *)(this + 0x48),
               *(IECCallback **)(this + 0x1d8),this);
    *(DataService **)(this + 0x10) = this_01;
    iVar2 = DataService::start(this_01);
    if (iVar2 == 0) {
      this[8] = (Mirror)0x1;
      this[9] = (Mirror)0x0;
      this[0x1e8] = (Mirror)0x0;
      ecLog(1,1,"DEBUG","[Mirror]start: finish");
      iVar2 = 0;
    }
    else {
      iVar2 = -3;
      uVar3 = (**(code **)(*(long *)this + 0x48))(this);
      ecLog(1,4,"ERROR","[%s]initialize: failed to start DataService",uVar3);
    }
  }
  else {
    uVar3 = (**(code **)(*(long *)this + 0x48))(this);
    ecLog(1,4,"ERROR","[%s]start: failed to sendStart",uVar3);
    if ((this[8] == (Mirror)0x0) && (1 < iVar2 + 7U)) {
      stop(this);
      return iVar2;
    }
  }
  return iVar2;
}

