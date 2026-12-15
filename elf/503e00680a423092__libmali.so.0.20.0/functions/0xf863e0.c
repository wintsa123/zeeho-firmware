// 功能：功能未能确认；可见对 string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: std::vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>::_M_emplace_back_aux<std::vector<std::string,std::allocator<std::string>>>
// address: 0xf863e0
// body: available
// range: 0xf863e0-0xf8669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f86564) */
/* WARNING: Removing unreachable block (ram,0x00f86640) */
/* WARNING: Removing unreachable block (ram,0x00f86618) */
/* WARNING: Removing unreachable block (ram,0x00f8662c) */
/* WARNING: Removing unreachable block (ram,0x00f86634) */
/* void std::vector<std::vector<std::string, std::allocator<std::string > >,
   std::allocator<std::vector<std::string, std::allocator<std::string > > >
   >::_M_emplace_back_aux<std::vector<std::string, std::allocator<std::string > >
   >(std::vector<std::string, std::allocator<std::string > >&&) */

void __thiscall
std::
vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>
::_M_emplace_back_aux<std::vector<std::string,std::allocator<std::string>>>
          (vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>
           *this,vector *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  allocator *paVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong local_20;
  
  puVar9 = *(undefined8 **)this;
  puVar11 = *(undefined8 **)(this + 8);
  lVar13 = (long)puVar11 - (long)puVar9;
  lVar4 = lVar13 >> 3;
  if (lVar4 * -0x5555555555555555 == 0) {
    local_20 = 0x18;
  }
  else {
    uVar12 = lVar4 * 0x5555555555555556;
    local_20 = 0xfffffffffffffff0;
    if (((ulong)(lVar4 * -0x5555555555555555) <= uVar12) && (uVar12 < 0xaaaaaaaaaaaaaab)) {
      puVar16 = (undefined8 *)&DAT_00000018;
      puVar5 = (undefined8 *)0x0;
      local_20 = lVar4 << 4;
      if (uVar12 == 0) goto LAB_00f86454;
    }
  }
  puVar5 = operator_new(local_20);
  puVar9 = *(undefined8 **)this;
  puVar16 = puVar5 + 3;
  puVar11 = *(undefined8 **)(this + 8);
  lVar13 = (long)puVar11 - (long)puVar9;
LAB_00f86454:
  lVar4 = (long)puVar5 + lVar13;
  if (lVar4 != 0) {
    *(undefined8 *)((long)puVar5 + lVar13) = 0;
    *(undefined8 *)(lVar4 + 8) = 0;
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)((long)puVar5 + lVar13) = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = 0;
    uVar10 = *(undefined8 *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar10;
    uVar10 = *(undefined8 *)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar10;
    puVar11 = *(undefined8 **)(this + 8);
    puVar9 = *(undefined8 **)this;
  }
  if (puVar9 != puVar11) {
    puVar6 = puVar5;
    puVar16 = puVar9;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        *puVar6 = *puVar16;
        *puVar16 = 0;
        uVar10 = puVar6[1];
        puVar6[1] = puVar16[1];
        puVar16[1] = uVar10;
        uVar10 = puVar6[2];
        puVar6[2] = puVar16[2];
        puVar16[2] = uVar10;
      }
      puVar16 = puVar16 + 3;
      puVar6 = puVar6 + 3;
    } while (puVar11 != puVar16);
    uVar12 = (long)puVar11 - (long)(puVar9 + 3);
    puVar9 = *(undefined8 **)this;
    puVar11 = *(undefined8 **)(this + 8);
    puVar16 = puVar5 + (((uVar12 >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3 + 3;
    if (puVar9 != puVar11) {
      do {
        plVar14 = (long *)*puVar9;
        plVar15 = (long *)puVar9[1];
        if (plVar14 != plVar15) {
          do {
            while( true ) {
              paVar7 = (allocator *)(*plVar14 + -0x18);
              if (paVar7 != (allocator *)&string::_Rep::_S_empty_rep_storage) break;
LAB_00f86568:
              plVar14 = plVar14 + 1;
              if (plVar15 == plVar14) goto LAB_00f865bc;
            }
            piVar8 = (int *)(*plVar14 + -8);
            do {
              iVar1 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (0 < iVar1) goto LAB_00f86568;
            plVar14 = plVar14 + 1;
            string::_Rep::_M_destroy(paVar7);
          } while (plVar15 != plVar14);
LAB_00f865bc:
          plVar15 = (long *)*puVar9;
        }
        if (plVar15 != (long *)0x0) {
          operator_delete(plVar15);
        }
        puVar9 = puVar9 + 3;
      } while (puVar11 != puVar9);
      puVar11 = *(undefined8 **)this;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar16;
  *(ulong *)(this + 0x10) = (long)puVar5 + local_20;
  return;
}

