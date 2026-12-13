// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007a6e00
// address: 0x7a6e00
// body: available
// range: 0x7a6e00-0x7a7117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007a6f34) */

long FUN_007a6e00(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  uint uVar11;
  ulong uVar12;
  ulong local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar5 = *(uint *)(param_1 + 2);
  lVar4 = *param_1;
  uVar12 = *param_2;
  uVar11 = (uint)uVar12;
  if (uVar5 != 0) {
    uVar2 = (uint)(uVar12 >> 4) & 0xfffffff ^ uVar11 >> 9;
    uVar9 = (ulong)(uVar2 & uVar5 - 1);
    puVar10 = (ulong *)(lVar4 + uVar9 * 0x10);
    uVar7 = *(ulong *)(lVar4 + uVar9 * 0x10);
    puVar6 = puVar10;
    if (uVar12 == uVar7) {
LAB_007a6e48:
      uVar5 = (uint)puVar6[1];
      goto LAB_007a6e4c;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar10 = puVar6;
        }
        uVar1 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar1 & uVar5 - 1);
        puVar6 = (ulong *)(lVar4 + uVar9 * 0x10);
        uVar7 = *(ulong *)(lVar4 + uVar9 * 0x10);
        if (uVar12 == uVar7) goto LAB_007a6e48;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar10 == (ulong *)0x0) {
        puVar10 = puVar6;
      }
    }
    iVar8 = (int)param_1[1] + 1;
    if (uVar5 * 3 <= (uint)(iVar8 * 4)) goto LAB_007a6fa0;
    if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_1 + 0xc)) - iVar8) goto LAB_007a6ea8;
    FUN_007839f4(param_1);
    lVar4 = *param_1;
    if ((int)param_1[2] == 0) goto LAB_007a7070;
    uVar5 = (int)param_1[2] - 1;
    uVar9 = (ulong)(uVar2 & uVar5);
    puVar10 = (ulong *)(lVar4 + uVar9 * 0x10);
    uVar7 = *(ulong *)(lVar4 + uVar9 * 0x10);
    if ((uVar12 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar6 = (ulong *)0x0;
      do {
        if ((puVar6 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar6 = puVar10;
        }
        uVar11 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar11 & uVar5);
        puVar10 = (ulong *)(lVar4 + uVar9 * 0x10);
        uVar7 = *(ulong *)(lVar4 + uVar9 * 0x10);
        if (uVar12 == uVar7) goto LAB_007a6fdc;
      } while (uVar7 != 0xfffffffffffffff8);
      goto LAB_007a705c;
    }
    goto LAB_007a6fdc;
  }
LAB_007a6fa0:
  FUN_007839f4(param_1,uVar5 * 2);
  lVar4 = *param_1;
  if ((int)param_1[2] == 0) {
LAB_007a7070:
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x7a7088);
    (*pcVar3)();
  }
  uVar5 = (int)param_1[2] - 1;
  uVar7 = (ulong)((uVar11 >> 4 ^ uVar11 >> 9) & uVar5);
  puVar10 = (ulong *)(lVar4 + uVar7 * 0x10);
  uVar9 = *(ulong *)(lVar4 + uVar7 * 0x10);
  if ((uVar12 == uVar9) || (uVar9 == 0xfffffffffffffff8)) {
LAB_007a6fdc:
    iVar8 = (int)param_1[1] + 1;
  }
  else {
    iVar8 = 1;
    puVar6 = (ulong *)0x0;
    do {
      if ((puVar6 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
        puVar6 = puVar10;
      }
      uVar11 = (int)uVar7 + iVar8;
      iVar8 = iVar8 + 1;
      uVar7 = (ulong)(uVar11 & uVar5);
      puVar10 = (ulong *)(lVar4 + uVar7 * 0x10);
      uVar9 = *(ulong *)(lVar4 + uVar7 * 0x10);
      if (uVar12 == uVar9) goto LAB_007a6fdc;
    } while (uVar9 != 0xfffffffffffffff8);
LAB_007a705c:
    if (puVar6 == (ulong *)0x0) goto LAB_007a6fdc;
    iVar8 = (int)param_1[1] + 1;
    puVar10 = puVar6;
  }
LAB_007a6ea8:
  *(int *)(param_1 + 1) = iVar8;
  if (*puVar10 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar10 = uVar12;
  *(undefined4 *)(puVar10 + 1) = 0;
  local_58 = *param_2;
  puVar6 = (ulong *)param_1[4];
  local_50 = auStack_40;
  local_48 = 0;
  local_44 = 8;
  if (puVar6 == (ulong *)param_1[5]) {
    FUN_007a6a00(param_1 + 3,&local_58);
  }
  else {
    lVar4 = 0;
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = local_58;
      puVar6[1] = (ulong)(puVar6 + 3);
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined4 *)((long)puVar6 + 0x14) = 8;
      lVar4 = param_1[4];
    }
    local_44 = 8;
    local_48 = 0;
    param_1[4] = lVar4 + 0x58;
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  uVar5 = (int)(param_1[4] - param_1[3] >> 3) * -0x45d1745d - 1;
  *(uint *)(puVar10 + 1) = uVar5;
LAB_007a6e4c:
  return param_1[3] + (ulong)uVar5 * 0x58 + 8;
}

