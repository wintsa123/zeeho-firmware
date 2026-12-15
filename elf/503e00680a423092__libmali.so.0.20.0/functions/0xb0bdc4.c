// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: std::vector<std::pair<unsigned_long,unsigned_long>,std::allocator<std::pair<unsigned_long,unsigned_long>>>::_M_emplace_back_aux<std::pair<unsigned_long,unsigned_long>>
// address: 0xb0bdc4
// body: available
// range: 0xb0bdc4-0xb0bec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::pair<unsigned long, unsigned long>, std::allocator<std::pair<unsigned long,
   unsigned long> > >::_M_emplace_back_aux<std::pair<unsigned long, unsigned long>
   >(std::pair<unsigned long, unsigned long>&&) */

void __thiscall
std::
vector<std::pair<unsigned_long,unsigned_long>,std::allocator<std::pair<unsigned_long,unsigned_long>>>
::_M_emplace_back_aux<std::pair<unsigned_long,unsigned_long>>
          (vector<std::pair<unsigned_long,unsigned_long>,std::allocator<std::pair<unsigned_long,unsigned_long>>>
           *this,pair *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  puVar7 = *(undefined8 **)this;
  puVar3 = *(undefined8 **)(this + 8);
  lVar6 = (long)puVar3 - (long)puVar7;
  uVar8 = lVar6 >> 4;
  if (uVar8 == 0) {
    uVar9 = 0x10;
  }
  else {
    uVar2 = uVar8 * 2;
    uVar9 = 0xfffffffffffffff0;
    if ((uVar8 <= uVar2) && (uVar2 < 0x1000000000000000)) {
      uVar9 = uVar8 << 5;
      puVar10 = (undefined8 *)&DAT_00000010;
      puVar4 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_00b0be18;
    }
  }
  puVar4 = operator_new(uVar9);
  puVar7 = *(undefined8 **)this;
  puVar10 = puVar4 + 2;
  puVar3 = *(undefined8 **)(this + 8);
  lVar6 = (long)puVar3 - (long)puVar7;
LAB_00b0be18:
  puVar5 = (undefined8 *)((long)puVar4 + lVar6);
  if (puVar5 != (undefined8 *)0x0) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    *puVar5 = *(undefined8 *)param_1;
    puVar5[1] = uVar1;
    puVar3 = *(undefined8 **)(this + 8);
    puVar7 = *(undefined8 **)this;
  }
  if (puVar7 != puVar3) {
    puVar5 = puVar4;
    puVar10 = puVar7;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        uVar1 = puVar10[1];
        *puVar5 = *puVar10;
        puVar5[1] = uVar1;
      }
      puVar10 = puVar10 + 2;
      puVar5 = puVar5 + 2;
    } while (puVar10 != puVar3);
    uVar8 = (long)puVar3 - (long)(puVar7 + 2);
    puVar3 = *(undefined8 **)this;
    puVar10 = (undefined8 *)((long)puVar4 + (uVar8 & 0xfffffffffffffff0) + 0x20);
  }
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar10;
  *(ulong *)(this + 0x10) = (long)puVar4 + uVar9;
  return;
}

