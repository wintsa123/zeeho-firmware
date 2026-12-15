// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00fff1c0
// address: 0xfff1c0
// body: available
// range: 0xfff1c0-0xfff33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fff1c0(long *param_1,short param_2)

{
  ushort uVar1;
  ushort *puVar2;
  vector<unsigned_short,std::allocator<unsigned_short>> *this;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ushort local_2;
  
  this = (vector<unsigned_short,std::allocator<unsigned_short>> *)(param_1[1] & 0xfffffffffffffff8);
  if (this == (vector<unsigned_short,std::allocator<unsigned_short>> *)0x0) {
    this = operator_new(0x18);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    param_1[1] = (ulong)this | 4;
    lVar8 = *(long *)(*param_1 + 8);
    lVar7 = *(long *)(*param_1 + 0x10);
    if (lVar7 == lVar8) {
      puVar2 = *(ushort **)(this + 8);
    }
    else {
      puVar2 = *(ushort **)(this + 8);
      lVar6 = 0;
      do {
        if (*(char *)(lVar8 + lVar6) == '\n') {
          local_2 = (ushort)lVar6;
          if (*(ushort **)(this + 0x10) == puVar2) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::
            _M_emplace_back_aux<unsigned_short>(this,&local_2);
            puVar2 = *(ushort **)(this + 8);
          }
          else {
            lVar5 = 0;
            if (puVar2 != (ushort *)0x0) {
              *puVar2 = local_2;
              lVar5 = *(long *)(this + 8);
            }
            puVar2 = (ushort *)(lVar5 + 2);
            *(ushort **)(this + 8) = puVar2;
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != lVar7 - lVar8);
      lVar8 = *(long *)(*param_1 + 8);
    }
  }
  else {
    puVar2 = *(ushort **)(this + 8);
    lVar8 = *(long *)(*param_1 + 8);
  }
  lVar6 = *(long *)this;
  uVar1 = param_2 - (short)lVar8;
  lVar8 = (long)puVar2 - lVar6 >> 1;
  lVar7 = lVar6;
  while (0 < lVar8) {
    lVar3 = lVar8 >> 1;
    lVar5 = lVar3 * 2;
    lVar4 = lVar3;
    if (*(ushort *)(lVar7 + lVar5) < uVar1) {
      lVar4 = lVar8;
    }
    else {
      while( true ) {
        lVar3 = lVar4 >> 1;
        if (lVar4 == 0) goto LAB_00fff24c;
        lVar5 = lVar3 * 2;
        if (*(ushort *)(lVar7 + lVar5) < uVar1) break;
        lVar4 = lVar3;
      }
    }
    lVar7 = lVar7 + lVar5 + 2;
    lVar8 = (lVar4 - lVar3) + -1;
  }
LAB_00fff24c:
  return (int)(lVar7 - lVar6 >> 1) + 1;
}

