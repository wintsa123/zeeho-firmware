// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_00af5648
// address: 0xaf5648
// body: available
// range: 0xaf5648-0xaf5993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaf5914 to 0xaf5138 FUN_00af5138 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af5648(long *param_1)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  ulong *__base;
  size_t __nmemb;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long *plVar12;
  uint uVar13;
  
  lVar6 = param_1[5];
  uVar13 = *(uint *)(param_1 + 0x1a);
  plVar12 = *(long **)(lVar6 + 0x40);
  plVar1 = plVar12 + *(uint *)(lVar6 + 0x48);
  if (plVar12 != plVar1) {
    do {
      lVar6 = *plVar12;
      uVar7 = *(ulong *)(lVar6 + 8);
      if (((uVar7 >> 1 & 3) != 0) && ((uVar7 & 0xfffffffffffffff8) != 0)) {
        if (*(uint *)((long)param_1 + 0xd4) <= uVar13) {
          FUN_00ffe354(param_1 + 0x19,param_1 + 0x1b,0,8);
          uVar13 = *(uint *)(param_1 + 0x1a);
        }
        *(undefined8 *)(param_1[0x19] + (ulong)uVar13 * 8) = *(undefined8 *)(lVar6 + 8);
        uVar13 = (int)param_1[0x1a] + 1;
        *(uint *)(param_1 + 0x1a) = uVar13;
      }
      plVar12 = plVar12 + 1;
    } while (plVar1 != plVar12);
    lVar6 = param_1[5];
  }
  uVar2 = *(uint *)(lVar6 + 0x70);
  if ((int)uVar2 < 0) {
    lVar6 = *(long *)(*(long *)(*(long *)(*param_1 + 0x28) + 0x18) +
                      ((ulong)uVar2 & 0x7fffffff) * 0x10 + 8);
    if (lVar6 != 0) goto LAB_00af56e8;
LAB_00af597c:
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*(long *)(*(long *)(*param_1 + 0x28) + 0xf8) + (ulong)uVar2 * 8);
    if (lVar6 == 0) goto LAB_00af597c;
LAB_00af56e8:
    if ((*(byte *)(lVar6 + 3) & 0x81) != 0) {
      lVar6 = *(long *)(lVar6 + 0x18);
      if (lVar6 == 0) goto LAB_00af597c;
      bVar3 = *(byte *)(lVar6 + 3);
      while (((bVar3 & 0x81) != 0 && (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0))) {
        bVar3 = *(byte *)(lVar6 + 3);
      }
    }
  }
  while( true ) {
    if (lVar6 == 0) break;
    if ((*(byte *)(lVar6 + 3) >> 4 & 1) == 0) {
      uVar7 = FUN_009ec9b0(*(undefined8 *)(param_1[2] + 0x98),*(undefined8 *)(lVar6 + 8));
      if (*(uint *)((long)param_1 + 0xd4) <= uVar13) {
        FUN_00ffe354(param_1 + 0x19,param_1 + 0x1b,0,8);
        uVar13 = *(uint *)(param_1 + 0x1a);
      }
      *(ulong *)(param_1[0x19] + (ulong)uVar13 * 8) = uVar7 & 0xfffffffffffffff8 | 4;
      uVar13 = (int)param_1[0x1a] + 1;
      *(uint *)(param_1 + 0x1a) = uVar13;
    }
    lVar6 = *(long *)(lVar6 + 0x18);
    while( true ) {
      if (lVar6 == 0) goto LAB_00af5764;
      if ((*(byte *)(lVar6 + 3) & 0x81) == 0) break;
      lVar6 = *(long *)(lVar6 + 0x18);
    }
  }
LAB_00af5764:
  __base = (ulong *)param_1[0x19];
  __nmemb = (long)((ulong)uVar13 * 8) >> 3;
  if (__nmemb < 2) {
    puVar11 = __base + uVar13;
    puVar9 = __base;
    if (puVar11 == __base) goto LAB_00af5928;
LAB_00af57a0:
    puVar8 = puVar9;
    while( true ) {
      __base = puVar8 + 1;
      if (puVar11 == __base) break;
      if ((*puVar8 & 0xfffffffffffffff8) == (puVar8[1] & 0xfffffffffffffff8)) {
        puVar10 = __base;
        if (puVar11 != puVar8) goto LAB_00af5850;
        __base = puVar11;
        break;
      }
      puVar8 = __base;
    }
  }
  else {
    qsort(__base,__nmemb,8,FUN_00af474c);
    __base = (ulong *)param_1[0x19];
    puVar11 = __base + *(uint *)(param_1 + 0x1a);
    puVar9 = __base;
    if (puVar11 != __base) goto LAB_00af57a0;
LAB_00af5928:
    puVar9 = __base;
  }
  *(int *)(param_1 + 0x1a) = (int)((long)__base - (long)puVar9 >> 3);
  cVar5 = FUN_00af5138(param_1);
joined_r0x00af58ac:
  if (cVar5 != '\0') {
    return;
  }
  *(undefined1 *)((long)param_1 + 0x28c) = 1;
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bb518,0x10);
    if (bVar4) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_013bb518 = DAT_013bb518 + 1;
    }
  } while (cVar5 != '\0');
  if (DAT_013bb51c == '\0') {
    FUN_01002ae4();
  }
  FUN_00a091cc(param_1[2],param_1[5],0);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  FUN_00af5138(param_1);
  return;
LAB_00af5850:
  while( true ) {
    __base = __base + 1;
    puVar9 = puVar10;
    if (puVar11 == __base) break;
    while( true ) {
      uVar7 = *__base;
      puVar10 = puVar9;
      if ((*puVar8 & 0xfffffffffffffff8) == (uVar7 & 0xfffffffffffffff8)) break;
      __base = __base + 1;
      puVar8[1] = uVar7;
      puVar10 = puVar9 + 1;
      puVar8 = puVar9;
      puVar9 = puVar10;
      if (puVar11 == __base) goto LAB_00af588c;
    }
  }
LAB_00af588c:
  *(int *)(param_1 + 0x1a) = (int)((long)puVar10 - param_1[0x19] >> 3);
  cVar5 = FUN_00af5138(param_1);
  goto joined_r0x00af58ac;
}

