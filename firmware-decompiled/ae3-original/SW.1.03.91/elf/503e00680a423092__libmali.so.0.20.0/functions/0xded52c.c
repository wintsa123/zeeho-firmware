// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ded52c
// address: 0xded52c
// body: available
// range: 0xded52c-0xded7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ded52c(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [12];
  ulong local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  uint local_e0;
  uint local_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [64];
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 auStack_80 [16];
  
  uVar12 = *(ulong *)(param_1 + 0x18);
  local_90 = auStack_80;
  lVar11 = *(long *)(uVar12 + 8);
  local_88 = 0;
  local_84 = 0x10;
  if (lVar11 == 0) {
    uVar6 = 0;
    lVar4 = 0;
  }
  else {
    lVar4 = 0;
    lVar8 = lVar11;
    do {
      lVar8 = *(long *)(lVar8 + 8);
      lVar4 = lVar4 + 1;
    } while (lVar8 != 0);
    if (lVar4 < 0x11) {
      puVar13 = auStack_80;
    }
    else {
      FUN_00ffe354(&local_90,auStack_80,lVar4,8);
      puVar13 = local_90 + local_88;
    }
    do {
      uVar5 = FUN_00f0b6b8(lVar11);
      *puVar13 = uVar5;
      lVar11 = *(long *)(lVar11 + 8);
      puVar13 = puVar13 + 1;
    } while (lVar11 != 0);
    uVar6 = (ulong)local_88;
  }
  uVar6 = uVar6 + lVar4;
  local_e8 = auStack_d0;
  local_88 = (uint)uVar6;
  local_e0 = 8;
  local_dc = 0;
  local_d8 = 0;
  local_f0 = local_e8;
  while( true ) {
    iVar3 = (int)uVar6;
    uVar9 = uVar6 & 0xffffffff;
    if (iVar3 == 0) break;
    local_88 = iVar3 - 1;
    uVar6 = (ulong)(iVar3 - 1);
    uVar9 = local_90[uVar9 - 1];
    if (uVar12 != uVar9) {
      auVar14 = FUN_005deaf0(&local_f0,uVar9);
      plVar7 = auVar14._0_8_;
      if (local_f0 == local_e8) {
        plVar10 = (long *)(local_f0 + (ulong)local_dc * 8);
      }
      else {
        plVar10 = (long *)(local_e8 + (ulong)local_e0 * 8);
      }
      if (plVar7 != plVar10) {
        lVar11 = *plVar7;
        while ((lVar11 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar10))) {
          lVar11 = *plVar7;
        }
      }
      if ((auVar14._8_4_ & 0xff) == 0) {
        uVar6 = (ulong)local_88;
      }
      else {
        if (*(char *)(uVar9 + 0x10) == 'N') {
          local_f8 = uVar9;
          FUN_00de599c(*(long *)(param_1 + 0x20) + 0x1f0,&local_f8);
        }
        FUN_00dec560(*(undefined8 *)(param_1 + 0x20),uVar9);
        FUN_00de5a6c(&local_90,local_90 + local_88,*(undefined8 *)(uVar9 + 8),0);
        uVar6 = (ulong)local_88;
      }
    }
  }
  lVar11 = *(long *)(param_1 + 0x20);
  if (*(char *)(uVar12 + 0x10) == 'N') {
    lVar4 = *(long *)(lVar11 + 0x1f0);
    if (*(int *)(lVar11 + 0x200) != 0) {
      uVar2 = *(int *)(lVar11 + 0x200) - 1;
      uVar6 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar2);
      lVar8 = uVar6 * 0x10;
      if (uVar12 == *(ulong *)(lVar4 + lVar8)) {
LAB_00ded6c8:
        *(undefined8 *)(lVar4 + lVar8) = 0xfffffffffffffff0;
        *(int *)(lVar11 + 0x1f8) = *(int *)(lVar11 + 0x1f8) + -1;
        *(int *)(lVar11 + 0x1fc) = *(int *)(lVar11 + 0x1fc) + 1;
        lVar11 = *(long *)(param_1 + 0x20);
      }
      else if (*(ulong *)(lVar4 + lVar8) != 0xfffffffffffffff8) {
        iVar3 = 1;
        do {
          uVar1 = (int)uVar6 + iVar3;
          iVar3 = iVar3 + 1;
          uVar6 = (ulong)(uVar1 & uVar2);
          lVar8 = uVar6 * 0x10;
          if (uVar12 == *(ulong *)(lVar4 + lVar8)) goto LAB_00ded6c8;
        } while (*(ulong *)(lVar4 + lVar8) != 0xfffffffffffffff8);
      }
    }
  }
  FUN_00dec560(lVar11,uVar12);
  if (local_f0 != local_e8) {
    free(local_e8);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

