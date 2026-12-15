// 功能：功能未能确认；根据 *(int *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_003695e0
// address: 0x3695e0
// body: available
// range: 0x3695e0-0x369c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003695e0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  uint local_18;
  uint local_14;
  uint local_8;
  
  plVar18 = *(long **)(param_2 + 8);
  uVar10 = plVar18[2];
  if (uVar10 == 0) {
    return 0;
  }
  lVar15 = 0;
  uVar16 = 0;
  local_14 = 0x84000;
  local_8 = 0x100400;
LAB_00369650:
  while (((lVar19 = *(long *)(*plVar18 + lVar15), *(int *)(lVar19 + 0x3c) != 10 ||
          (*(char *)(lVar19 + 0x30) != '\0')) || (*(int *)(lVar19 + 0x18) == 0))) {
    uVar16 = uVar16 + 1;
    lVar15 = lVar15 + 0x20;
    if (uVar10 <= uVar16) {
      return 0;
    }
  }
  lVar14 = 0;
  uVar10 = 0;
LAB_00369694:
  lVar20 = *(long *)(*(long *)(lVar19 + 0x20) + lVar14);
  iVar6 = FUN_0053e6a0(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(lVar20 + 0x50),0x400);
  if (iVar6 != 0) goto LAB_00369680;
  bVar5 = *(char *)(lVar20 + 0x86) == '\0' ||
          (*(char *)(param_1 + 0x86) == *(char *)(lVar20 + 0x86) ||
          *(char *)(param_1 + 0x86) == '\0');
  if (*(int *)(param_1 + 0x3c) != *(int *)(lVar20 + 0x3c)) goto LAB_00369680;
  switch(*(int *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    bVar4 = *(int *)(param_1 + 0x1c) != *(int *)(lVar20 + 0x1c);
    uVar9 = 0;
    if (bVar4) {
      uVar9 = 0x400;
    }
    uVar7 = 0x100000;
    if (bVar4) {
      uVar7 = local_8;
    }
    if ((((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
        (*(int *)(lVar20 + 0x5c) != -1)) && (*(int *)(param_1 + 0x5c) != *(int *)(lVar20 + 0x5c))) {
      uVar9 = uVar7;
    }
    if (bVar5 < *(byte *)(param_3 + 7)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x70) != *(int *)(lVar20 + 0x70)) {
        uVar7 = 0x2000;
      }
      uVar9 = uVar9 | uVar7;
    }
    bVar1 = *(byte *)(lVar20 + 0x21);
    uVar7 = 0x1000;
    bVar2 = *(byte *)(param_1 + 0x21);
    goto LAB_00369bdc;
  case 5:
    bVar5 = *(int *)(param_1 + 0x40) != *(int *)(lVar20 + 0x40);
    local_18 = 0;
    if (bVar5) {
      local_18 = 0x4000;
    }
    uVar7 = 0x80000;
    if (bVar5) {
      uVar7 = local_14;
    }
    if (((*(int *)(param_1 + 0x88) == -1) || (*(int *)(lVar20 + 0x88) == -1)) ||
       (*(int *)(param_1 + 0x88) == *(int *)(lVar20 + 0x88))) {
      if (*(char *)(param_3 + 0xb) == '\0') break;
    }
    else {
      local_18 = uVar7;
      if (*(char *)(param_3 + 0xb) == '\0') goto LAB_00369680;
    }
    if ((*(int *)(param_1 + 0x5c) == -1) || (*(int *)(lVar20 + 0x5c) == -1)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x5c) != *(int *)(lVar20 + 0x5c)) {
        uVar7 = 0x100000;
      }
    }
    local_18 = uVar7 | local_18;
    break;
  case 6:
    local_18 = 0;
    if (((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
       ((*(int *)(lVar20 + 0x5c) != -1 &&
        (local_18 = 0, *(int *)(param_1 + 0x5c) != *(int *)(lVar20 + 0x5c))))) {
      local_18 = 0x100000;
    }
    iVar6 = FUN_0053e6a0(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(lVar20 + 0x48),0x400);
    uVar7 = 0;
    if (iVar6 != 0) {
      uVar7 = 0x20000;
    }
    cVar3 = *(int *)(param_1 + 0x18) == *(int *)(lVar20 + 0x18);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar17 = 0;
      do {
        if (cVar3 == '\0') goto LAB_00369680;
        lVar12 = *(long *)(*(long *)(param_1 + 0x20) + uVar17 * 8);
        lVar13 = *(long *)(*(long *)(lVar20 + 0x20) + uVar17 * 8);
        iVar6 = FUN_0053e6a0(*(undefined8 *)(lVar12 + 0x50),*(undefined8 *)(lVar13 + 0x50),0x400);
        if (iVar6 != 0) goto LAB_00369680;
        uVar8 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar8;
        cVar3 = FUN_00367e40(lVar12,lVar13,param_3,0);
      } while (uVar8 < *(uint *)(param_1 + 0x18));
    }
    if (cVar3 == '\0') goto LAB_00369680;
    local_18 = uVar7 | local_18;
    break;
  case 7:
    bVar4 = *(int *)(param_1 + 0x18) != *(int *)(lVar20 + 0x18);
    uVar7 = 0;
    if (bVar4) {
      uVar7 = 0x20;
    }
    uVar8 = 0x40;
    if (bVar4) {
      uVar8 = 0x60;
    }
    if (*(int *)(param_1 + 0x1c) == *(int *)(lVar20 + 0x1c)) {
      uVar8 = uVar7;
    }
    uVar7 = 0;
    if (*(int *)(param_1 + 0x20) != *(int *)(lVar20 + 0x20)) {
      uVar7 = 0x80;
    }
    uVar11 = 0;
    if (*(int *)(param_1 + 0x24) != *(int *)(lVar20 + 0x24)) {
      uVar11 = 0x100;
    }
    uVar9 = 0;
    if (*(char *)(param_1 + 0x2d) != *(char *)(lVar20 + 0x2d)) {
      uVar9 = 0x200;
    }
    uVar9 = uVar7 | uVar8 | uVar11 | uVar9;
    if (((*(char *)(param_3 + 0xb) != '\0') && (*(int *)(param_1 + 0x5c) != -1)) &&
       (*(int *)(lVar20 + 0x5c) != -1)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x5c) != *(int *)(lVar20 + 0x5c)) {
        uVar7 = 0x100000;
      }
      uVar9 = uVar9 | uVar7;
    }
    if (bVar5 < *(byte *)(param_3 + 7)) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x70) != *(int *)(lVar20 + 0x70)) {
        uVar7 = 0x2000;
      }
      uVar9 = uVar9 | uVar7;
    }
    bVar1 = *(byte *)(lVar20 + 0x2e);
    uVar7 = 0x800;
    bVar2 = *(byte *)(param_1 + 0x2e);
