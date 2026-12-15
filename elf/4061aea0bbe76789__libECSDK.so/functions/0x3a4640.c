// 功能：功能未能确认；可见对 memcpy、_M_widen_init 的调用。
// rea decompile_all
// name: std::__pad<char,std::char_traits<char>>::_S_pad
// address: 0x3a4640
// body: available
// range: 0x3a4640-0x3a48e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a46cc to 0x1e6ca0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a470c to 0x1ef920 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__pad<char, std::char_traits<char> >::_S_pad(std::ios_base&, char, char*, char const*, long,
   long) */

void std::__pad<char,std::char_traits<char>>::_S_pad
               (ios_base *param_1,char param_2,char *param_3,char *param_4,long param_5,long param_6
               )

{
  ctype cVar1;
  ctype cVar2;
  ctype *this;
  size_t __n;
  
  __n = param_5 - param_6;
  if ((*(uint *)(param_1 + 0x18) & 0xb0) == 0x20) {
    if (param_6 != 0) {
      memcpy(param_3,param_4,param_6);
    }
    if (__n == 0) {
      return;
    }
    memset(param_3 + param_6,(uint)(byte)param_2,__n);
    return;
  }
  if ((*(uint *)(param_1 + 0x18) & 0xb0) != 0x10) goto joined_r0x003a468c;
  this = use_facet<std::ctype<char>>((locale *)(param_1 + 0xd0));
  if (this[0x38] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    cVar1 = (ctype)0x2d;
    if (*(code **)(*(long *)this + 0x30) != ctype<char>::do_widen) {
      cVar1 = (ctype)(**(code **)(*(long *)this + 0x30))(this);
    }
    cVar2 = (ctype)*param_4;
    if (cVar2 != cVar1) {
      if (this[0x38] != (ctype)0x0) goto LAB_003a473c;
      cVar1 = (ctype)FUN_0039fe70(this,0x2b);
      cVar2 = (ctype)*param_4;
      if (cVar2 != cVar1) {
        if (this[0x38] != (ctype)0x0) goto LAB_003a4748;
        cVar1 = (ctype)FUN_0039fe70(this,0x30);
        cVar2 = (ctype)*param_4;
        if (param_6 < 2 || cVar2 != cVar1) goto joined_r0x003a468c;
        if (this[0x38] != (ctype)0x0) goto LAB_003a4798;
        cVar2 = (ctype)FUN_0039fe70(this,0x78);
        cVar1 = *(ctype *)(param_4 + 1);
        if (cVar1 != cVar2) {
          if (this[0x38] != (ctype)0x0) goto LAB_003a47a8;
          cVar2 = (ctype)FUN_0039fe70(this,0x58);
          cVar1 = *(ctype *)(param_4 + 1);
          goto LAB_003a47ac;
        }
        cVar2 = (ctype)*param_4;
        goto LAB_003a47b8;
      }
    }
  }
  else {
    cVar2 = (ctype)*param_4;
    cVar1 = cVar2;
    if (this[0x66] != cVar2) {
LAB_003a473c:
      cVar1 = cVar2;
      if (this[100] != cVar2) {
LAB_003a4748:
        if (this[0x69] != cVar2 || param_6 < 2) goto joined_r0x003a468c;
LAB_003a4798:
        cVar1 = *(ctype *)(param_4 + 1);
        if (this[0xb1] != cVar1) {
LAB_003a47a8:
          cVar2 = this[0x91];
LAB_003a47ac:
          if (cVar2 != cVar1) goto joined_r0x003a468c;
          cVar2 = (ctype)*param_4;
        }
LAB_003a47b8:
        *param_3 = (char)cVar2;
        param_6 = param_6 - 2;
        param_3[1] = param_4[1];
        param_3 = param_3 + 2;
        param_4 = param_4 + 2;
        goto joined_r0x003a468c;
      }
    }
  }
  *param_3 = (char)cVar1;
  param_4 = param_4 + 1;
  param_6 = param_6 - 1;
  param_3 = param_3 + 1;
joined_r0x003a468c:
  if (__n != 0) {
    memset(param_3,(uint)(byte)param_2,__n);
  }
  if (param_6 == 0) {
    return;
  }
  memcpy(param_3 + __n,param_4,param_6);
  return;
}

