// 功能：析构 unordered_set 对象。
// rea decompile_all
// name: std::unordered_set<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::~unordered_set
// address: 0xee41b8
// body: available
// range: 0xee41b8-0xee42d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ee41e4) */
/* WARNING: Removing unreachable block (ram,0x00ee42b8) */
/* WARNING: Removing unreachable block (ram,0x00ee428c) */
/* WARNING: Removing unreachable block (ram,0x00ee42a0) */
/* WARNING: Removing unreachable block (ram,0x00ee42a8) */
/* std::unordered_set<std::string, std::hash<std::string >, std::equal_to<std::string >,
   std::allocator<std::string > >::~unordered_set() */

void __thiscall
std::
unordered_set<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
::~unordered_set(unordered_set<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                 *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  allocator *paVar5;
  unordered_set<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
  *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  
  puVar4 = *(undefined8 **)(this + 0x10);
  do {
    while( true ) {
      if (puVar4 == (void *)0x0) {
        memset(*(void **)this,0,*(long *)(this + 8) << 3);
        *(undefined8 *)(this + 0x18) = 0;
        puVar6 = *(unordered_set<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                   **)this;
        *(undefined8 *)(this + 0x10) = 0;
        if ((puVar6 != (unordered_set<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>
                        *)0x0) && (puVar6 != this + 0x30)) {
          operator_delete(puVar6);
        }
        return;
      }
      paVar5 = (allocator *)(puVar4[1] + -0x18);
      puVar8 = (undefined8 *)*puVar4;
      if (paVar5 != (allocator *)&string::_Rep::_S_empty_rep_storage) break;
LAB_00ee41e8:
      operator_delete(puVar4);
      puVar4 = puVar8;
    }
    piVar7 = (int *)(puVar4[1] + -8);
    do {
      iVar1 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_00ee41e8;
    string::_Rep::_M_destroy(paVar5);
    operator_delete(puVar4);
    puVar4 = puVar8;
  } while( true );
}

