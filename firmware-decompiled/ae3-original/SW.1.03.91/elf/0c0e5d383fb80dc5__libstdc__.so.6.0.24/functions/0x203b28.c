// 功能：功能未能确认；可见对 memcpy、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_00203b28
// address: 0x203b28
// body: available
// range: 0x203b28-0x203dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x203bb4 to 0x1895c0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x203bf4 to 0x18bec0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00203b28(long param_1,uint param_2,ctype *param_3,ctype *param_4,long param_5,
                 size_t param_6)

{
  uint uVar1;
  ctype cVar2;
  ctype cVar3;
  ctype *this;
  size_t __n;
  
  uVar1 = *(uint *)(param_1 + 0x18) & 0xb0;
  __n = param_5 - param_6;
  if (uVar1 == 0x20) {
    if (param_6 != 0) {
      memcpy(param_3,param_4,param_6);
    }
    if (__n == 0) {
      return;
    }
    memset(param_3 + param_6,param_2 & 0xff,__n);
    return;
  }
  if (uVar1 != 0x10) goto joined_r0x00203b74;
  this = std::use_facet<std::ctype<char>>((locale *)(param_1 + 0xd0));
  if (this[0x38] == (ctype)0x0) {
    std::ctype<char>::_M_widen_init((ctype<char> *)this);
    cVar2 = (ctype)0x2d;
    if (*(code **)(*(long *)this + 0x30) != std::ctype<char>::do_widen) {
      cVar2 = (ctype)(**(code **)(*(long *)this + 0x30))(this);
    }
    cVar3 = *param_4;
    if (cVar3 != cVar2) {
      if (this[0x38] != (ctype)0x0) goto LAB_00203c24;
      cVar2 = (ctype)FUN_001ff458(this,0x2b);
      cVar3 = *param_4;
      if (cVar3 != cVar2) {
        if (this[0x38] != (ctype)0x0) goto LAB_00203c30;
        cVar2 = (ctype)FUN_001ff458(this,0x30);
        cVar3 = *param_4;
        if ((long)param_6 < 2 || cVar3 != cVar2) goto joined_r0x00203b74;
        if (this[0x38] != (ctype)0x0) goto LAB_00203c80;
        cVar3 = (ctype)FUN_001ff458(this,0x78);
        cVar2 = param_4[1];
        if (cVar2 != cVar3) {
          if (this[0x38] != (ctype)0x0) goto LAB_00203c90;
          cVar3 = (ctype)FUN_001ff458(this,0x58);
          cVar2 = param_4[1];
          goto LAB_00203c94;
        }
        cVar3 = *param_4;
        goto LAB_00203ca0;
      }
    }
  }
  else {
    cVar3 = *param_4;
    cVar2 = cVar3;
    if (this[0x66] != cVar3) {
LAB_00203c24:
      cVar2 = cVar3;
      if (this[100] != cVar3) {
LAB_00203c30:
        if (this[0x69] != cVar3 || (long)param_6 < 2) goto joined_r0x00203b74;
LAB_00203c80:
        cVar2 = param_4[1];
        if (this[0xb1] != cVar2) {
LAB_00203c90:
          cVar3 = this[0x91];
LAB_00203c94:
          if (cVar3 != cVar2) goto joined_r0x00203b74;
          cVar3 = *param_4;
        }
LAB_00203ca0:
        *param_3 = cVar3;
        param_6 = param_6 - 2;
        param_3[1] = param_4[1];
        param_3 = param_3 + 2;
        param_4 = param_4 + 2;
        goto joined_r0x00203b74;
      }
    }
  }
  *param_3 = cVar2;
  param_4 = param_4 + 1;
  param_6 = param_6 - 1;
  param_3 = param_3 + 1;
joined_r0x00203b74:
  if (__n != 0) {
    memset(param_3,param_2 & 0xff,__n);
  }
  if (param_6 == 0) {
    return;
  }
  memcpy(param_3 + __n,param_4,param_6);
  return;
}

