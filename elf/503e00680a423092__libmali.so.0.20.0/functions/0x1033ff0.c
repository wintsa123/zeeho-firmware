// 功能：析构 stringstream 对象。
// rea decompile_all
// name: std::stringstream::~stringstream
// address: 0x1033ff0
// body: available
// range: 0x1033ff0-0x10340d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010340c4) */
/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  int *piVar5;
  
  *(undefined ***)(this + 0x68) = &PTR__stringstream_013b0ee0;
  *(undefined ***)this = &PTR__stringstream_013b0e90;
  *(undefined ***)(this + 0x10) = &PTR__stringstream_013b0eb8;
  paVar4 = (allocator *)(*(long *)(this + 0x60) + -0x18);
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_013b0b20;
  if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(*(long *)(this + 0x60) + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      string::_Rep::_M_destroy(paVar4);
    }
  }
  *(undefined ***)(this + 0x18) = &PTR__streambuf_013b0960;
  locale::~locale((locale *)(this + 0x50));
  *(undefined ***)(this + 0x68) = &PTR__ios_013b1310;
  ios_base::~ios_base((ios_base *)(this + 0x68));
  operator_delete(this);
  return;
}

