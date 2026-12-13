// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e3a454
// address: 0xe3a454
// body: available
// range: 0xe3a454-0xe3ab23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e3a454(long param_1,ulong param_2,undefined8 *param_3,long *param_4,long param_5)

{
  undefined8 *puVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  char cVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long local_90;
  ulong local_88;
  ulong local_80;
  void *local_30;
  uint local_28;
  long *local_20;
  uint local_18;
  long *local_10;
  uint local_8;
  
  if ((param_3 == (undefined8 *)0x0) || (lVar5 = FUN_00f0cba0(param_3), 3 < *(byte *)(lVar5 + 0x10))
     ) {
    lVar5 = 0;
    uVar4 = FUN_00e9f49c(*(undefined8 *)(param_1 + 8),*param_3);
  }
  else {
    uVar4 = FUN_00e9f49c(*(undefined8 *)(param_1 + 8),*param_3);
  }
  local_28 = uVar4;
  if (uVar4 < 0x41) {
    local_30 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_30,0,0);
  }
  if (param_5 == 0) {
switchD_00e3a5f8_caseD_8:
    bVar3 = lVar5 != 0;
  }
  else {
    if (param_4 != param_4 + param_5) {
      param_2 = param_2 | 4;
      puVar1 = (undefined8 *)(param_1 + 8);
      local_80 = 0;
      plVar2 = param_4;
LAB_00e3a508:
      plVar18 = plVar2 + 1;
      uVar21 = param_2 >> 2 & 1;
      uVar19 = param_2 & 0xfffffffffffffff8;
      param_2 = uVar19;
      if ((uVar21 == 0) || (uVar19 == 0)) {
        FUN_00f056cc(uVar19,*plVar2);
        lVar13 = *plVar2;
        if (*(char *)(lVar13 + 0x10) != '\r') goto LAB_00e3a530;
      }
      else {
        lVar13 = *plVar2;
        if (*(char *)(lVar13 + 0x10) == '\r') {
          uVar14 = *puVar1;
          goto LAB_00e3a568;
        }
LAB_00e3a530:
        lVar13 = FUN_00e5543c(lVar13);
        if ((lVar13 != 0) && (*(char *)(lVar13 + 0x10) != '\r')) {
          lVar13 = 0;
        }
      }
      if (uVar21 != 0) {
        uVar14 = *puVar1;
        if (uVar19 != 0) goto LAB_00e3a568;
LAB_00e3a91c:
        uVar19 = FUN_00f056cc(0,*plVar2);
        param_2 = 0;
LAB_00e3a568:
        lVar20 = 1;
        uVar9 = uVar19;
LAB_00e3a570:
        switch(*(undefined1 *)(uVar9 + 8)) {
        case 1:
          goto switchD_00e3a5f8_caseD_1;
        case 2:
          local_88 = 0x20;
          goto LAB_00e3a73c;
        case 3:
        case 9:
          local_88 = 0x40;
          goto LAB_00e3a73c;
        case 4:
          local_88 = 0x50;
          goto LAB_00e3a73c;
        case 5:
        case 6:
          local_88 = 0x80;
          goto LAB_00e3a73c;
        case 7:
          uVar8 = 0;
          break;
        default:
          goto switchD_00e3a5f8_caseD_8;
        case 0xb:
          local_88 = (ulong)(*(uint *)(uVar9 + 8) >> 8);
          goto LAB_00e3a73c;
        case 0xd:
          goto switchD_00e3a5f8_caseD_d;
        case 0xe:
          lVar16 = *(long *)(uVar9 + 0x18);
          lVar10 = *(long *)(uVar9 + 0x20);
          local_90 = 1;
          lVar11 = lVar16;
          goto LAB_00e3a898;
        case 0xf:
          uVar8 = *(uint *)(uVar9 + 8) >> 8;
          break;
        case 0x10:
          goto switchD_00e3a5f8_caseD_10;
        }
        uVar9 = FUN_00e9f3a8(uVar14,uVar8);
        local_88 = (uVar9 & 0x1fffffff) << 3;
        goto LAB_00e3a73c;
      }
      if (uVar19 == 0) {
        uVar14 = *puVar1;
        goto LAB_00e3a91c;
      }
      if (*(uint *)(lVar13 + 0x20) < 0x41) {
        uVar21 = *(ulong *)(lVar13 + 0x18);
      }
      else {
        uVar21 = **(ulong **)(lVar13 + 0x18);
      }
      lVar13 = FUN_00ea0920(*puVar1,uVar19);
      FUN_00fd902c(&local_30,*(undefined8 *)(lVar13 + (uVar21 & 0xffffffff) * 8 + 0x10));
      goto LAB_00e3a634;
    }
    local_80 = 0;
LAB_00e3a668:
    FUN_00fda6e8(&local_10,&local_30,0x40);
    if (local_8 < 0x41) {
      if (((lVar5 == 0) &&
          (((long)local_10 << ((ulong)(0x40 - local_8) & 0x3f)) >> ((ulong)(0x40 - local_8) & 0x3f)
           == 0)) && (local_80 < 2)) {
        bVar3 = false;
      }
      else {
LAB_00e3a6ac:
        bVar3 = true;
      }
    }
    else {
      if ((lVar5 == 0) && (*local_10 == 0)) {
        bVar3 = 1 < local_80;
      }
      else {
        bVar3 = true;
      }
      if (local_10 != (long *)0x0) {
        operator_delete__(local_10);
      }
    }
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  return bVar3;
switchD_00e3a5f8_caseD_10:
  plVar6 = (long *)(uVar9 + 0x20);
  uVar9 = *(ulong *)(uVar9 + 0x18);
  lVar20 = lVar20 * *plVar6;
  goto LAB_00e3a570;
LAB_00e3a898:
  switch(*(undefined1 *)(lVar11 + 8)) {
  case 1:
    goto switchD_00e3a954_caseD_1;
  case 2:
    uVar9 = 0x20;
    goto LAB_00e3a96c;
  case 3:
  case 9:
    uVar9 = 0x40;
    goto LAB_00e3a96c;
  case 4:
    uVar9 = 0x50;
    goto LAB_00e3a96c;
  case 5:
  case 6:
    uVar9 = 0x80;
    goto LAB_00e3a96c;
  case 7:
    uVar8 = 0;
    break;
  default:
    goto switchD_00e3a5f8_caseD_d;
  case 0xb:
    uVar9 = (ulong)(*(uint *)(lVar11 + 8) >> 8);
    goto LAB_00e3a96c;
  case 0xd:
    plVar6 = (long *)FUN_00ea0920(uVar14);
    uVar9 = *plVar6 << 3;
    goto LAB_00e3a96c;
  case 0xe:
    uVar17 = *(undefined8 *)(lVar11 + 0x18);
    lVar15 = *(long *)(lVar11 + 0x20);
    lVar11 = FUN_005c7e10(uVar14,uVar17);
    uVar7 = FUN_00ea1a00(uVar14,uVar17);
    uVar7 = uVar7 & 0xffffffff;
    uVar9 = 0;
    if (uVar7 != 0) {
      uVar9 = ((uVar7 - 1) + (lVar11 + 7U >> 3)) / uVar7;
    }
    uVar9 = lVar15 * uVar7 * 8 * uVar9;
    goto LAB_00e3a96c;
  case 0xf:
    uVar8 = *(uint *)(lVar11 + 8) >> 8;
    break;
  case 0x10:
    goto switchD_00e3a954_caseD_10;
  }
  uVar9 = FUN_00e9f3a8(uVar14,uVar8);
  uVar9 = (uVar9 & 0x1fffffff) << 3;
  goto LAB_00e3a96c;
switchD_00e3a954_caseD_10:
  plVar6 = (long *)(lVar11 + 0x20);
  lVar11 = *(long *)(lVar11 + 0x18);
  local_90 = local_90 * *plVar6;
  goto LAB_00e3a898;
switchD_00e3a954_caseD_1:
  uVar9 = 0x10;
LAB_00e3a96c:
  uVar7 = FUN_00ea1a00(uVar14,lVar16);
  uVar7 = uVar7 & 0xffffffff;
  local_88 = 0;
  if (uVar7 != 0) {
    local_88 = ((uVar7 - 1) + (local_90 * uVar9 + 7 >> 3)) / uVar7;
  }
  local_88 = lVar10 * 8 * uVar7 * local_88;
LAB_00e3a73c:
  uVar9 = FUN_00ea1a00(uVar14,uVar19);
  uVar9 = uVar9 & 0xffffffff;
  uVar19 = 0;
  if (uVar9 != 0) {
    uVar19 = ((uVar9 - 1) + (lVar20 * local_88 + 7 >> 3)) / uVar9;
  }
  if (lVar13 == 0) {
    if (local_80 != 0) goto LAB_00e3a6ac;
    local_80 = uVar19 * uVar9;
  }
  else {
    FUN_00fda6e8(&local_20,lVar13 + 0x18,uVar4);
    FUN_00fdd724(&local_20,uVar19 * uVar9);
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    FUN_00fd8f54(&local_30,&local_10);
    if ((0x40 < local_8) && (local_10 != (long *)0x0)) {
      operator_delete__(local_10);
    }
    if ((0x40 < local_18) && (local_20 != (long *)0x0)) {
      operator_delete__(local_20);
    }
  }
  if ((uVar21 == 0) || (param_2 == 0)) {
LAB_00e3a634:
    param_2 = FUN_00f056cc(param_2,*plVar2);
    cVar12 = *(char *)(param_2 + 8);
    if ((cVar12 - 0xeU & 0xfd) == 0) {
LAB_00e3a6ec:
      param_2 = *(ulong *)(param_2 + 0x18) | 4;
      goto LAB_00e3a65c;
    }
  }
  else {
    cVar12 = *(char *)(param_2 + 8);
    if ((cVar12 - 0xeU & 0xfd) == 0) goto LAB_00e3a6ec;
  }
  if (cVar12 != '\r') {
    param_2 = 0;
  }
LAB_00e3a65c:
  plVar2 = plVar18;
  if (plVar18 == param_4 + param_5) goto LAB_00e3a668;
  goto LAB_00e3a508;
switchD_00e3a5f8_caseD_d:
  plVar6 = (long *)FUN_00ea0920(uVar14);
  local_88 = *plVar6 << 3;
  goto LAB_00e3a73c;
switchD_00e3a5f8_caseD_1:
  local_88 = 0x10;
  goto LAB_00e3a73c;
}

