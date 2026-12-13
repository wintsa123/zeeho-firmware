// 功能：功能未能确认；可见将 0 写入 plVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bb7fe4
// address: 0xbb7fe4
// body: available
// range: 0xbb7fe4-0xbb842f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bb81ac) */

void FUN_00bb7fe4(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  ulong *local_b0;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 auStack_98 [16];
  undefined8 *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((((*(byte *)(param_3 + 2) == 0x4f) && (lVar15 = param_3[-3], lVar15 != 0)) &&
      (*(char *)(lVar15 + 0x10) == '\0')) && ((*(byte *)(lVar15 + 0x21) >> 5 & 1) != 0)) {
    uVar4 = FUN_00e3b3a8(*param_1,*(undefined4 *)(lVar15 + 0x24),param_4,param_5 + 3,*param_5);
  }
  else {
    uVar4 = FUN_00e3b380(*param_1,*(byte *)(param_3 + 2) - 0x18,param_4,param_5 + 3,*param_5);
  }
  if (uVar4 < 2) {
    return;
  }
  uVar5 = *(uint *)(param_2 + 2);
  local_a0 = 0;
  lVar15 = *param_2;
  local_a8 = param_5;
  if (uVar5 == 0) {
LAB_00bb8104:
    uVar5 = uVar5 * 2;
  }
  else {
    uVar6 = (ulong)param_5 >> 2 & 1;
    local_b0 = (ulong *)&DAT_fffffffffffffff0;
    uVar2 = uVar5 - 1;
    uVar12 = (ulong)((int)param_5 * 0x25 & uVar2);
    if (uVar6 == 0) {
      iVar10 = 1;
      puVar14 = (ulong *)0x0;
      while( true ) {
        puVar8 = (ulong *)(lVar15 + uVar12 * 0x10);
        uVar7 = *(ulong *)(lVar15 + uVar12 * 0x10);
        uVar6 = uVar7 >> 2 & 1 ^ 1;
        if (((int)uVar6 == 1) &&
           (((ulong)param_5 & 0xfffffffffffffff8) == (uVar7 & 0xfffffffffffffff8))) {
          uVar5 = (uint)puVar8[1];
          goto LAB_00bb821c;
        }
        if ((uVar6 != 0) && ((uVar7 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar3 = FUN_00bb5410(puVar8,&local_b0);
        if ((cVar3 != '\0') && (puVar14 == (ulong *)0x0)) {
          puVar14 = puVar8;
        }
        uVar1 = iVar10 + (int)uVar12;
        iVar10 = iVar10 + 1;
        uVar12 = (ulong)(uVar1 & uVar2);
      }
    }
    else {
      iVar10 = 1;
      puVar14 = (ulong *)0x0;
      while( true ) {
        puVar8 = (ulong *)(lVar15 + uVar12 * 0x10);
        uVar9 = *(ulong *)(lVar15 + uVar12 * 0x10);
        uVar7 = uVar9 >> 2 & 1 ^ 1;
        if ((((uint)uVar6 ^ 1) == (uint)uVar7) &&
           (((ulong)param_5 & 0xfffffffffffffff8) == (uVar9 & 0xfffffffffffffff8))) {
          uVar5 = (uint)puVar8[1];
          goto LAB_00bb821c;
        }
        if ((uVar7 != 0) && ((uVar9 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar3 = FUN_00bb5410(puVar8,&local_b0);
        if ((cVar3 != '\0') && (puVar14 == (ulong *)0x0)) {
          puVar14 = puVar8;
        }
        uVar12 = (ulong)((int)uVar12 + iVar10 & uVar2);
        iVar10 = iVar10 + 1;
      }
    }
    iVar10 = (int)param_2[1] + 1;
    if (puVar14 == (ulong *)0x0) {
      puVar14 = puVar8;
    }
    if (uVar5 * 3 <= (uint)(iVar10 * 4)) goto LAB_00bb8104;
    if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_2 + 0xc)) - iVar10) {
      goto LAB_00bb8130;
    }
  }
  FUN_00bb61ac(param_2,uVar5);
  FUN_00bb5e10(param_2,&local_a8,&local_b0);
  iVar10 = (int)param_2[1] + 1;
  puVar14 = local_b0;
LAB_00bb8130:
  *(int *)(param_2 + 1) = iVar10;
  if (((*puVar14 >> 2 & 1) != 0) || ((*puVar14 & 0xfffffffffffffff8) != 0xfffffffffffffff8)) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar14 = (ulong)local_a8;
  local_a8 = auStack_98;
  *(undefined4 *)(puVar14 + 1) = local_a0;
  plVar11 = (long *)param_1[7];
  local_a0 = 0;
  local_9c = 8;
  local_10 = 0;
  local_8 = 0;
  local_18 = param_5;
  if (plVar11 == (long *)param_1[8]) {
    FUN_00bb7e1c(param_1 + 6,&local_a8);
  }
  else {
    lVar15 = 0;
    if (plVar11 != (long *)0x0) {
      *(undefined4 *)(plVar11 + 1) = 0;
      *plVar11 = (long)(plVar11 + 2);
      *(undefined4 *)((long)plVar11 + 0xc) = 8;
      plVar11[0x12] = (long)param_5;
      plVar11[0x13] = 0;
      *(undefined4 *)(plVar11 + 0x14) = 0;
      lVar15 = param_1[7];
    }
    local_8 = 0;
    local_10 = 0;
    local_9c = 8;
    local_a0 = 0;
    param_1[7] = lVar15 + 0xa8;
  }
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  uVar5 = (int)((long)(param_1[7] - param_1[6]) >> 3) * 0x3cf3cf3d - 1;
  *(uint *)(puVar14 + 1) = uVar5;
LAB_00bb821c:
  lVar13 = param_1[6];
  lVar15 = lVar13 + (ulong)uVar5 * 0xa8;
  *(uint *)(lVar15 + 0xa0) = *(int *)(lVar15 + 0xa0) + uVar4;
  uVar4 = *(uint *)(lVar15 + 8);
  local_a8 = param_3;
  local_a0 = param_4;
  if (*(uint *)(lVar15 + 0xc) <= uVar4) {
    FUN_00ffe354(lVar15,lVar15 + 0x10,0);
    uVar4 = *(uint *)(lVar15 + 8);
  }
  plVar11 = (long *)(*(long *)(lVar13 + (ulong)uVar5 * 0xa8) + (ulong)uVar4 * 0x10);
  *plVar11 = (long)local_a8;
  plVar11[1] = CONCAT44(local_9c,local_a0);
  *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + 1;
  return;
}

