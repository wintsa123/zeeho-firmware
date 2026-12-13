// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00fff33c
// address: 0xfff33c
// body: available
// range: 0xfff33c-0xfff4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fff33c(long *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  vector<unsigned_int,std::allocator<unsigned_int>> *this;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint local_4;
  
  this = (vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1[1] & 0xfffffffffffffff8);
  if (this == (vector<unsigned_int,std::allocator<unsigned_int>> *)0x0) {
    this = operator_new(0x18);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    param_1[1] = (ulong)this | 2;
    lVar7 = *(long *)(*param_1 + 8);
    lVar5 = *(long *)(*param_1 + 0x10);
    if (lVar5 == lVar7) {
      puVar2 = *(uint **)(this + 8);
    }
    else {
      puVar2 = *(uint **)(this + 8);
      lVar6 = 0;
      do {
        if (*(char *)(lVar7 + lVar6) == '\n') {
          local_4 = (uint)lVar6;
          if (*(uint **)(this + 0x10) == puVar2) {
            std::vector<unsigned_int,std::allocator<unsigned_int>>::
            _M_emplace_back_aux<unsigned_int>(this,&local_4);
            puVar2 = *(uint **)(this + 8);
          }
          else {
            lVar3 = 0;
            if (puVar2 != (uint *)0x0) {
              *puVar2 = local_4;
              lVar3 = *(long *)(this + 8);
            }
            puVar2 = (uint *)(lVar3 + 4);
            *(uint **)(this + 8) = puVar2;
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != lVar5 - lVar7);
      lVar7 = *(long *)(*param_1 + 8);
    }
  }
  else {
    puVar2 = *(uint **)(this + 8);
    lVar7 = *(long *)(*param_1 + 8);
  }
  lVar5 = *(long *)this;
  uVar1 = param_2 - (int)lVar7;
  lVar6 = (long)puVar2 - lVar5 >> 2;
  lVar7 = lVar5;
  while (0 < lVar6) {
    lVar4 = lVar6 >> 1;
    lVar3 = lVar4;
    if (*(uint *)(lVar7 + lVar4 * 4) < uVar1) {
      lVar3 = lVar6;
    }
    else {
      while( true ) {
        lVar4 = lVar3 >> 1;
        if (lVar3 == 0) goto LAB_00fff3bc;
        if (*(uint *)(lVar7 + lVar4 * 4) < uVar1) break;
        lVar3 = lVar4;
      }
    }
    lVar7 = lVar7 + lVar4 * 4 + 4;
    lVar6 = (lVar3 - lVar4) + -1;
  }
LAB_00fff3bc:
  return (int)(lVar7 - lVar5 >> 2) + 1;
}

