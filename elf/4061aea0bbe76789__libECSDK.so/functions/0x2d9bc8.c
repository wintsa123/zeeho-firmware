// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::key
// address: 0x2d9bc8
// body: available
// range: 0x2d9bc8-0x2d9d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::key(std::__cxx11::string&) */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::key(json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
      *this,string *param_1)

{
  long *plVar1;
  long lVar2;
  size_t sVar3;
  void *__s2;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar11 = *(long *)(*(long *)(*(long *)(this + 0x18) + -8) + 8);
  lVar2 = lVar11 + 8;
  if (*(long *)(lVar11 + 0x10) == 0) {
    lVar7 = lVar2;
  }
  else {
    __s2 = *(void **)param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    lVar10 = *(long *)(lVar11 + 0x10);
    lVar12 = lVar2;
    do {
      while( true ) {
        lVar7 = lVar10;
        uVar9 = *(ulong *)(lVar7 + 0x28);
        sVar3 = uVar9;
        if (uVar4 < uVar9) {
          sVar3 = uVar4;
        }
        if ((sVar3 != 0) && (iVar5 = memcmp(*(void **)(lVar7 + 0x20),__s2,sVar3), iVar5 != 0))
        break;
        lVar10 = uVar9 - uVar4;
        iVar5 = (int)lVar10;
        if (0x7fffffff < lVar10) goto LAB_002d9cf4;
        if (-0x80000001 < lVar10) break;
LAB_002d9c64:
        plVar1 = (long *)(lVar7 + 0x18);
        lVar10 = *plVar1;
        lVar7 = lVar12;
        if (*plVar1 == 0) goto LAB_002d9c6c;
      }
      if (iVar5 < 0) goto LAB_002d9c64;
LAB_002d9cf4:
      lVar10 = *(long *)(lVar7 + 0x10);
      lVar12 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_002d9c6c:
    if (lVar2 != lVar7) {
      uVar9 = *(ulong *)(lVar7 + 0x28);
      sVar3 = uVar4;
      if (uVar9 < uVar4) {
        sVar3 = uVar9;
      }
      if (sVar3 == 0) {
joined_r0x002d9d20:
        uVar8 = uVar4 - uVar9;
        if (0x7fffffff < (long)uVar8) goto LAB_002d9cd0;
        if ((long)uVar8 < -0x80000000) goto LAB_002d9cb8;
      }
      else {
        uVar6 = memcmp(__s2,*(void **)(lVar7 + 0x20),sVar3);
        uVar8 = (ulong)uVar6;
        if (uVar6 == 0) goto joined_r0x002d9d20;
      }
      if (-1 < (int)uVar8) goto LAB_002d9cd0;
    }
  }
LAB_002d9cb8:
  lVar7 = FUN_002d2f68(lVar11,lVar7);
LAB_002d9cd0:
  *(long *)(this + 0x28) = lVar7 + 0x40;
  return 1;
}

