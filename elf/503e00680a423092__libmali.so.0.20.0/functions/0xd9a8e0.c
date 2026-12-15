// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00d9a8e0
// address: 0xd9a8e0
// body: available
// range: 0xd9a8e0-0xd9ac93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd9a9ec to 0xe9acd4 FUN_00e9acd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d9a8e0(long param_1,long *param_2,long *param_3,byte param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  bVar8 = *(byte *)(param_2 + 2);
  bVar7 = *(byte *)(param_3 + 2);
  uVar3 = bVar7 - 0x3d;
  if ((bVar8 - 0x3d & 0xff) < 0xd) {
    plVar6 = param_2;
    if (((uVar3 & 0xff) < 0xd) && (bVar8 - 0x18 == bVar7 - 0x18)) {
      plVar11 = (long *)param_2[-3];
      plVar10 = (long *)param_3[-3];
      if (*plVar11 == *plVar10) {
        bVar8 = *(byte *)(plVar11 + 2);
        bVar7 = *(byte *)(plVar10 + 2);
        goto LAB_00d9aaf0;
      }
    }
    plVar5 = (long *)0x0;
  }
  else {
    if ((uVar3 & 0xff) < 0xd) {
      if (bVar8 == 0x4c) {
        return (long *)0x0;
      }
      plVar5 = (long *)0x0;
      plVar6 = (long *)0x0;
      goto LAB_00d9a964;
    }
    plVar10 = param_3;
    plVar11 = param_2;
    plVar6 = (long *)0x0;
LAB_00d9aaf0:
    param_3 = plVar10;
    param_2 = plVar11;
    if (bVar8 == 0x4c) {
      if (bVar7 != 0x4c) {
        return (long *)0x0;
      }
      if (param_4 == 0) {
        plVar5 = (long *)FUN_00d96abc(plVar11,plVar10,0);
        if (((((plVar5 == (long *)0x0) &&
              (plVar5 = (long *)FUN_00d96abc(plVar10,plVar11,0), plVar5 == (long *)0x0)) &&
             (plVar5 = (long *)FUN_00d96758(plVar11,plVar10), plVar5 == (long *)0x0)) &&
            ((plVar5 = (long *)FUN_00d96758(plVar10,plVar11), plVar5 == (long *)0x0 &&
             (plVar5 = (long *)FUN_00227334(plVar11,plVar10,0), plVar5 == (long *)0x0)))) &&
           (plVar5 = (long *)FUN_002274b0(plVar11,plVar10,0), plVar5 == (long *)0x0)) {
          plVar5 = (long *)FUN_00227828(plVar11,plVar10,param_1 + 0x28);
          if (plVar5 == (long *)0x0) {
            plVar5 = (long *)FUN_00227828(plVar10,plVar11,param_1 + 0x28);
          }
        }
      }
      else {
        plVar5 = (long *)FUN_00d96abc(plVar11,plVar10,1);
        if (((plVar5 == (long *)0x0) &&
            (plVar5 = (long *)FUN_00d96abc(plVar10,plVar11,1), plVar5 == (long *)0x0)) &&
           ((plVar5 = (long *)FUN_00d95e38(plVar11,plVar10), plVar5 == (long *)0x0 &&
            (((plVar5 = (long *)FUN_00d95e38(plVar10,plVar11), plVar5 == (long *)0x0 &&
              (plVar5 = (long *)FUN_00227334(plVar11,plVar10,1), plVar5 == (long *)0x0)) &&
             (plVar5 = (long *)FUN_002274b0(plVar11,plVar10,1), plVar5 == (long *)0x0)))))) {
          plVar5 = (long *)FUN_002275c0(plVar11,plVar10,param_1 + 0x28);
          if (plVar5 == (long *)0x0) {
            plVar5 = (long *)FUN_002275c0(plVar10,plVar11,param_1 + 0x28);
            bVar8 = *(byte *)(plVar11 + 2);
            bVar7 = *(byte *)(plVar10 + 2);
            goto LAB_00d9a964;
          }
        }
      }
      bVar8 = *(byte *)(plVar11 + 2);
      bVar7 = *(byte *)(plVar10 + 2);
    }
    else {
      plVar5 = (long *)0x0;
    }
  }
LAB_00d9a964:
  if ((bVar8 == 0x4d) && (bVar7 == 0x4d)) {
    plVar10 = (long *)param_2[-6];
    plVar12 = (long *)param_3[-6];
    uVar9 = *(undefined8 *)(param_1 + 8);
    plVar11 = (long *)param_2[-3];
    plVar5 = (long *)param_3[-3];
    if (*plVar10 != *plVar12) {
      return (long *)0x0;
    }
    uVar1 = *(ushort *)((long)param_2 + 0x12) & 0x7fff;
    uVar2 = *(ushort *)((long)param_3 + 0x12) & 0x7fff;
    if (((uVar1 != 7 || uVar2 != 7) || (param_4 == 0)) && ((uVar2 == 8 && uVar1 == 8) <= param_4)) {
      return (long *)0x0;
    }
    cVar4 = FUN_00e48c88(plVar10,uVar9,0);
    if (((cVar4 == '\0') || ((plVar11 != plVar5 && (plVar11 != plVar12)))) &&
       ((cVar4 = FUN_00e48c88(plVar11,uVar9,0), cVar4 == '\0' ||
        ((plVar10 != plVar5 && (plVar10 != plVar12)))))) {
      cVar4 = FUN_00e48c88(plVar12,uVar9,0);
      if ((cVar4 == '\0') || ((plVar11 != plVar5 && (plVar10 != plVar5)))) {
        cVar4 = FUN_00e48c88(plVar5,uVar9,0);
        if (cVar4 == '\0') {
          return (long *)0x0;
        }
        if ((plVar11 != plVar12) && (plVar10 != plVar12)) {
          return (long *)0x0;
        }
      }
      param_3 = param_2;
    }
  }
  else {
    param_3 = plVar5;
    if (plVar5 == (long *)0x0) {
      return (long *)0x0;
    }
  }
  if (plVar6 == (long *)0x0) {
    return param_3;
  }
  if (*(byte *)(param_3 + 2) < 0x11) {
    plVar6 = (long *)FUN_00e9acd4(*(byte *)(plVar6 + 2) - 0x18,param_3,*plVar6,0);
    return plVar6;
  }
  return (long *)0x0;
}

