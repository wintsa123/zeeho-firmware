// 功能：功能未能确认；可见将 1 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_002a1540
// address: 0x2a1540
// body: available
// range: 0x2a1540-0x2a1827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a1540(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  void *__ptr;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined4 local_8;
  undefined4 uStack_4;
  
  lVar11 = param_1[6];
  lVar12 = *(long *)(lVar11 + 0x1bc0);
  if (lVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x2a1644);
    (*pcVar7)();
  }
  if (*(uint *)(lVar12 + -8) < 2) {
    puVar10 = (undefined8 *)(lVar12 + -0x10);
    if (*(int *)(lVar12 + 0x10) != 0) {
      iVar8 = FUN_0053bac0(lVar11 + 0x1af0,*(int *)(lVar12 + 0x10),&local_8);
      if ((iVar8 == 0) && (puVar10 == (undefined8 *)CONCAT44(uStack_4,local_8))) {
        FUN_0053c080(lVar11 + 0x1af0,*(undefined4 *)(lVar12 + 0x10),0);
      }
    }
  }
  else {
    uVar4 = *(uint *)(lVar11 + 0x1bec);
    if ((uVar4 < uVar4 * 2) && (uVar4 != 0)) {
      uVar13 = 0;
      do {
        puVar10 = (undefined8 *)FUN_003a4300(*(long *)(lVar11 + 0x1be0) + 0x88);
        if (puVar10 == (undefined8 *)0x0) {
          return 2;
        }
        memset(puVar10,0,0x128);
        *puVar10 = FUN_002a07e0;
        *(undefined4 *)(puVar10 + 1) = 1;
        lVar12 = *(long *)(lVar11 + 0x1be0);
        puVar10[0x24] = lVar12;
        piVar1 = (int *)(lVar12 + 8);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        uVar13 = uVar13 + 1;
        FUN_0053b280(lVar11 + 0x1bc0,puVar10 + 2);
        *(int *)(lVar11 + 0x1bec) = *(int *)(lVar11 + 0x1bec) + 1;
      } while (uVar13 != uVar4);
      lVar12 = *(long *)(lVar11 + 0x1bc0);
      if (lVar12 == 0) {
        puVar10 = (undefined8 *)0x0;
        goto LAB_002a1654;
      }
    }
    puVar10 = (undefined8 *)(lVar12 + -0x10);
  }
LAB_002a1654:
  iVar8 = 3;
  __ptr = (void *)FUN_0035c560(param_2,&local_8,0,&LAB_002a07a0,&LAB_002a07c0);
  if (__ptr != (void *)0x0) {
    FUN_00381dc0(puVar10 + 0xe);
    puVar10[0xe] = 0;
    puVar10[0xf] = 0;
    puVar10[0x10] = 0;
    puVar10[0x11] = 0;
    puVar10[0x12] = 0;
    puVar10[0x13] = 0;
    puVar10[0x14] = 0;
    puVar10[0x15] = 0;
    puVar10[0x16] = 0;
    puVar10[0x17] = 0;
    puVar10[0x18] = 0;
    puVar10[0x19] = 0;
    puVar10[0x1a] = 0;
    puVar10[0x1b] = 0;
    puVar10[0x1c] = 0;
    puVar10[0x1d] = 0;
    puVar10[0x1e] = 0;
    puVar10[0x1f] = 0;
    puVar10[0x20] = 0;
    puVar10[0x21] = 0;
    puVar10[0x22] = 0;
    puVar10[0x23] = 0;
    if (*(int *)(puVar10 + 4) != 0) {
      FUN_0053c080(lVar11 + 0x1af0,*(int *)(puVar10 + 4),0);
    }
    lVar12 = lVar11 + 0x1bc0;
    puVar2 = puVar10 + 2;
    *puVar10 = FUN_002a07e0;
    *(undefined4 *)(puVar10 + 1) = 1;
    *(undefined4 *)(puVar10 + 4) = 0;
    FUN_0053b0e0(lVar12,puVar2);
    FUN_0053b280(lVar12,puVar2);
    iVar8 = FUN_00381e00(*param_1,puVar10 + 0xe,lVar11 + 0x8e8,5,__ptr,local_8);
    free(__ptr);
    if (iVar8 == 0) {
      uVar9 = FUN_002a09a0(param_2);
      uVar3 = param_2[1];
      *(undefined8 *)((long)puVar10 + 0x24) = *param_2;
      *(undefined8 *)((long)puVar10 + 0x2c) = uVar3;
      uVar3 = param_2[3];
      *(undefined8 *)((long)puVar10 + 0x34) = param_2[2];
      *(undefined8 *)((long)puVar10 + 0x3c) = uVar3;
      uVar3 = param_2[5];
      *(undefined8 *)((long)puVar10 + 0x44) = param_2[4];
      *(undefined8 *)((long)puVar10 + 0x4c) = uVar3;
      uVar3 = param_2[7];
      *(undefined8 *)((long)puVar10 + 0x54) = param_2[6];
      *(undefined8 *)((long)puVar10 + 0x5c) = uVar3;
      *(undefined8 *)((long)puVar10 + 100) = param_2[8];
      *(undefined4 *)((long)puVar10 + 0x6c) = *(undefined4 *)(param_2 + 9);
      *(undefined4 *)(puVar10 + 4) = uVar9;
      iVar8 = FUN_0053bd20(lVar11 + 0x1af0,uVar9,puVar10);
      if (iVar8 == 0) {
        FUN_0053b0e0(lVar12,puVar2);
        FUN_0053b240(lVar12,puVar2);
        *param_3 = puVar10;
      }
    }
  }
  return iVar8;
}

