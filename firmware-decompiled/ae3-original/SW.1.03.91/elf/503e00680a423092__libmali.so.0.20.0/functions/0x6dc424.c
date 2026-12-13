// 功能：功能未能确认；函数体调用了 FUN_00ec4f80、FUN_00ed90f4。
// rea decompile_all
// name: FUN_006dc424
// address: 0x6dc424
// body: available
// range: 0x6dc424-0x6dc88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006dc424(long param_1,undefined4 *param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  int iVar20;
  int iVar21;
  uint local_30;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00ec4f80(param_3);
  FUN_00ed90f4();
  lVar16 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if (lVar16 == 0) {
    lVar16 = 0;
    uVar13 = 0x40000;
    cVar1 = FUN_006db008(param_1,param_3,0x10);
    if (cVar1 == '\0') {
LAB_006dc820:
      uVar13 = 0;
    }
  }
  else {
    uVar13 = 0x40000;
    lVar16 = *(long *)(*(long *)(lVar16 + (ulong)*(uint *)(lVar16 + 8) * -8) + 0x10);
    cVar1 = FUN_006db008(param_1,param_3,0x10);
    if (cVar1 == '\0') {
      if (lVar16 == 0) goto LAB_006dc820;
      uVar13 = 0;
      if ((*(uint *)(lVar16 + 0x34) & 0x20000000) != 0) {
        uVar13 = 0x40000;
      }
    }
  }
  uVar19 = *(undefined8 *)(param_1 + 0x10);
  local_7 = 1;
  local_18[0] = "symbols";
  local_8 = 3;
  uVar17 = FUN_00efdacc(uVar19,local_18);
  local_7 = 1;
  local_18[0] = "symbols";
  local_8 = 3;
  lVar18 = FUN_00efdacc(uVar19,local_18);
  if (lVar18 == 0) {
LAB_006dc5f8:
    uVar14 = 0;
    goto LAB_006dc5fc;
  }
  iVar2 = FUN_00ef12d0();
  iVar21 = iVar2 >> 2;
  if (iVar21 < 1) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    do {
      uVar19 = FUN_00ef12dc(uVar17,iVar15);
      FUN_007101e8();
      lVar18 = FUN_007101d4(uVar19);
      if ((*(int *)(*(long *)(lVar18 + 0xb0) + 8) == 0x6b) &&
         (iVar20 = iVar15, *(int *)(lVar18 + 0x18) != -1)) goto LAB_006dc79c;
      iVar20 = iVar15 + 1;
      uVar19 = FUN_00ef12dc(uVar17,iVar20);
      FUN_007101e8();
      lVar18 = FUN_007101d4(uVar19);
      if ((*(int *)(*(long *)(lVar18 + 0xb0) + 8) == 0x6b) && (*(int *)(lVar18 + 0x18) != -1))
      goto LAB_006dc79c;
      iVar20 = iVar15 + 2;
      uVar19 = FUN_00ef12dc(uVar17,iVar20);
      FUN_007101e8();
      lVar18 = FUN_007101d4(uVar19);
      if ((*(int *)(*(long *)(lVar18 + 0xb0) + 8) == 0x6b) && (*(int *)(lVar18 + 0x18) != -1))
      goto LAB_006dc79c;
      iVar20 = iVar15 + 3;
      uVar19 = FUN_00ef12dc(uVar17,iVar20);
      FUN_007101e8();
      lVar18 = FUN_007101d4(uVar19);
      if ((*(int *)(*(long *)(lVar18 + 0xb0) + 8) == 0x6b) && (*(int *)(lVar18 + 0x18) != -1))
      goto LAB_006dc79c;
      iVar21 = iVar21 + -1;
      iVar15 = iVar15 + 4;
    } while (iVar21 != 0);
  }
  iVar21 = iVar2 - iVar15;
  if (iVar21 == 2) {
LAB_006dc844:
    FUN_00ef12dc(uVar17,iVar15);
    cVar1 = FUN_006da218();
    iVar20 = iVar15;
    if (cVar1 == '\0') {
      iVar15 = iVar15 + 1;
LAB_006dc860:
      FUN_00ef12dc(uVar17,iVar15);
      cVar1 = FUN_006da218();
      iVar20 = iVar15;
      if (cVar1 == '\0') {
        uVar14 = 0;
        goto LAB_006dc5fc;
      }
    }
  }
  else {
    if (iVar21 != 3) {
      if (iVar21 != 1) goto LAB_006dc5f8;
      goto LAB_006dc860;
    }
    FUN_00ef12dc(uVar17,iVar15);
    cVar1 = FUN_006da218();
    iVar20 = iVar15;
    if (cVar1 == '\0') {
      iVar15 = iVar15 + 1;
      goto LAB_006dc844;
    }
  }
LAB_006dc79c:
  uVar14 = 0;
  if (((iVar2 != iVar20) && (lVar16 != 0)) &&
     (uVar14 = 0, (*(uint *)(lVar16 + 0x34) & 0x20000000) != 0)) {
    uVar14 = 0x200000;
  }
LAB_006dc5fc:
  uVar3 = FUN_006db008(param_1,param_3,0xf);
  uVar4 = FUN_006db008(param_1,param_3,0x11);
  uVar5 = FUN_006db008(param_1,param_3,0x12);
  local_30 = FUN_006db008(param_1,param_3,0x15);
  local_30 = local_30 & 0xff;
  uVar6 = FUN_006db008(param_1,param_3,0x13);
  uVar7 = FUN_006db008(param_1,param_3,0x16);
  uVar8 = FUN_006db008(param_1,param_3,0x11);
  uVar9 = FUN_006db008(param_1,param_3,0xe);
  uVar10 = FUN_006db008(param_1,param_3,0x1b);
  uVar11 = FUN_006dc3bc(param_1,param_3);
  uVar13 = uVar14 | uVar13 | uVar4 & 0xff | (uVar3 & 0xff) * 2 | (uVar5 & 0xff) << 2 | local_30 << 3
           | (uVar6 & 0xff) << 4 | (uVar7 & 0xff) << 5 | (uVar8 & 0xff) << 6 |
           (uVar9 & 0xff) << 0x10 | (uVar10 & 0xff) << 0x13 | (uVar11 & 0xff) << 0x17;
  param_2[4] = uVar13;
  param_2[4] = uVar13 | *(uint *)(lVar16 + 0x34);
  if (*(uint *)(lVar16 + 0x38) < 0x3de8) {
    param_2[5] = *(uint *)(lVar16 + 0x38);
  }
  if ((*(long *)(lVar16 + 0x78) == 0) || (*(char *)(*(long *)(lVar16 + 0x78) + 0x19) == '\0')) {
    *param_2 = *(undefined4 *)(lVar16 + 0x24);
  }
  param_2[1] = 0;
  param_2[2] = *(undefined4 *)(lVar16 + 0x2c);
  uVar12 = FUN_0070f0dc(*(undefined8 *)(param_1 + 0x10));
  param_2[3] = uVar12;
  return 1;
}

