// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d2e780
// address: 0xd2e780
// body: available
// range: 0xd2e780-0xd2eb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2e9a8) */
/* WARNING: Removing unreachable block (ram,0x00d2ea88) */
/* WARNING: Removing unreachable block (ram,0x00d2ea60) */
/* WARNING: Removing unreachable block (ram,0x00d2ea74) */
/* WARNING: Removing unreachable block (ram,0x00d2ea7c) */

bool FUN_00d2e780(undefined8 param_1,long *param_2,undefined8 param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  long *plVar8;
  long *plVar9;
  allocator *paVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  void *pvVar17;
  undefined8 uVar18;
  void *pvVar19;
  undefined1 auStack_68 [16];
  char *local_58 [2];
  undefined1 local_48;
  undefined1 local_47;
  void *local_40;
  void *local_38;
  undefined8 local_30;
  long *local_28;
  long *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_30 = 0;
  local_28 = (long *)0x0;
  local_20 = (long *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_38 = (void *)0x0;
  lVar11 = *(long *)(*param_2 + 8);
  local_40 = (void *)0x0;
  FUN_0101abf4(auStack_68,lVar11,*(long *)(*param_2 + 0x10) - lVar11,&local_40,1,0);
  plVar8 = (long *)FUN_0101b8e8(auStack_68);
  plVar9 = (long *)FUN_01013fd8(auStack_68);
LAB_00d2e7fc:
  if (plVar8 == (long *)0x0) goto LAB_00d2e90c;
LAB_00d2e800:
  lVar11 = *plVar8;
  if (lVar11 == 0) goto LAB_00d2e90c;
  if ((plVar9 != (long *)0x0) && (*plVar9 != 0)) {
    bVar6 = plVar9 == plVar8;
    goto LAB_00d2e91c;
  }
  lVar13 = *(long *)(lVar11 + 0x70);
  do {
    if (lVar13 == 0) {
      lVar13 = FUN_010193cc(lVar11);
      *(long *)(lVar11 + 0x70) = lVar13;
    }
    if (*(int *)(lVar13 + 0x20) != 0) {
      if (*(int *)(lVar13 + 0x20) != 4) {
        local_47 = 1;
        local_58[0] = "DescriptorList node must be a map";
        local_48 = 3;
        FUN_01013f84(auStack_68,lVar13,local_58);
LAB_00d2e978:
        bVar6 = false;
        goto LAB_00d2e97c;
      }
      *(undefined1 *)(lVar13 + 0x4c) = 0;
      while( true ) {
        FUN_0101a838(lVar13);
        if (*(long *)(lVar13 + 0x50) == 0) break;
        cVar7 = FUN_00d2e340(param_1,auStack_68,*(long *)(lVar13 + 0x50),param_3);
        if (cVar7 == '\0') goto LAB_00d2e978;
      }
    }
    cVar7 = FUN_0101a16c(*plVar8);
    if (cVar7 != '\0') {
      uVar18 = *(undefined8 *)*plVar8;
      pvVar17 = operator_new(0xa8);
      FUN_0101b58c(pvVar17,uVar18);
      pvVar19 = (void *)*plVar8;
      *plVar8 = (long)pvVar17;
      if (pvVar19 != (void *)0x0) {
        FUN_00d2e620((long)pvVar19 + 0x78,*(undefined8 *)((long)pvVar19 + 0x88));
        puVar14 = *(undefined8 **)((long)pvVar19 + 0x18);
        puVar16 = puVar14 + *(uint *)((long)pvVar19 + 0x20);
        for (; puVar14 != puVar16; puVar14 = puVar14 + 1) {
          free((void *)*puVar14);
        }
        uVar3 = *(uint *)((long)pvVar19 + 0x50);
        puVar14 = *(undefined8 **)((long)pvVar19 + 0x48);
        puVar16 = puVar14;
        if (puVar14 != puVar14 + (ulong)uVar3 * 2) {
          do {
            puVar15 = puVar16 + 2;
            free((void *)*puVar16);
            puVar16 = puVar15;
          } while (puVar14 + (ulong)uVar3 * 2 != puVar15);
          puVar14 = *(undefined8 **)((long)pvVar19 + 0x48);
        }
        if (puVar14 != (undefined8 *)((long)pvVar19 + 0x58)) {
          free(puVar14);
        }
        if (*(void **)((long)pvVar19 + 0x18) != (void *)((long)pvVar19 + 0x28)) {
          free(*(void **)((long)pvVar19 + 0x18));
        }
        operator_delete(pvVar19);
      }
      goto LAB_00d2e7fc;
    }
    pvVar17 = (void *)*plVar8;
    *plVar8 = 0;
    if (pvVar17 == (void *)0x0) goto LAB_00d2e7fc;
    FUN_00d2e620((long)pvVar17 + 0x78,*(undefined8 *)((long)pvVar17 + 0x88));
    puVar14 = *(undefined8 **)((long)pvVar17 + 0x18);
    puVar16 = puVar14 + *(uint *)((long)pvVar17 + 0x20);
    for (; puVar14 != puVar16; puVar14 = puVar14 + 1) {
      free((void *)*puVar14);
    }
    uVar3 = *(uint *)((long)pvVar17 + 0x50);
    puVar14 = *(undefined8 **)((long)pvVar17 + 0x48);
    puVar16 = puVar14;
    if (puVar14 != puVar14 + (ulong)uVar3 * 2) {
      do {
        puVar15 = puVar16 + 2;
        free((void *)*puVar16);
        puVar16 = puVar15;
      } while (puVar14 + (ulong)uVar3 * 2 != puVar15);
      puVar14 = *(undefined8 **)((long)pvVar17 + 0x48);
    }
    if (puVar14 != (undefined8 *)((long)pvVar17 + 0x58)) {
      free(puVar14);
    }
    if (*(void **)((long)pvVar17 + 0x18) != (void *)((long)pvVar17 + 0x28)) {
      free(*(void **)((long)pvVar17 + 0x18));
    }
    operator_delete(pvVar17);
    if (plVar8 != (long *)0x0) goto LAB_00d2e800;
LAB_00d2e90c:
    if (plVar9 == (long *)0x0) {
      bVar6 = true;
LAB_00d2e97c:
      FUN_01015140(auStack_68);
      plVar5 = local_20;
      plVar8 = local_28;
      plVar9 = local_20;
      if (local_28 != local_20) {
        do {
          paVar10 = (allocator *)(*plVar8 + -0x18);
          plVar9 = local_28;
          if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar12 = (int *)(*plVar8 + -8);
            do {
              iVar2 = *piVar12;
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
              if (bVar4) {
                *piVar12 = iVar2 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar2 < 1) {
              std::string::_Rep::_M_destroy(paVar10);
              plVar9 = local_28;
            }
          }
          plVar8 = plVar8 + 1;
          local_28 = plVar9;
        } while (plVar5 != plVar8);
      }
      if (plVar9 != (long *)0x0) {
        operator_delete(plVar9);
      }
      pvVar17 = local_38;
      pvVar19 = local_40;
      if (local_40 != local_38) {
        do {
          pvVar1 = (void *)((long)pvVar19 + 0x18);
          FUN_00ffea44(pvVar19);
          pvVar19 = pvVar1;
        } while (pvVar17 != pvVar1);
        pvVar17 = local_40;
      }
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      return bVar6;
    }
    bVar6 = *plVar9 == 0;
LAB_00d2e91c:
    if (bVar6 != false) goto LAB_00d2e97c;
    lVar11 = *plVar8;
    lVar13 = *(long *)(lVar11 + 0x70);
  } while( true );
}

