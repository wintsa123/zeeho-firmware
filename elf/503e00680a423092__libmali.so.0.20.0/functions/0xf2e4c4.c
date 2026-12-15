// 功能：功能未能确认；可见对 memcpy、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f2e4c4
// address: 0xf2e4c4
// body: available
// range: 0xf2e4c4-0xf2e6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2e5d8 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2e4c4(long param_1,void *param_2,size_t param_3,size_t *param_4)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  size_t *psVar7;
  size_t *__dest;
  long *plVar9;
  long *plVar8;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  size_t sVar15;
  long lVar16;
  
  sVar1 = *param_4;
  sVar3 = param_4[1];
  sVar2 = param_4[2];
  sVar4 = param_4[3];
  pvVar13 = (void *)param_4[4];
  pvVar12 = (void *)param_4[5];
  sVar15 = param_4[6];
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  uVar5 = FUN_010054c4(param_1 + 0x638);
  lVar16 = *(long *)(param_1 + 0x638);
  lVar6 = *(long *)(lVar16 + (uVar5 & 0xffffffff) * 8);
  if ((lVar6 == 0) || (pvVar14 = pvVar13, lVar6 == -8)) {
    if (lVar6 == -8) {
      *(int *)(param_1 + 0x648) = *(int *)(param_1 + 0x648) + -1;
    }
    psVar7 = malloc(param_3 + 0x41);
    if (psVar7 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar7 = param_3;
      psVar7[1] = sVar1;
      psVar7[2] = sVar3;
      psVar7[3] = sVar2;
      psVar7[4] = sVar4;
      psVar7[5] = (size_t)pvVar13;
      pvVar13 = (void *)0x0;
      psVar7[6] = (size_t)pvVar12;
      pvVar12 = (void *)0x0;
      psVar7[7] = sVar15;
    }
    __dest = psVar7 + 8;
    if (param_3 != 0) {
      __dest = memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
    *(size_t **)(lVar16 + (uVar5 & 0xffffffff) * 8) = psVar7;
    *(int *)(param_1 + 0x644) = *(int *)(param_1 + 0x644) + 1;
    uVar5 = FUN_01005994(param_1 + 0x638,uVar5 & 0xffffffff);
    lVar6 = *(long *)(*(long *)(param_1 + 0x638) + (uVar5 & 0xffffffff) * 8);
    pvVar14 = pvVar13;
    if ((lVar6 == 0) || (lVar6 == -8)) {
      plVar8 = (long *)(*(long *)(param_1 + 0x638) + (uVar5 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar9 = plVar8 + 1;
          lVar6 = *plVar8;
          plVar8 = plVar9;
        } while (lVar6 == 0);
      } while (lVar6 == -8);
    }
  }
  do {
    if (pvVar12 == pvVar13) {
      if (pvVar14 == (void *)0x0) {
        return;
      }
      operator_delete(pvVar14);
      return;
    }
    pvVar10 = *(void **)((long)pvVar13 + 0x10);
    pvVar11 = *(void **)((long)pvVar13 + 0x18);
    if (pvVar10 != pvVar11) {
      do {
        while ((0x40 < *(uint *)((long)pvVar10 + 0x20) &&
               (*(void **)((long)pvVar10 + 0x18) != (void *)0x0))) {
          operator_delete__(*(void **)((long)pvVar10 + 0x18));
          pvVar10 = (void *)((long)pvVar10 + 0x28);
          if (pvVar11 == pvVar10) goto LAB_00f2e59c;
        }
        pvVar10 = (void *)((long)pvVar10 + 0x28);
      } while (pvVar11 != pvVar10);
LAB_00f2e59c:
      pvVar11 = *(void **)((long)pvVar13 + 0x10);
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    pvVar13 = (void *)((long)pvVar13 + 0x30);
  } while( true );
}

