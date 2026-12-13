// 功能：stringbuf：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::stringbuf::operator=
// address: 0x38c3d0
// body: available
// range: 0x38c3d0-0x38c623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::stringbuf&&) */

stringbuf * __thiscall std::__cxx11::stringbuf::operator=(stringbuf *this,stringbuf *param_1)

{
  ulong uVar1;
  ulong uVar2;
  stringbuf *__dest;
  stringbuf *psVar3;
  long lVar4;
  stringbuf *__src;
  long lVar5;
  size_t __n;
  undefined8 uVar6;
  locale alStack_48 [8];
  locale alStack_40 [8];
  stringbuf *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar5 = *(long *)(param_1 + 0x20);
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar4 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 8) == 0) {
    if (lVar5 != 0) {
      uVar1 = *(ulong *)(param_1 + 0x28);
      local_18 = lVar5 - lVar4;
      local_10 = uVar1 - lVar5;
      local_8 = *(long *)(param_1 + 0x30) - lVar4;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar1;
      }
      goto LAB_0038c45c;
    }
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x18);
    local_30 = *(long *)(param_1 + 8) - lVar4;
    local_28 = *(long *)(param_1 + 0x10) - lVar4;
    local_20 = uVar2 - lVar4;
    if (lVar5 != 0) {
      uVar1 = *(ulong *)(param_1 + 0x28);
      local_18 = lVar5 - lVar4;
      local_10 = uVar1 - lVar5;
      if (uVar2 < uVar1) {
        uVar2 = uVar1;
      }
      local_8 = *(long *)(param_1 + 0x30) - lVar4;
    }
LAB_0038c45c:
    if (uVar2 != 0) {
      *(ulong *)(param_1 + 0x50) = uVar2 - lVar4;
    }
  }
  local_38 = this;
                    /* try { // try from 0038c470 to 0038c473 has its CatchHandler @ 0038c624 */
  streambuf::operator=((streambuf *)this,(streambuf *)param_1);
  locale::locale(alStack_48,(locale *)(param_1 + 0x38));
  locale::locale(alStack_40,(locale *)(this + 0x38));
                    /* try { // try from 0038c4a8 to 0038c4ab has its CatchHandler @ 0038c638 */
  (**(code **)(*(long *)this + 0x10))(this,alStack_48);
  locale::operator=((locale *)(this + 0x38),alStack_48);
  locale::~locale(alStack_40);
  locale::~locale(alStack_48);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  psVar3 = param_1 + 0x58;
  __dest = *(stringbuf **)(this + 0x48);
  __src = *(stringbuf **)(param_1 + 0x48);
  if (__src == psVar3) {
    __n = *(size_t *)(param_1 + 0x50);
    lVar4 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x58];
        lVar4 = *(long *)(param_1 + 0x50);
        __dest = *(stringbuf **)(this + 0x48);
      }
      else {
        memcpy(__dest,__src,__n);
        lVar4 = *(long *)(param_1 + 0x50);
        __dest = *(stringbuf **)(this + 0x48);
      }
    }
    *(long *)(this + 0x50) = lVar4;
    __dest[lVar4] = (stringbuf)0x0;
    psVar3 = *(stringbuf **)(param_1 + 0x48);
  }
  else {
    if (__dest == this + 0x58) {
      *(stringbuf **)(this + 0x48) = __src;
      *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    }
    else {
      uVar6 = *(undefined8 *)(this + 0x58);
      *(stringbuf **)(this + 0x48) = __src;
      *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
      if (__dest != (stringbuf *)0x0) {
        *(stringbuf **)(param_1 + 0x48) = __dest;
        *(undefined8 *)(param_1 + 0x58) = uVar6;
        psVar3 = __dest;
        goto LAB_0038c51c;
      }
    }
    *(stringbuf **)(param_1 + 0x48) = psVar3;
  }
LAB_0038c51c:
  *(undefined8 *)(param_1 + 0x50) = 0;
  *psVar3 = (stringbuf)0x0;
                    /* try { // try from 0038c534 to 0038c537 has its CatchHandler @ 0038c624 */
  _M_sync(param_1,*(char **)(param_1 + 0x48),0,0);
  lVar4 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar4 + local_30;
    *(long *)(local_38 + 0x10) = lVar4 + local_28;
    *(long *)(local_38 + 0x18) = lVar4 + local_20;
  }
  if (local_18 != -1) {
    _M_pbump(local_38,(char *)(lVar4 + local_18),(char *)(lVar4 + local_8),local_10);
  }
  return this;
}

