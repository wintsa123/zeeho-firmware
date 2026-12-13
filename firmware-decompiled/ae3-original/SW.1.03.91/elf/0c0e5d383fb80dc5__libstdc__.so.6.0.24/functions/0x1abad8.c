// 功能：功能未能确认；可见对 __uselocale、dgettext 的调用。
// rea decompile_all
// name: std::messages<wchar_t>::do_get
// address: 0x1abad8
// body: available
// range: 0x1abad8-0x1abcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::messages<wchar_t>::do_get(int, int, int, std::wstring const&) const */

void std::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  codecvt *pcVar5;
  char *__s;
  size_t sVar6;
  ulong *puVar7;
  long lVar8;
  wstring *in_x4;
  wstring *in_x8;
  long lVar9;
  ulong __n;
  undefined8 uVar10;
  allocator aaStack_94 [4];
  allocator aaStack_20 [8];
  undefined8 local_18;
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  if ((-1 < param_2) && (*(long *)(*(long *)in_x4 + -0x18) != 0)) {
    uVar3 = FUN_001b28b8(*(long *)(*(long *)in_x4 + -0x18),param_2,param_3);
    lVar4 = FUN_001b2788(uVar3,param_2);
    if (lVar4 != 0) {
      pcVar5 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(lVar4 + 0x10));
      local_18 = 0;
      lVar9 = *(long *)(*(long *)in_x4 + -0x18);
      iVar2 = (**(code **)(*(long *)pcVar5 + 0x40))();
      lVar8 = *(long *)in_x4;
      lVar9 = iVar2 * lVar9;
      lVar1 = -(lVar9 + 0x1fU & 0xfffffffffffffff0);
      (**(code **)(*(long *)pcVar5 + 0x10))
                (pcVar5,&local_18,lVar8,lVar8 + *(long *)(lVar8 + -0x18) * 4,auStack_10,
                 aaStack_20 + lVar1 + -0x70,aaStack_20 + lVar9 + lVar1 + -0x70,&local_8);
      *local_8 = 0;
      uVar10 = *(undefined8 *)(lVar4 + 8);
      uVar3 = __uselocale(*(undefined8 *)((ulong)(uint)param_1 + 0x10));
      __s = (char *)dgettext(uVar10,aaStack_20 + lVar1 + -0x70);
      __uselocale(uVar3);
      if (aaStack_20 + lVar1 + -0x70 != (allocator *)__s) {
        local_18 = 0;
        sVar6 = strlen(__s);
        lVar8 = (sVar6 + 1) * 4;
        lVar4 = -(lVar8 + 0x1eU & 0xfffffffffffffff0);
        (**(code **)(*(long *)pcVar5 + 0x20))
                  (pcVar5,&local_18,__s,__s + sVar6,auStack_10,aaStack_20 + lVar4 + lVar1 + -0x70,
                   aaStack_20 + lVar8 + lVar4 + lVar1 + -0x74,&local_8);
        if ((allocator *)local_8 == aaStack_20 + lVar4 + lVar1 + -0x70) {
          *(undefined **)in_x8 = &DAT_00293bf0;
          return;
        }
        __n = (long)local_8 - (long)(aaStack_20 + lVar4 + lVar1 + -0x70) >> 2;
        puVar7 = (ulong *)std::wstring::_Rep::_S_create(__n,0,aaStack_20);
        if (__n == 1) {
          *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(aaStack_20 + lVar4 + lVar1 + -0x70);
        }
        else if (__n != 0) {
          wmemcpy((wchar_t *)(puVar7 + 3),(wchar_t *)(aaStack_20 + lVar4 + lVar1 + -0x70),__n);
        }
        if (puVar7 == &std::wstring::_Rep::_S_empty_rep_storage) {
          *(undefined **)in_x8 = &DAT_00293bf0;
          return;
        }
        *puVar7 = __n;
        *(undefined4 *)(puVar7 + 2) = 0;
        *(undefined4 *)
         ((long)puVar7 + ((long)local_8 - (long)(aaStack_20 + lVar4 + lVar1 + -0x70)) + 0x18) = 0;
        *(ulong **)in_x8 = puVar7 + 3;
        return;
      }
    }
  }
  std::wstring::wstring(in_x8,in_x4);
  return;
}