LAB_00369bdc:
    local_18 = 0;
    if (((bVar1 ^ bVar2) & 7) != 0) {
      local_18 = uVar7;
    }
    local_18 = local_18 | uVar9;
    break;
  case 8:
    uVar7 = 0;
    if (*(int *)(param_1 + 0x20) != *(int *)(lVar20 + 0x20)) {
      uVar7 = 2;
    }
    if (*(int *)(param_1 + 0x24) != *(int *)(lVar20 + 0x24)) {
      uVar7 = 2;
    }
    if ((*(int *)(param_1 + 0x88) == -1) || (*(int *)(lVar20 + 0x88) == -1)) {
      local_18 = 0;
    }
    else {
      local_18 = 0;
      if (*(int *)(param_1 + 0x88) != *(int *)(lVar20 + 0x88)) {
        local_18 = 0x80000;
      }
    }
    local_18 = local_18 | uVar7;
    if (*(char *)(param_3 + 0xb) != '\0') {
      if ((*(int *)(param_1 + 0x5c) == -1) || (*(int *)(lVar20 + 0x5c) == -1)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        if (*(int *)(param_1 + 0x5c) != *(int *)(lVar20 + 0x5c)) {
          uVar7 = 0x100000;
        }
      }
      local_18 = local_18 | uVar7;
    }
    cVar3 = FUN_00367e40(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(lVar20 + 0x18),param_3,0);
    if (cVar3 == '\0') goto LAB_00369680;
    break;
  default:
    goto switchD_00369744_caseD_9;
  case 10:
    local_18 = 0;
    if ((*(char *)(param_3 + 0xc) != '\0') &&
       (local_18 = 0, *(char *)(param_1 + 0x31) != *(char *)(lVar20 + 0x31))) {
      local_18 = 0x200000;
    }
    if (*(char *)(param_3 + 0xd) != '\0') {
      if ((*(int *)(param_1 + 0x88) == -1) || (*(int *)(lVar20 + 0x88) == -1)) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        if (*(int *)(param_1 + 0x88) != *(int *)(lVar20 + 0x88)) {
          uVar7 = 0x80000;
        }
      }
      local_18 = local_18 | uVar7;
    }
    if ((*(char *)(param_1 + 0x92) != '\0') && (*(char *)(lVar20 + 0x92) != '\0')) {
      uVar7 = local_18 | 0x400000;
      if (*(char *)(param_1 + 0x30) == *(char *)(lVar20 + 0x30)) {
        uVar7 = local_18;
      }
      local_18 = uVar7;
    }
    cVar3 = *(int *)(lVar20 + 0x18) == *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) == 0) {
LAB_00369c88:
      if (cVar3 != '\0') break;
      goto LAB_00369680;
    }
    if (!(bool)cVar3) goto LAB_00369680;
    uVar17 = 0;
    do {
      lVar12 = *(long *)(*(long *)(param_1 + 0x20) + uVar17 * 8);
      lVar13 = *(long *)(*(long *)(lVar20 + 0x20) + uVar17 * 8);
      iVar6 = FUN_0053e6a0(*(undefined8 *)(lVar12 + 0x50),*(undefined8 *)(lVar13 + 0x50),0x400);
      if (iVar6 != 0) goto LAB_00369680;
      uVar7 = (int)uVar17 + 1;
      uVar17 = (ulong)uVar7;
      cVar3 = FUN_00367e40(lVar12,lVar13,param_3,0);
      if (*(uint *)(param_1 + 0x18) <= uVar7) goto LAB_00369c88;
    } while (cVar3 != '\0');
    uVar10 = uVar10 + 1;
    lVar14 = lVar14 + 8;
    if (*(uint *)(lVar19 + 0x18) <= uVar10) goto LAB_00369848;
    goto LAB_00369694;
  }
  if (local_18 == 0) {
switchD_00369744_caseD_9:
    FUN_00377340(param_4,"Validate: ",
                 "Shaders use a uniform variable %s that conflicts with the member of the uniform block %s which have no instance object."
                 ,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(lVar19 + 0x50));
    return 3;
  }
LAB_00369680:
  uVar10 = uVar10 + 1;
  lVar14 = lVar14 + 8;
  if (*(uint *)(lVar19 + 0x18) <= uVar10) goto LAB_00369848;
  goto LAB_00369694;
LAB_00369848:
  uVar10 = plVar18[2];
  uVar16 = uVar16 + 1;
  lVar15 = lVar15 + 0x20;
  if (uVar10 <= uVar16) {
    return 0;
  }
  goto LAB_00369650;
}

