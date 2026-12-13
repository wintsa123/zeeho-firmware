// 功能：功能未能确认；可见对 __cxx11::wstring::empty、__cxx11::wstring::wstring 的调用。
// rea decompile_all
// name: std::__cxx11::messages<wchar_t>::do_get
// address: 0x1c6738
// body: available
// range: 0x1c6738-0x1c69bb inclusive
// range: 0x1c69d0-0x1c69e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::messages<wchar_t>::do_get(int, int, int, std::__cxx11::wstring const&) const */

void std::__cxx11::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  codecvt *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  wstring *in_x4;
  wstring *in_x8;
  wchar_t awStack_2c0 [128];
  undefined1 *local_68;
  undefined1 auStack_60 [8];
  wchar_t *local_58;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  allocator<wchar_t> aaStack_40 [8];
  wchar_t *local_38;
  size_t local_30;
  char *local_28;
  char *local_20;
  long local_18;
  codecvt *local_10;
  long local_8;
  
  if ((param_2 < 0) || (cVar2 = __cxx11::wstring::empty(in_x4), cVar2 != '\0')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    __cxx11::wstring::wstring(in_x8,in_x4);
  }
  else {
    uVar5 = FUN_001cbecc();
    local_8 = FUN_001cbdd8(uVar5,param_2);
    if (local_8 == 0) {
      __cxx11::wstring::wstring(in_x8,in_x4);
    }
    else {
      local_10 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(local_8 + 0x10));
      local_48 = 0;
      lVar6 = __cxx11::wstring::size(in_x4);
      iVar4 = FUN_001c2308(local_10);
      pcVar1 = local_10;
      local_18 = lVar6 * iVar4;
      lVar6 = -(local_18 + 0x1fU & 0xfffffffffffffff0);
      local_20 = (char *)((long)awStack_2c0 + lVar6 + 0x200);
      uVar5 = __cxx11::wstring::data(in_x4);
      lVar7 = __cxx11::wstring::data(in_x4);
      lVar8 = __cxx11::wstring::size(in_x4);
      FUN_001c2334(pcVar1,&local_48,uVar5,lVar7 + lVar8 * 4,auStack_60,local_20,local_20 + local_18,
                   &local_68);
      *local_68 = 0;
      local_28 = (char *)FUN_001c6410(*(undefined8 *)((ulong)(uint)param_1 + 0x10),
                                      *(undefined8 *)((ulong)(uint)param_1 + 0x18),
                                      *(undefined8 *)(local_8 + 8),local_20);
      if (local_28 == local_20) {
        __cxx11::wstring::wstring(in_x8,in_x4);
      }
      else {
        local_48 = 0;
        local_30 = strlen(local_28);
        local_38 = (wchar_t *)
                   ((long)awStack_2c0 +
                   (lVar6 - ((local_30 + 1) * 4 + 0x1e & 0xfffffffffffffff0)) + 0x200);
        FUN_001c2398(local_10,&local_48,local_28,local_28 + local_30,auStack_50,local_38,
                     local_38 + local_30,&local_58);
        allocator<wchar_t>::allocator(aaStack_40);
                    /* try { // try from 001c69ac to 001c69af has its CatchHandler @ 001c69bc */
        __cxx11::wstring::wstring<wchar_t*>(in_x8,local_38,local_58,(allocator *)aaStack_40);
        allocator<wchar_t>::~allocator(aaStack_40);
      }
    }
  }
  return;
}

