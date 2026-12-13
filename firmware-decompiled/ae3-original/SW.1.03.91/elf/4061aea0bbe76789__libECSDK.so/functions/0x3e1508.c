// 功能：功能未能确认；可见对 __uselocale、memchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_length
// address: 0x3e1508
// body: available
// range: 0x3e1508-0x3e16b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_length
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          ulong param_4)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  size_t __nmc;
  wchar_t awStack_290 [128];
  char *local_18 [2];
  __mbstate_t local_8;
  
  iVar8 = 0;
  local_8 = *param_1;
  local_18[0] = param_2;
  uVar4 = __uselocale(*(undefined8 *)(this + 0x10));
  lVar1 = -(param_4 * 4 + 0x1e & 0xfffffffffffffff0);
  while (param_4 != 0 && local_18[0] < param_3) {
    while( true ) {
      pcVar3 = local_18[0];
      sVar7 = (long)param_3 - (long)local_18[0];
      pcVar5 = memchr(local_18[0],0,sVar7);
      if (pcVar5 == (char *)0x0) {
        sVar6 = mbsnrtowcs((wchar_t *)((long)awStack_290 + lVar1 + 0x200),local_18,sVar7,param_4,
                           param_1);
        __nmc = sVar7;
        pcVar5 = param_3;
        pcVar2 = local_18[0];
      }
      else {
        __nmc = (long)pcVar5 - (long)pcVar3;
        sVar6 = mbsnrtowcs((wchar_t *)((long)awStack_290 + lVar1 + 0x200),local_18,__nmc,param_4,
                           param_1);
        pcVar2 = local_18[0];
      }
      local_18[0] = pcVar5;
      if (sVar6 == 0xffffffffffffffff) {
        local_18[0] = pcVar3;
        while (sVar7 = mbrtowc((wchar_t *)0x0,local_18[0],sVar7,&local_8), 1 < sVar7 + 2) {
          local_18[0] = local_18[0] + sVar7;
          sVar7 = (long)param_3 - (long)local_18[0];
        }
        *param_1 = local_8;
        iVar8 = iVar8 + ((int)local_18[0] - (int)pcVar3);
        goto LAB_003e1608;
      }
      iVar9 = (int)__nmc;
      if (pcVar2 != (char *)0x0) {
        iVar9 = (int)pcVar2 - (int)pcVar3;
        local_18[0] = pcVar2;
      }
      iVar8 = iVar8 + iVar9;
      param_4 = param_4 - sVar6;
      if ((param_3 <= local_18[0]) || (param_4 == 0)) break;
      local_8 = *param_1;
      local_18[0] = local_18[0] + 1;
      param_4 = param_4 - 1;
      iVar8 = iVar8 + 1;
      if (param_4 == 0 || param_3 <= local_18[0]) goto LAB_003e1608;
    }
  }
LAB_003e1608:
  __uselocale(uVar4);
  return iVar8;
}

