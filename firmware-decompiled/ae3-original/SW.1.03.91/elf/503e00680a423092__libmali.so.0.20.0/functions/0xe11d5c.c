// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e11d5c
// address: 0xe11d5c
// body: available
// range: 0xe11d5c-0xe121d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00e11d5c(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined4 param_6)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long local_20;
  void *local_18;
  long *local_10;
  long *local_8;
  
  if (((((((*(ushort *)(param_3 + 0x12) & 1) != 0) ||
         (lVar15 = *(long *)(param_3 + -0x18), *(char *)(lVar15 + 0x10) != '9')) ||
        (lVar12 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18),
        *(char *)(lVar12 + 0x10) != '\x03')) ||
       ((((*(byte *)(lVar12 + 0x50) & 1) == 0 || (cVar4 = FUN_00ec8d54(lVar12), cVar4 != '\0')) ||
        ((cVar4 = FUN_00de20ec(lVar12), cVar4 != '\0' ||
         (((*(byte *)(lVar12 + 0x50) >> 1 & 1) != 0 ||
          (uVar1 = (ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff, (uint)uVar1 < 3)))))))) ||
      (0x10 < *(byte *)(*(long *)(lVar15 + uVar1 * -0x18 + 0x18) + 0x10))) ||
     (cVar4 = FUN_00e8e9b0(), cVar4 == '\0')) {
    uVar9 = *(undefined8 *)(param_2 + 0x30);
    *param_1 = uVar9;
    param_1[1] = uVar9;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = param_1 + 7;
    param_1[4] = param_1 + 7;
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    return param_1;
  }
  local_8 = (long *)0x0;
  local_18 = (void *)0x0;
  local_10 = (long *)0x0;
  uVar1 = (ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff;
  uVar10 = (uint)uVar1;
  if (uVar10 == 2) {
LAB_00e12130:
    uVar9 = *(undefined8 *)(param_2 + 0x30);
    *param_1 = uVar9;
    param_1[1] = uVar9;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = param_1 + 7;
    param_1[4] = param_1 + 7;
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
  }
  else {
    uVar6 = 2;
    uVar13 = 0;
    lVar11 = 0;
    lVar14 = *(long *)(lVar15 + uVar1 * -0x18 + 0x30);
    lVar7 = lVar11;
    if (*(char *)(lVar14 + 0x10) == '\r') goto LAB_00e11f2c;
LAB_00e11ecc:
    lVar11 = lVar14;
    if (lVar7 == 0) {
      uVar13 = (ulong)(uVar6 - 2);
      local_20 = 0;
      if (local_10 == local_8) {
        FUN_00de7d5c(&local_18,&local_20);
      }
      else {
        if (local_10 != (long *)0x0) {
          *local_10 = 0;
        }
        local_10 = local_10 + 1;
      }
      while( true ) {
        uVar6 = uVar6 + 1;
        if (uVar10 == uVar6) break;
        while( true ) {
          lVar14 = *(long *)(lVar15 + (ulong)uVar6 * 0x18 +
                                      ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) * -0x18);
          lVar7 = lVar11;
          if (*(char *)(lVar14 + 0x10) != '\r') goto LAB_00e11ecc;
LAB_00e11f2c:
          local_20 = lVar14;
          if (local_10 == local_8) break;
          if (local_10 != (long *)0x0) {
            *local_10 = lVar14;
          }
          uVar6 = uVar6 + 1;
          local_10 = local_10 + 1;
          if (uVar10 == uVar6) goto LAB_00e11f60;
        }
        FUN_00de7d5c(&local_18,&local_20);
      }
LAB_00e11f60:
      if (lVar11 == 0) goto LAB_00e12130;
      uVar9 = FUN_00dff7c8(param_2,lVar11);
      lVar15 = FUN_00e10d10(param_2,uVar9,param_5);
      if ((*(short *)(lVar15 + 0x18) == 7) && (*(long *)(lVar15 + 0x28) == 2)) {
        iVar5 = FUN_00df2a74(param_2,lVar15,param_5);
        iVar2 = DAT_013f6310;
        if (iVar5 != 1) {
          lVar7 = **(long **)(lVar15 + 0x20);
          if (((*(short *)(lVar7 + 0x18) == 0) &&
              (*(short *)((*(long **)(lVar15 + 0x20))[1] + 0x18) == 0)) && (DAT_013f6310 != 0)) {
            lVar14 = 0;
            goto LAB_00e1200c;
          }
        }
      }
    }
LAB_00e1209c:
    uVar9 = *(undefined8 *)(param_2 + 0x30);
    *param_1 = uVar9;
    param_1[1] = uVar9;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = param_1 + 7;
    param_1[4] = param_1 + 7;
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
  }
LAB_00e120cc:
  if (local_18 == (void *)0x0) {
    return param_1;
  }
  operator_delete(local_18);
  return param_1;
LAB_00e1200c:
  uVar9 = FUN_00de26a4(lVar7);
  uVar9 = FUN_00e9566c(uVar9,lVar14,0);
  uVar8 = FUN_00e08fa8(lVar15,uVar9,param_2);
  *(undefined8 *)((long)local_18 + uVar13 * 8) = uVar8;
  lVar7 = FUN_00d78934(*(undefined8 *)(lVar12 + -0x18),local_18,(long)local_10 - (long)local_18 >> 3
                      );
  if (lVar7 == 0) goto LAB_00e1209c;
  lVar7 = FUN_00e9b8cc(param_6,lVar7,param_4,0);
  if (*(char *)(lVar7 + 0x10) != '\r') goto LAB_00e1209c;
  uVar10 = *(uint *)(lVar7 + 0x20);
  if (uVar10 < 0x41) {
    bVar3 = *(long *)(lVar7 + 0x18) == 0;
  }
  else {
    uVar6 = FUN_00fd9f6c(lVar7 + 0x18);
    bVar3 = uVar10 == uVar6;
  }
  lVar14 = lVar14 + 1;
  if (bVar3) goto LAB_00e1216c;
  if (iVar2 == (int)lVar14) goto LAB_00e1209c;
  lVar7 = **(long **)(lVar15 + 0x20);
  goto LAB_00e1200c;
LAB_00e1216c:
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x13bc7b8,0x10);
    if (bVar3) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013bc7b8 = DAT_013bc7b8 + 1;
    }
  } while (cVar4 != '\0');
  if (DAT_013bc7bc == '\0') {
    FUN_01002ae4();
  }
  uVar9 = FUN_00de9978(param_2,uVar9);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = uVar9;
  param_1[1] = uVar9;
  param_1[3] = param_1 + 7;
  param_1[4] = param_1 + 7;
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  goto LAB_00e120cc;
}

