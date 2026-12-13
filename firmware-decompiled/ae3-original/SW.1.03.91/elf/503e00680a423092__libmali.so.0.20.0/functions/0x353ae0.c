// 功能：功能未能确认；可见对 osup_sync_object_clear 的调用。
// rea decompile_all
// name: FUN_00353ae0
// address: 0x353ae0
// body: available
// range: 0x353ae0-0x353ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x353c24 to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00353ae0(long param_1)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  int *piVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  long *plVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  long local_48 [5];
  long local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  lVar11 = *(long *)(param_1 + 0x18);
  __mutex = (pthread_mutex_t *)(lVar11 + 200);
  lVar14 = *(long *)(lVar11 + 0x10);
  pthread_mutex_lock(__mutex);
  *(undefined4 *)(lVar11 + 0x108) = 1;
  local_10 = *(long *)(lVar11 + 0xb8);
  uStack_8 = *(undefined8 *)(lVar11 + 0xc0);
  *(undefined8 *)(lVar11 + 0xb8) = 0;
  *(undefined8 *)(lVar11 + 0xc0) = 0;
  local_20 = *(long *)(lVar11 + 0xa8);
  uStack_18 = *(undefined8 *)(lVar11 + 0xb0);
  *(undefined8 *)(lVar11 + 0xa8) = 0;
  *(undefined8 *)(lVar11 + 0xb0) = 0;
  pthread_mutex_unlock(__mutex);
  if (local_10 == 0) {
    uVar13 = 1;
    if (local_20 == 0) {
      return 0;
    }
LAB_00353b58:
    pthread_mutex_lock(__mutex);
    if (*(long *)(lVar11 + 0x1e0) == 0) {
LAB_00353ca4:
      local_48[0] = lVar11 + 0x1b8;
      *(long *)(lVar11 + 0x1e0) = lVar11;
      if (uVar13 < 2) goto LAB_00353b7c;
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    uVar10 = uVar9;
    if (*(long *)(lVar11 + 0x210) == 0) {
      uVar1 = (int)uVar9 + 1;
      uVar10 = (ulong)uVar1;
      *(long *)(lVar11 + 0x210) = lVar11;
      local_48[uVar9] = lVar11 + 0x1e8;
      if (uVar13 <= uVar1) goto LAB_00353b7c;
    }
  }
  else {
    uVar13 = 2;
    if (local_20 != 0) goto LAB_00353b58;
    pthread_mutex_lock(__mutex);
    if (*(long *)(lVar11 + 0x1e0) == 0) {
      uVar13 = 1;
      goto LAB_00353ca4;
    }
    uVar10 = 0;
    if (*(long *)(lVar11 + 0x210) == 0) {
      local_48[0] = lVar11 + 0x1e8;
      *(long *)(lVar11 + 0x210) = lVar11;
      goto LAB_00353b7c;
    }
  }
  if (*(long *)(lVar11 + 0x240) == 0) {
    *(long *)(lVar11 + 0x240) = lVar11;
    local_48[uVar10] = lVar11 + 0x218;
  }
LAB_00353b7c:
  pthread_mutex_unlock(__mutex);
  iVar8 = 0;
  iVar15 = 2;
  piVar2 = (int *)(lVar11 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)(lVar14 + 0x84568));
  plVar6 = (long *)register0x00000008;
  do {
    plVar12 = plVar6 + -2;
    if (*plVar12 != 0) {
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      lVar11 = (long)iVar8;
      iVar8 = iVar8 + 1;
      lVar3 = *plVar12;
      lVar4 = plVar6[-1];
      lVar11 = local_48[lVar11];
      *(int *)(lVar11 + 0x20) = iVar15;
      *(long *)(lVar11 + 0x10) = lVar3;
      *(long *)(lVar11 + 0x18) = lVar4;
      if (*(long *)(lVar14 + 0x84558) == 0) {
        osup_sync_object_clear(lVar14 + 0x84598);
      }
      FUN_0053b240(lVar14 + 0x84558,lVar11);
    }
    bVar7 = iVar15 != 1;
    iVar15 = 1;
    plVar6 = plVar12;
  } while (bVar7);
  iVar8 = pthread_mutex_unlock((pthread_mutex_t *)(lVar14 + 0x84568));
  return iVar8;
}

