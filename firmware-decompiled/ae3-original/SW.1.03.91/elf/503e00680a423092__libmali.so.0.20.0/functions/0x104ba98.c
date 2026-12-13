// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x104ba98
// body: available
// range: 0x104ba98-0x104bc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0104bb44) */
/* WARNING: Removing unreachable block (ram,0x0104bbd4) */
/* std::locale::_Impl::_Impl(std::locale::_Impl const&, unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,_Impl *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  
  uVar6 = *(ulong *)(param_1 + 0x10);
  *(ulong *)(this + 0x10) = uVar6;
  uVar7 = uVar6 << 3;
  *(int *)this = (int)param_2;
  *(undefined8 *)(this + 8) = 0;
  if (0xfe0000000000000 < uVar6) {
    uVar7 = 0xffffffffffffffff;
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 0104badc to 0104bc37 has its CatchHandler @ 0104bc74 */
  pvVar8 = operator_new__(uVar7);
  uVar6 = *(ulong *)(this + 0x10);
  *(void **)(this + 8) = pvVar8;
  uVar7 = 0;
  if (uVar6 != 0) {
    lVar11 = 0;
    while( true ) {
      *(undefined8 *)((long)pvVar8 + lVar11 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 8) + lVar11 * 8);
      lVar9 = *(long *)(*(long *)(this + 8) + lVar11 * 8);
      if (lVar9 != 0) {
        piVar3 = (int *)(lVar9 + 8);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = *piVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        uVar6 = *(ulong *)(this + 0x10);
      }
      if (uVar6 <= lVar11 + 1U) break;
      lVar11 = lVar11 + 1;
      pvVar8 = *(void **)(this + 8);
    }
    uVar7 = uVar6 << 3;
    if (0xfe0000000000000 < uVar6) {
      uVar7 = 0xffffffffffffffff;
    }
  }
  pvVar8 = operator_new__(uVar7);
  uVar7 = *(ulong *)(this + 0x10);
  *(void **)(this + 0x18) = pvVar8;
  if (uVar7 != 0) {
    lVar11 = 0;
    while( true ) {
      *(undefined8 *)((long)pvVar8 + lVar11 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x18) + lVar11 * 8);
      lVar9 = *(long *)(*(long *)(this + 0x18) + lVar11 * 8);
      if (lVar9 != 0) {
        piVar3 = (int *)(lVar9 + 8);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = *piVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        uVar7 = *(ulong *)(this + 0x10);
      }
      if (uVar7 <= lVar11 + 1U) break;
      lVar11 = lVar11 + 1;
      pvVar8 = *(void **)(this + 0x18);
    }
  }
  pvVar8 = operator_new__(0x60);
  *(void **)(this + 0x20) = pvVar8;
  lVar11 = 0;
  while( true ) {
    *(undefined8 *)((long)pvVar8 + lVar11) = 0;
    lVar11 = lVar11 + 8;
    if (lVar11 == 0x60) break;
    pvVar8 = *(void **)(this + 0x20);
  }
  lVar11 = 0;
  do {
    if (*(char **)(*(long *)(param_1 + 0x20) + lVar11) == (char *)0x0) {
      return;
    }
    sVar10 = strlen(*(char **)(*(long *)(param_1 + 0x20) + lVar11));
    lVar9 = *(long *)(this + 0x20);
    pvVar8 = operator_new__(sVar10 + 1);
    *(void **)(lVar9 + lVar11) = pvVar8;
    puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar11);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar11);
    lVar11 = lVar11 + 8;
    memcpy((void *)*puVar1,(void *)*puVar2,sVar10 + 1);
  } while (lVar11 != 0x60);
  return;
}

