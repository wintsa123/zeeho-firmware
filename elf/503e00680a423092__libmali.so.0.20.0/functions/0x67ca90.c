// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: std::vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::_M_emplace_back_aux<std::pair<unsigned_int,unsigned_int>const&>
// address: 0x67ca90
// body: available
// range: 0x67ca90-0x67cb8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::_M_emplace_back_aux<std::pair<unsigned int, unsigned int>
   const&>(std::pair<unsigned int, unsigned int> const&) */

void __thiscall
std::
vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::
_M_emplace_back_aux<std::pair<unsigned_int,unsigned_int>const&>
          (vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
           *this,pair *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  
  puVar7 = *(undefined8 **)this;
  puVar2 = *(undefined8 **)(this + 8);
  lVar5 = (long)puVar2 - (long)puVar7;
  uVar6 = lVar5 >> 3;
  if (uVar6 == 0) {
    uVar8 = 8;
  }
  else {
    uVar1 = uVar6 * 2;
    uVar8 = 0xfffffffffffffff8;
    if ((uVar6 <= uVar1) && (uVar1 < 0x2000000000000000)) {
      uVar8 = uVar6 << 4;
      puVar9 = (undefined8 *)&DAT_00000008;
      puVar3 = (undefined8 *)0x0;
      if (uVar1 == 0) goto LAB_0067cae4;
    }
  }
  puVar3 = operator_new(uVar8);
  puVar7 = *(undefined8 **)this;
  puVar9 = puVar3 + 1;
  puVar2 = *(undefined8 **)(this + 8);
  lVar5 = (long)puVar2 - (long)puVar7;
LAB_0067cae4:
  if ((long)puVar3 + lVar5 != 0) {
    *(undefined8 *)((long)puVar3 + lVar5) = *(undefined8 *)param_1;
    puVar2 = *(undefined8 **)(this + 8);
    puVar7 = *(undefined8 **)this;
  }
  if (puVar7 != puVar2) {
    puVar4 = puVar3;
    puVar9 = puVar7;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *puVar9;
      }
      puVar9 = puVar9 + 1;
      puVar4 = puVar4 + 1;
    } while (puVar9 != puVar2);
    uVar6 = (long)puVar2 - (long)(puVar7 + 1);
    puVar2 = *(undefined8 **)this;
    puVar9 = (undefined8 *)((long)puVar3 + (uVar6 & 0xfffffffffffffff8) + 0x10);
  }
  if (puVar2 != (undefined8 *)0x0) {
    operator_delete(puVar2);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar9;
  *(ulong *)(this + 0x10) = (long)puVar3 + uVar8;
  return;
}

