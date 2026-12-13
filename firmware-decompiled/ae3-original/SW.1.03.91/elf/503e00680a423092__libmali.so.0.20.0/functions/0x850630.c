// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00850630
// address: 0x850630
// body: available
// range: 0x850630-0x850ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00850630(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined8 param_5,long param_6,undefined8 param_7,int param_8,long param_9,
            undefined8 param_10)

{
  uint uVar1;
  short sVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  undefined4 extraout_var;
  undefined8 extraout_x1;
  code *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined2 uVar18;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if (((*(short *)(param_6 + 0x18) != 10) && (*(short *)(param_6 + 0x18) != 0x21)) ||
     (*(short *)(param_4 + 0x18) != 0x35)) {
    return 0;
  }
  plVar8 = *(long **)(param_4 + 0x20);
  lVar14 = plVar8[5];
  sVar2 = *(short *)(lVar14 + 0x18);
  if ((sVar2 != 10) && (sVar2 != 0x21)) {
    return 0;
  }
  lVar12 = *plVar8;
  uVar1 = *(uint *)(plVar8 + 1);
  lVar3 = (ulong)uVar1 * 0x10;
  uVar13 = plVar8[1];
  local_30 = *(undefined1 *)(*(long *)(lVar12 + 0x28) + lVar3);
  local_18 = *(uint *)(*(long *)(param_6 + 0x50) + 0x20);
  local_28 = *(undefined8 *)(*(long *)(lVar12 + 0x28) + lVar3 + 8);
  if (local_18 < 0x41) {
    local_20 = *(void **)(*(long *)(param_6 + 0x50) + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  if (param_8 == 0xc) {
    uVar6 = 0x11;
  }
  else if (param_8 == 0xd) {
    uVar6 = 0x11;
    FUN_00fd902c(&local_20,1);
  }
  else if (param_8 == 10) {
    uVar6 = 0x16;
    FUN_00fd902c(&local_20,1);
  }
  else {
    if (param_8 != 0xb) {
      uVar11 = 0;
      goto LAB_00850730;
    }
    uVar6 = 0x16;
  }
  lVar14 = *(long *)(lVar14 + 0x50);
  local_8 = *(uint *)(lVar14 + 0x20);
  if (local_8 < 0x41) {
    local_10 = *(void **)(lVar14 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_10);
  }
  iVar5 = FUN_00fd9598(&local_20,&local_10);
  uVar10 = local_18;
  if (iVar5 < 1) goto LAB_00850928;
  if (local_18 < 0x41) {
    if ((local_20 == (void *)0x0) || (((long)local_20 - 1U & (ulong)local_20) != 0)) {
LAB_008507c0:
      local_20 = (void *)~(ulong)local_20;
      FUN_00620e88(&local_20);
      goto LAB_008507ec;
    }
LAB_0085085c:
    uVar15 = local_8;
    if (local_8 < 0x41) {
      if ((local_10 == (void *)0x0) || (((long)local_10 - 1U & (ulong)local_10) != 0))
      goto LAB_00850928;
    }
    else {
      iVar5 = FUN_00fda1f4(&local_10);
      if (iVar5 != 1) {
LAB_00850928:
        if (0x40 < uVar10) goto LAB_008507e4;
        goto LAB_008507c0;
      }
    }
    goto LAB_0085087c;
  }
  iVar5 = FUN_00fda1f4(&local_20);
  if (iVar5 == 1) goto LAB_0085085c;
LAB_008507e4:
  FUN_00fd9788(&local_20);
LAB_008507ec:
  FUN_00fd8e14(&local_20);
  if (local_8 < 0x41) {
    local_10 = (void *)~(ulong)local_10;
    FUN_00620e88(&local_10);
  }
  else {
    FUN_00fd9788(&local_10);
  }
  FUN_00fd8e14(&local_10);
  uVar6 = FUN_007c6b7c(uVar6,1);
  iVar5 = FUN_00fd9598(&local_20,&local_10);
  uVar10 = local_18;
  if (iVar5 < 1) {
LAB_00850854:
    uVar15 = local_8;
LAB_008508e0:
    uVar11 = 0;
  }
  else {
    if (0x40 < local_18) {
      iVar5 = FUN_00fda1f4(&local_20);
      if (iVar5 == 1) goto LAB_00850960;
      goto LAB_00850854;
    }
    if ((local_20 == (void *)0x0) || (((long)local_20 - 1U & (ulong)local_20) != 0))
    goto LAB_00850854;
LAB_00850960:
    uVar15 = local_8;
    if (local_8 < 0x41) {
      if ((local_10 != (void *)0x0) && (((long)local_10 - 1U & (ulong)local_10) == 0))
      goto LAB_0085087c;
      goto LAB_008508e0;
    }
    iVar5 = FUN_00fda1f4(&local_10);
    if (iVar5 != 1) goto LAB_008508e0;
LAB_0085087c:
    if (uVar10 < 0x41) {
      iVar5 = (int)LZCOUNT(local_20);
      if (local_20 == (void *)0x0) {
        iVar5 = 0x40;
      }
      iVar5 = iVar5 - (0x40 - uVar10);
    }
    else {
      iVar5 = FUN_00fd9f6c(&local_20);
    }
    iVar5 = (uVar10 - 1) - iVar5;
    if (uVar15 < 0x41) {
      iVar7 = (int)LZCOUNT(local_10);
      if (local_10 == (void *)0x0) {
        iVar7 = 0x40;
      }
      iVar7 = iVar7 - (0x40 - uVar15);
    }
    else {
      iVar7 = FUN_00fd9f6c(&local_10);
    }
    if (iVar5 != uVar15 - iVar7) goto LAB_008508e0;
    lVar14 = *(long *)(param_9 + 0x10);
    pcVar9 = *(code **)(**(long **)(lVar14 + 0x10) + 0xf8);
    if (pcVar9 == (code *)&LAB_0062afbc) goto LAB_008508e0;
    cVar4 = (*pcVar9)(*(long **)(lVar14 + 0x10),CONCAT71(uStack_2f,local_30),local_28,iVar5);
    if (cVar4 == '\0') goto LAB_00850854;
    uVar13 = uVar13 & 0xffffffff00000000 | (ulong)uVar1;
    iVar7 = FUN_0062f470(&local_30);
    FUN_007e2ee4(lVar14,iVar7 - iVar5,param_10,CONCAT71(uStack_2f,local_30),local_28,0,0);
    auVar16 = FUN_007e3d8c(lVar14,0x86,param_10,CONCAT71(uStack_2f,local_30),local_28,lVar12,uVar13)
    ;
    uVar18 = 0;
    uVar11 = extraout_x1;
    uVar17 = extraout_var;
    auVar16 = FUN_007e3d8c(lVar14,0x87,param_10,CONCAT71(uStack_2f,local_30),local_28,auVar16._0_8_,
                           auVar16._8_8_);
    uVar11 = FUN_0062f480(lVar14,param_10,param_2,param_3,auVar16._0_8_,auVar16._8_8_,lVar12,uVar13,
                          CONCAT44(uVar17,uVar6),uVar11,uVar18);
    uVar15 = local_8;
  }
  if ((0x40 < uVar15) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
LAB_00850730:
  if (local_18 < 0x41) {
    return uVar11;
  }
  if (local_20 == (void *)0x0) {
    return uVar11;
  }
  operator_delete__(local_20);
  return uVar11;
}

