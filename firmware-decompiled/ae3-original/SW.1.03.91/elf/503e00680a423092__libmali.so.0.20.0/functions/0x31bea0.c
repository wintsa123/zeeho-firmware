// 功能：功能未能确认；可见对 osup_mutex_static_get、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0031bea0
// address: 0x31bea0
// body: available
// range: 0x31bea0-0x31c1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031bea0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  code *pcVar6;
  void *pvVar7;
  char cVar8;
  undefined8 local_8;
  
  local_8 = 0;
  osup_mutex_static_get(7);
  if (DAT_013bd5f0 != '\0') {
    do {
      cVar8 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x13bd5c8,0x10);
      if (bVar1) {
        cVar8 = ExclusiveMonitorsStatus();
        DAT_013bd5c8 = DAT_013bd5c8 + 1;
      }
    } while (cVar8 != '\0');
    return 0x3000;
  }
  osup_mutex_static_get(7);
  puVar4 = malloc(0x38);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0031c0dc:
    cVar8 = DAT_013bd5f0;
  }
  else {
    *(undefined **)(puVar4 + 4) = &DAT_003106c0;
    puVar4[1] = 1;
    *puVar4 = 1;
    puVar4[2] = 1;
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    FUN_0053b280(&DAT_013bd5b0,puVar4 + 10);
    osup_mutex_static_get(7);
    puVar4 = malloc(0x38);
    if (puVar4 == (undefined4 *)0x0) goto LAB_0031c0dc;
    puVar4[1] = 1;
    *puVar4 = 1;
    puVar4[2] = 1;
    *(code **)(puVar4 + 4) = FUN_0031ba60;
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    FUN_0053b280(&DAT_013bd5b0,puVar4 + 10);
    osup_mutex_static_get(7);
    cVar8 = DAT_013bd5f0;
    if (DAT_013bd5f0 == '\0') {
      puVar4 = malloc(0x38);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = 1;
        puVar4[2] = 1;
        *(undefined1 **)(puVar4 + 4) = &LAB_003105e0;
        *puVar4 = 2;
        *(undefined8 *)(puVar4 + 6) = 0;
        *(undefined8 *)(puVar4 + 8) = 0;
        FUN_0053b280(&DAT_013bd5b0,puVar4 + 10);
        iVar3 = FUN_0031be00(&LAB_0030f4a0,3,1,1,&local_8);
        if (iVar3 == 0x3000) {
          DAT_013bd5c8 = 1;
          DAT_013bd5c0 = FUN_0031b980;
          DAT_013bd5d8 = 0;
          DAT_013bd5e8 = 0;
          DAT_013bd5e0 = (void *)0x0;
          DAT_013bd5d0 = (void *)0x0;
          DAT_013bd5f0 = '\x01';
          iVar3 = FUN_0020a7d4(0);
          if ((iVar3 == 0x3000) && (iVar3 = FUN_0031bca0(0,&DAT_013bd5d8,0), iVar3 == 0x3000)) {
            pvVar5 = malloc((ulong)DAT_013bd5e8 * 0x18);
            DAT_013bd5e0 = pvVar5;
            if ((pvVar5 == (void *)0x0) ||
               (DAT_013bd5d0 = malloc((ulong)DAT_013bd5d8), DAT_013bd5d0 == (void *)0x0)) {
              return 0x3000;
            }
            iVar3 = FUN_0020a7d4(pvVar5);
            if ((iVar3 == 0x3000) &&
               (iVar3 = FUN_0031bca0(DAT_013bd5d0,&DAT_013bd5d8,0), iVar3 == 0x3000)) {
              return 0x3000;
            }
          }
          do {
            iVar2 = DAT_013bd5c8 + -1;
            cVar8 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(0x13bd5c8,0x10);
            if (bVar1) {
              cVar8 = ExclusiveMonitorsStatus();
              DAT_013bd5c8 = iVar2;
            }
          } while (cVar8 != '\0');
          if (iVar2 == 0) {
            DataMemoryBarrier(3,3);
            (*DAT_013bd5c0)(&DAT_013bd5c0);
            cVar8 = DAT_013bd5f0;
            goto LAB_0031c018;
          }
        }
        cVar8 = DAT_013bd5f0;
        goto LAB_0031c018;
      }
    }
  }
  iVar3 = 0x3003;
LAB_0031c018:
  if (cVar8 == '\0') {
    osup_mutex_static_get(7);
    if (DAT_013bd5b0 != 0) {
      pvVar5 = (void *)(DAT_013bd5b0 + -0x28);
      while (pvVar5 != (void *)0x0) {
        pvVar7 = (void *)(*(long *)((long)pvVar5 + 0x28) + -0x28);
        if (*(long *)((long)pvVar5 + 0x28) == 0) {
          pvVar7 = (void *)0x0;
          osup_mutex_static_get(7);
          FUN_0053b0e0(&DAT_013bd5b0,(long)pvVar5 + 0x28);
          pcVar6 = *(code **)((long)pvVar5 + 0x20);
          if (pcVar6 == (code *)0x0) {
            free(pvVar5);
            break;
          }
LAB_0031c058:
          (*pcVar6)(*(undefined8 *)((long)pvVar5 + 0x18));
        }
        else {
          osup_mutex_static_get(7);
          FUN_0053b0e0(&DAT_013bd5b0,(long)pvVar5 + 0x28);
          pcVar6 = *(code **)((long)pvVar5 + 0x20);
          if (pcVar6 != (code *)0x0) goto LAB_0031c058;
        }
        free(pvVar5);
        pvVar5 = pvVar7;
      }
    }
    DAT_013bd5b0 = 0;
    DAT_013bd5b8 = 0;
    DAT_013bd5e8 = 0;
    DAT_013bd5d8 = 0;
    free(DAT_013bd5e0);
    DAT_013bd5e0 = (void *)0x0;
    free(DAT_013bd5d0);
    DAT_013bd5d0 = (void *)0x0;
    DAT_013bd5f0 = '\0';
  }
  return iVar3;
}

