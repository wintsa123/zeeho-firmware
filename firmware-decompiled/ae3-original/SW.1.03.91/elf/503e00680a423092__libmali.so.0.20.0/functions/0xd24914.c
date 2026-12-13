// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d24914
// address: 0xd24914
// body: available
// range: 0xd24914-0xd24ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d24914(long param_1,undefined8 *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  void *local_30;
  ulong local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18;
  ulong local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar13 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  plVar14 = (long *)param_2[uVar13 * -3];
  plVar12 = (long *)(param_2 + uVar13 * -3)[3];
  if (plVar14 == plVar12) {
LAB_00d24aa4:
    uVar9 = FUN_00e98624(*param_2);
    return uVar9;
  }
  lVar7 = param_2[uVar13 * -3 + 6];
  if (*(char *)(lVar7 + 0x10) != '\r') {
    return 0;
  }
  if (*(uint *)(lVar7 + 0x20) < 0x41) {
    uVar13 = *(ulong *)(lVar7 + 0x18);
  }
  else {
    uVar13 = **(ulong **)(lVar7 + 0x18);
  }
  if (uVar13 == 0) goto LAB_00d24aa4;
  if (uVar13 == 1) {
    plVar14 = (long *)FUN_00cbac7c(plVar14,param_3);
    uVar9 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar14 + 0x10),plVar14,&DAT_012a94e8);
    local_18 = "lhsv";
    local_7 = 1;
    local_8 = 3;
    uVar9 = FUN_003c55a0(param_3,0x26,uVar9,*param_2,&local_18);
    plVar12 = (long *)FUN_00cbac7c(plVar12,param_3);
    uVar10 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar12 + 0x10),plVar12,&DAT_012a94f8);
    local_18 = "rhsv";
    local_7 = 1;
    local_8 = 3;
    uVar10 = FUN_003c55a0(param_3,0x26,uVar10,*param_2,&local_18);
    local_7 = 1;
    local_18 = "chardiff";
    local_8 = 3;
    uVar9 = FUN_00d06314(param_3,uVar9,uVar10,&local_18,0,0);
    return uVar9;
  }
  pbVar8 = *(byte **)(*(long *)(param_1 + 0x10) + 0x18);
  pbVar1 = pbVar8 + *(uint *)(*(long *)(param_1 + 0x10) + 0x20);
  if (pbVar8 == pbVar1) goto LAB_00d249f0;
  bVar2 = *pbVar8;
  while (uVar13 * 8 != (ulong)bVar2) {
    pbVar8 = pbVar8 + 1;
    if (pbVar8 == pbVar1) goto LAB_00d249f0;
    bVar2 = *pbVar8;
  }
  cVar3 = FUN_00e41fdc(param_2);
  if (cVar3 == '\0') goto LAB_00d249f0;
  uVar9 = FUN_00f0e9b0(param_2);
  uVar9 = FUN_00f06fbc(uVar9,(int)uVar13 << 3);
  uVar5 = FUN_00ea1aec(*(undefined8 *)(param_1 + 0x10),uVar9);
  if (*(byte *)(plVar14 + 2) < 0x11) {
    uVar10 = thunk_FUN_00f09308(uVar9,0);
    uVar10 = FUN_00e9aa2c(plVar14,uVar10,0);
    lVar11 = FUN_00d814dc(uVar10,uVar9,*(undefined8 *)(param_1 + 0x10));
    if (*(byte *)(plVar12 + 2) < 0x11) {
      uVar10 = thunk_FUN_00f09308(uVar9,0);
      uVar10 = FUN_00e9aa2c(plVar12,uVar10,0);
      lVar7 = FUN_00d814dc(uVar10,uVar9,*(undefined8 *)(param_1 + 0x10));
      if (lVar11 == 0) goto LAB_00d24c24;
      if (lVar7 != 0) goto LAB_00d24d0c;
    }
    else if (lVar11 == 0) goto LAB_00d24e7c;
    uVar6 = FUN_00cd1088(plVar12,0,*(undefined8 *)(param_1 + 0x10),param_2,0,0);
    if (uVar6 < uVar5) goto LAB_00d249f0;
  }
  else {
    if (*(byte *)(plVar12 + 2) < 0x11) {
      uVar10 = thunk_FUN_00f09308(uVar9,0);
      uVar10 = FUN_00e9aa2c(plVar12,uVar10,0);
      lVar7 = FUN_00d814dc(uVar10,uVar9,*(undefined8 *)(param_1 + 0x10));
LAB_00d24c24:
      uVar6 = FUN_00cd1088(plVar14,0,*(undefined8 *)(param_1 + 0x10),param_2,0,0);
      if (uVar6 < uVar5) goto LAB_00d249f0;
      if (lVar7 == 0) goto LAB_00d24ea0;
    }
    else {
LAB_00d24e7c:
      uVar6 = FUN_00cd1088(plVar14,0,*(undefined8 *)(param_1 + 0x10),param_2,0,0);
      if (uVar6 < uVar5) goto LAB_00d249f0;
LAB_00d24ea0:
      uVar6 = FUN_00cd1088(plVar12,0,*(undefined8 *)(param_1 + 0x10),param_2,0,0);
      if (uVar6 < uVar5) {
LAB_00d249f0:
        local_30 = (void *)0x0;
        local_28 = 0;
        local_18 = (char *)0x0;
        local_10 = 0;
        cVar3 = FUN_00e42e98(plVar14,&local_30,0,1);
        if ((((cVar3 == '\0') || (cVar3 = FUN_00e42e98(plVar12,&local_18,0,1), cVar3 == '\0')) ||
            (local_28 < uVar13)) || (local_10 < uVar13)) {
          return 0;
        }
        iVar4 = memcmp(local_30,local_18,uVar13);
        uVar13 = (ulong)(iVar4 != 0);
        if (iVar4 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        uVar9 = FUN_00e985c8(*param_2,uVar13,0);
        return uVar9;
      }
      lVar7 = 0;
    }
    lVar11 = *plVar14;
    if (*(char *)(lVar11 + 8) == '\x10') {
      lVar11 = **(long **)(lVar11 + 0x10);
    }
    uVar10 = thunk_FUN_00f09308(uVar9,*(uint *)(lVar11 + 8) >> 8);
    local_8 = 1;
    local_7 = 1;
    plVar14 = (long *)FUN_003c55a0(param_3,0x30,plVar14,uVar10,&local_18);
    lVar11 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar14 + 0x10),plVar14,&DAT_012a94f0);
    if (lVar7 != 0) goto LAB_00d24d0c;
  }
  lVar7 = *plVar12;
  if (*(char *)(lVar7 + 8) == '\x10') {
    lVar7 = **(long **)(lVar7 + 0x10);
  }
  uVar9 = thunk_FUN_00f09308(uVar9,*(uint *)(lVar7 + 8) >> 8);
  local_8 = 1;
  local_7 = 1;
  plVar12 = (long *)FUN_003c55a0(param_3,0x30,plVar12,uVar9,&local_18);
  lVar7 = FUN_00d23a80(param_3,**(undefined8 **)(*plVar12 + 0x10),plVar12,&DAT_012a9500);
LAB_00d24d0c:
  local_20 = 1;
  local_1f = 1;
  uVar9 = FUN_003c3ec0(param_3,0x21,lVar11,lVar7,&local_30);
  local_18 = "memcmp";
  local_7 = 1;
  local_8 = 3;
  uVar9 = FUN_003c55a0(param_3,0x26,uVar9,*param_2,&local_18);
  return uVar9;
}

