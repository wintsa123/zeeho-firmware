// 功能：析构 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::~_Impl
// address: 0x104b7dc
// body: available
// range: 0x104b7dc-0x104b957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104b944 to 0x102fb60 operator.delete[] (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0104b860) */
/* WARNING: Removing unreachable block (ram,0x0104b8ec) */
/* std::locale::_Impl::~_Impl() */

void __thiscall std::locale::_Impl::~_Impl(_Impl *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  
  pvVar6 = *(void **)(this + 8);
  if (pvVar6 != (void *)0x0) {
    uVar5 = *(ulong *)(this + 0x10);
    if (uVar5 != 0) {
      uVar7 = 0;
      do {
        plVar4 = *(long **)((long)pvVar6 + uVar7 * 8);
        if (plVar4 != (long *)0x0) {
          plVar1 = plVar4 + 1;
          do {
            lVar8 = *plVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *(int *)plVar1 = (int)lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar8 == 1) {
                    /* try { // try from 0104b858 to 0104b85b has its CatchHandler @ 0104b964 */
            (**(code **)(*plVar4 + 8))();
          }
          pvVar6 = *(void **)(this + 8);
          uVar5 = *(ulong *)(this + 0x10);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
      if (pvVar6 == (void *)0x0) goto LAB_0104b87c;
    }
    operator_delete__(pvVar6);
  }
LAB_0104b87c:
  pvVar6 = *(void **)(this + 0x18);
  if (pvVar6 != (void *)0x0) {
    uVar5 = *(ulong *)(this + 0x10);
    if (uVar5 != 0) {
      uVar7 = 0;
      do {
        plVar4 = *(long **)((long)pvVar6 + uVar7 * 8);
        if (plVar4 != (long *)0x0) {
          plVar1 = plVar4 + 1;
          do {
            lVar8 = *plVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *(int *)plVar1 = (int)lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar8 == 1) {
                    /* try { // try from 0104b8e4 to 0104b8e7 has its CatchHandler @ 0104b958 */
            (**(code **)(*plVar4 + 8))();
          }
          pvVar6 = *(void **)(this + 0x18);
          uVar5 = *(ulong *)(this + 0x10);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
      if (pvVar6 == (void *)0x0) goto LAB_0104b908;
    }
    operator_delete__(pvVar6);
  }
LAB_0104b908:
  pvVar6 = *(void **)(this + 0x20);
  lVar8 = 0;
  if (pvVar6 != (void *)0x0) {
    do {
      if (*(void **)((long)pvVar6 + lVar8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar6 + lVar8));
        pvVar6 = *(void **)(this + 0x20);
      }
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x60);
    if (pvVar6 != (void *)0x0) {
      operator_delete__(pvVar6);
      return;
    }
  }
  return;
}

