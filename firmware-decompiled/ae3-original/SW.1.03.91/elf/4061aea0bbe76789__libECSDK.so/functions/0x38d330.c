// 功能：istringstream：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::istringstream::operator=
// address: 0x38d330
// body: available
// range: 0x38d330-0x38d5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::istringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::istringstream&&) */

istringstream * __thiscall
std::__cxx11::istringstream::operator=(istringstream *this,istringstream *param_1)

{
  ios_base *this_00;
  ios_base *this_01;
  ulong uVar1;
  ios_base iVar2;
  undefined8 uVar3;
  ulong uVar4;
  istringstream *__dest;
  istringstream *piVar5;
  long lVar6;
  istringstream *__src;
  size_t __n;
  long lVar7;
  locale alStack_48 [8];
  locale alStack_40 [8];
  streambuf *local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (ios_base *)(this + *(long *)(*(long *)this + -0x18));
  this_01 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_swap(this_00,this_01);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0xd0));
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0xd0));
  uVar3 = *(undefined8 *)(this_00 + 0xd8);
  *(undefined8 *)(this_00 + 0xd8) = *(undefined8 *)(this_01 + 0xd8);
  *(undefined8 *)(this_01 + 0xd8) = uVar3;
  iVar2 = this_00[0xe0];
  this_00[0xe0] = this_01[0xe0];
  this_01[0xe0] = iVar2;
  iVar2 = this_00[0xe1];
  this_00[0xe1] = this_01[0xe1];
  this_01[0xe1] = iVar2;
  lVar7 = *(long *)(param_1 + 0x18);
  local_30 = -1;
  local_28 = -1;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar6 = *(long *)(param_1 + 0x58);
  if (lVar7 == 0) {
    lVar7 = *(long *)(param_1 + 0x30);
    if (lVar7 != 0) {
      uVar1 = *(ulong *)(param_1 + 0x38);
      local_18 = lVar7 - lVar6;
      local_10 = uVar1 - lVar7;
      local_8 = *(long *)(param_1 + 0x40) - lVar6;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = uVar1;
      }
      goto LAB_0038d444;
    }
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x28);
    local_30 = lVar7 - lVar6;
    lVar7 = *(long *)(param_1 + 0x30);
    local_28 = *(long *)(param_1 + 0x20) - lVar6;
    local_20 = uVar4 - lVar6;
    if (lVar7 != 0) {
      uVar1 = *(ulong *)(param_1 + 0x38);
      local_18 = lVar7 - lVar6;
      local_10 = uVar1 - lVar7;
      if (uVar4 < uVar1) {
        uVar4 = uVar1;
      }
      local_8 = *(long *)(param_1 + 0x40) - lVar6;
    }
LAB_0038d444:
    if (uVar4 != 0) {
      *(ulong *)(param_1 + 0x60) = uVar4 - lVar6;
    }
  }
  local_38 = (streambuf *)(this + 0x10);
                    /* try { // try from 0038d458 to 0038d50b has its CatchHandler @ 0038d5fc */
  streambuf::operator=((streambuf *)(this + 0x10),(streambuf *)(param_1 + 0x10));
  locale::locale(alStack_40,(locale *)(param_1 + 0x48));
  locale::locale(alStack_48,(locale *)(this + 0x48));
  locale::operator=((locale *)(this + 0x48),alStack_40);
  locale::~locale(alStack_48);
  locale::~locale(alStack_40);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  piVar5 = param_1 + 0x68;
  __src = *(istringstream **)(param_1 + 0x58);
  __dest = *(istringstream **)(this + 0x58);
  if (__src == piVar5) {
    __n = *(size_t *)(param_1 + 0x60);
    lVar6 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x68];
        lVar6 = *(long *)(param_1 + 0x60);
        __dest = *(istringstream **)(this + 0x58);
      }
      else {
        memcpy(__dest,__src,__n);
        lVar6 = *(long *)(param_1 + 0x60);
        __dest = *(istringstream **)(this + 0x58);
      }
    }
    *(long *)(this + 0x60) = lVar6;
    __dest[lVar6] = (istringstream)0x0;
    piVar5 = *(istringstream **)(param_1 + 0x58);
  }
  else {
    if (__dest == this + 0x68) {
      *(istringstream **)(this + 0x58) = __src;
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    }
    else {
      uVar3 = *(undefined8 *)(this + 0x68);
      *(istringstream **)(this + 0x58) = __src;
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
      if (__dest != (istringstream *)0x0) {
        *(istringstream **)(param_1 + 0x58) = __dest;
        *(undefined8 *)(param_1 + 0x68) = uVar3;
        piVar5 = __dest;
        goto LAB_0038d4f0;
      }
    }
    *(istringstream **)(param_1 + 0x58) = piVar5;
  }
LAB_0038d4f0:
  *(undefined8 *)(param_1 + 0x60) = 0;
  *piVar5 = (istringstream)0x0;
  stringbuf::_M_sync((stringbuf *)(param_1 + 0x10),*(char **)(param_1 + 0x58),0,0);
  lVar6 = *(long *)(local_38 + 0x48);
  if (local_30 != -1) {
    *(long *)(local_38 + 8) = lVar6 + local_30;
    *(long *)(local_38 + 0x10) = lVar6 + local_28;
    *(long *)(local_38 + 0x18) = lVar6 + local_20;
  }
  if (local_18 != -1) {
    stringbuf::_M_pbump((stringbuf *)local_38,(char *)(lVar6 + local_18),(char *)(lVar6 + local_8),
                        local_10);
  }
  return this;
}

