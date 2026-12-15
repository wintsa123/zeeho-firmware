// 功能：功能未能确认；可见对 Json::valueToString_abi_cxx11_、strlen 的调用。
// rea decompile_all
// name: FUN_001df0a4
// address: 0x1df0a4
// body: available
// range: 0x1df0a4-0x1df0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001df0a4(long *param_1,double *param_2)

{
  char *__s;
  byte bVar1;
  char cVar2;
  size_t sVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint *__s_00;
  uint *puVar6;
  undefined1 *apuStack_198 [2];
  undefined1 auStack_188 [16];
  ostream aoStack_178 [376];
  
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 == 2) {
    Json::valueToString_abi_cxx11_((Json *)*param_2,2);
    return param_1;
  }
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      *param_1 = (long)(param_1 + 2);
      FUN_001ddc00(param_1,"");
      return param_1;
    }
    if (bVar1 == 1) {
      Json::valueToString_abi_cxx11_((Json *)*param_2,1);
      return param_1;
    }
  }
  else {
    if (bVar1 == 4) {
      __s_00 = (uint *)*param_2;
      if (__s_00 == (uint *)0x0) {
        *param_1 = (long)(param_1 + 2);
        FUN_001ddc00(param_1,"");
        return param_1;
      }
      if ((*(byte *)((long)param_2 + 9) & 1) == 0) {
        uVar4 = strlen((char *)__s_00);
        puVar6 = __s_00;
      }
      else {
        puVar6 = __s_00 + 1;
        uVar4 = (ulong)*__s_00;
      }
      *param_1 = (long)(param_1 + 2);
      FUN_001ddc00(param_1,puVar6,(long)puVar6 + (uVar4 & 0xffffffff));
      return param_1;
    }
    if (bVar1 < 4) {
      Json::valueToString_abi_cxx11_(*param_2);
      return param_1;
    }
    if (bVar1 == 5) {
      cVar2 = *(char *)param_2;
      *param_1 = (long)(param_1 + 2);
      __s = "true";
      if (cVar2 == '\0') {
        __s = "false";
      }
      sVar3 = strlen(__s);
      FUN_001ddc00(param_1,__s,__s + sVar3);
      return param_1;
    }
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_178,0x10);
  std::operator<<(aoStack_178,"Type is not convertible to string");
  std::__cxx11::stringbuf::str();
  uVar5 = Json::throwLogicError((string *)apuStack_198);
  if (apuStack_198[0] != auStack_188) {
    operator_delete(apuStack_198[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_178);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}

