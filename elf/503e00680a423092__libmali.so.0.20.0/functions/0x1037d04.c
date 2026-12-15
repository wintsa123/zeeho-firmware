// 功能：析构 wstringstream 对象。
// rea decompile_all
// name: std::wstringstream::~wstringstream
// address: 0x1037d04
// body: available
// range: 0x1037d04-0x1037e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01037e00) */
/* std::wstringstream::~wstringstream() */

void __thiscall std::wstringstream::~wstringstream(wstringstream *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  long *in_x1;
  long lVar5;
  long lVar6;
  int *piVar7;
  
  lVar6 = *(long *)(this + 0x60);
  lVar5 = *in_x1;
  *(long *)this = lVar5;
  paVar4 = (allocator *)(lVar6 + -0x18);
  *(long *)(this + *(long *)(lVar5 + -0x18)) = in_x1[8];
  *(long *)(this + 0x10) = in_x1[9];
  *(undefined ***)(this + 0x18) = &PTR__wstringbuf_013b0f00;
  if (paVar4 != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(lVar6 + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      wstring::_Rep::_M_destroy(paVar4);
    }
  }
  *(undefined ***)(this + 0x18) = &PTR__wstreambuf_013b09e0;
  locale::~locale((locale *)(this + 0x50));
  lVar5 = in_x1[1];
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = in_x1[6];
  *(long *)(this + 0x10) = in_x1[7];
  lVar5 = in_x1[4];
  *(long *)(this + 0x10) = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18) + 0x10) = in_x1[5];
  lVar5 = in_x1[2];
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = in_x1[3];
  return;
}

