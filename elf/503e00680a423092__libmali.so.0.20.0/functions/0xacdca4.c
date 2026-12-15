// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00acdca4
// address: 0xacdca4
// body: available
// range: 0xacdca4-0xacdfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acdca4(long param_1)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  void *__s;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
    puVar6 = (uint *)(*(long *)(param_1 + 0x2b8) + (ulong)*(uint *)(param_1 + 0x2c8) * 4);
    puVar13 = puVar6;
  }
  else {
    puVar6 = *(uint **)(param_1 + 0x2b8);
    puVar13 = puVar6 + *(uint *)(param_1 + 0x2c8);
    if (puVar6 == puVar13) {
      puVar6 = puVar13;
    }
    else {
      uVar10 = *puVar6;
      while ((uVar10 + 2 < 2 && (puVar6 = puVar6 + 1, puVar13 != puVar6))) {
        uVar10 = *puVar6;
      }
    }
  }
joined_r0x00acdd08:
  puVar11 = puVar6;
  if (puVar11 != puVar13) {
    if (((*puVar11 & 0x7fffffff) < *(uint *)(*(long *)(param_1 + 0x98) + 0x120)) &&
       (*(long *)(*(long *)(*(long *)(param_1 + 0x98) + 0x118) + (ulong)(*puVar11 & 0x7fffffff) * 8)
        != 0)) {
      uVar7 = FUN_009ecf78();
      if (DAT_013bb35c == '\0') {
        FUN_01002ae4(&PTR_s_regalloc_013bb340);
      }
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
        if (bVar4) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_013bb358 = DAT_013bb358 + 1;
        }
      } while (cVar5 != '\0');
      cVar5 = FUN_00a091cc(*(undefined8 *)(param_1 + 0x98),uVar7,param_1 + 0x238);
      if (cVar5 != '\0') {
        local_48 = 0;
        local_44 = 8;
        local_50 = auStack_40;
        FUN_00a066d0(*(undefined8 *)(param_1 + 0x98),uVar7,&local_50);
        if (local_50 != auStack_40) {
          free(local_50);
        }
      }
      if (*(int *)(param_1 + 0x240) != 0) {
        FUN_00acb888(param_1);
      }
    }
    do {
      puVar11 = puVar11 + 1;
      puVar6 = puVar13;
      if (puVar11 == puVar13) break;
      puVar6 = puVar11;
    } while (*puVar11 + 2 < 2);
    goto joined_r0x00acdd08;
  }
  iVar3 = *(int *)(param_1 + 0x2c0);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x2c4) != 0) {
      uVar10 = *(uint *)(param_1 + 0x2c8);
      if ((uVar10 == 0) || (uVar10 < 0x41)) goto LAB_00acdebc;
      operator_delete(*(void **)(param_1 + 0x2b8));
      *(undefined4 *)(param_1 + 0x2c8) = 0;
      *(undefined8 *)(param_1 + 0x2b8) = 0;
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      *(undefined4 *)(param_1 + 0x2c4) = 0;
    }
  }
  else {
    uVar10 = *(uint *)(param_1 + 0x2c8);
    if ((uVar10 <= (uint)(iVar3 * 4)) || (uVar10 < 0x41)) {
LAB_00acdebc:
      __s = *(void **)(param_1 + 0x2b8);
      pvVar1 = (void *)((long)__s + (ulong)uVar10 * 4);
      if (__s != pvVar1) {
        memset(__s,0xff,((long)pvVar1 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
      }
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      *(undefined4 *)(param_1 + 0x2c4) = 0;
      return;
    }
    if ((iVar3 + -1 == 0) ||
       (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar12 < 0x41)) {
      uVar12 = 0x40;
    }
    else if (uVar10 == uVar12) {
      puVar8 = *(undefined4 **)(param_1 + 0x2b8);
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      puVar9 = puVar8 + uVar10;
      *(undefined4 *)(param_1 + 0x2c4) = 0;
      for (; puVar8 != puVar9; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
        }
      }
      return;
    }
    operator_delete(*(void **)(param_1 + 0x2b8));
    uVar10 = (uVar12 << 2) / 3 + 1;
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    lVar2 = (ulong)(uVar10 | uVar10 >> 0x10) + 1;
    *(int *)(param_1 + 0x2c8) = (int)lVar2;
    puVar9 = operator_new(lVar2 * 4);
    *(undefined4 *)(param_1 + 0x2c0) = 0;
    *(undefined4 **)(param_1 + 0x2b8) = puVar9;
    *(undefined4 *)(param_1 + 0x2c4) = 0;
    puVar8 = puVar9 + *(uint *)(param_1 + 0x2c8);
    for (; puVar9 != puVar8; puVar9 = puVar9 + 1) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0xffffffff;
      }
    }
  }
  return;
}

