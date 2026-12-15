// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00fff4a8
// address: 0xfff4a8
// body: available
// range: 0xfff4a8-0xfff613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fff4a8(long *param_1,long param_2)

{
  ulong *puVar1;
  vector<unsigned_long,std::allocator<unsigned_long>> *this;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong local_8;
  
  this = (vector<unsigned_long,std::allocator<unsigned_long>> *)(param_1[1] & 0xfffffffffffffff8);
  if (this == (vector<unsigned_long,std::allocator<unsigned_long>> *)0x0) {
    this = operator_new(0x18);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    param_1[1] = (ulong)this | 6;
    lVar7 = *(long *)(*param_1 + 8);
    lVar8 = *(long *)(*param_1 + 0x10);
    if (lVar8 == lVar7) {
      puVar1 = *(ulong **)(this + 8);
    }
    else {
      puVar1 = *(ulong **)(this + 8);
      uVar6 = 0;
      do {
        if (*(char *)(lVar7 + uVar6) == '\n') {
          if (*(ulong **)(this + 0x10) == puVar1) {
            local_8 = uVar6;
            std::vector<unsigned_long,std::allocator<unsigned_long>>::
            _M_emplace_back_aux<unsigned_long>(this,&local_8);
            puVar1 = *(ulong **)(this + 8);
          }
          else {
            lVar4 = 0;
            if (puVar1 != (ulong *)0x0) {
              *puVar1 = uVar6;
              lVar4 = *(long *)(this + 8);
            }
            puVar1 = (ulong *)(lVar4 + 8);
            *(ulong **)(this + 8) = puVar1;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != lVar8 - lVar7);
      lVar7 = *(long *)(*param_1 + 8);
    }
  }
  else {
    puVar1 = *(ulong **)(this + 8);
    lVar7 = *(long *)(*param_1 + 8);
  }
  lVar4 = *(long *)this;
  lVar5 = (long)puVar1 - lVar4 >> 3;
  lVar8 = lVar4;
  while (0 < lVar5) {
    lVar2 = lVar5 >> 1;
    lVar3 = lVar2;
    if (*(ulong *)(lVar8 + lVar2 * 8) < (ulong)(param_2 - lVar7)) {
      lVar3 = lVar5;
    }
    else {
      while( true ) {
        lVar2 = lVar3 >> 1;
        if (lVar3 == 0) goto LAB_00fff528;
        if (*(ulong *)(lVar8 + lVar2 * 8) < (ulong)(param_2 - lVar7)) break;
        lVar3 = lVar2;
      }
    }
    lVar8 = lVar8 + lVar2 * 8 + 8;
    lVar5 = (lVar3 - lVar2) + -1;
  }
LAB_00fff528:
  return (int)(lVar8 - lVar4 >> 3) + 1;
}

