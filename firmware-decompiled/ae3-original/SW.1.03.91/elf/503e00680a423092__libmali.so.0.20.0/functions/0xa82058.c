// 功能：功能未能确认；可见对 realloc、operator_new__ 的调用。
// rea decompile_all
// name: FUN_00a82058
// address: 0xa82058
// body: available
// range: 0xa82058-0xa82443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa82264 to 0x102fb60 operator.delete[] (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a82058(long *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  *param_1 = param_2;
  param_1[1] = 0;
  pcVar8 = *(code **)(**(long **)(param_2 + 0x10) + 0x148);
  if (pcVar8 == (code *)&LAB_005c41ac) {
    cVar2 = '\0';
  }
  else {
    cVar2 = (*pcVar8)();
    if ((cVar2 == '\0') || (DAT_013eb218 == '\0')) {
      param_2 = *param_1;
      cVar2 = '\0';
    }
    else {
      param_2 = *param_1;
    }
  }
  *(char *)(param_1 + 2) = cVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[3] = (long)(param_1 + 5);
  param_1[8] = (long)(param_1 + 10);
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  param_1[10] = (long)&DAT_0140e830;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x10;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = (long)(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0x10;
  param_1[0x17] = (long)(param_1 + 0x19);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  param_1[0x1a] = (long)(param_1 + 0x1c);
  *(undefined4 *)((long)param_1 + 0xdc) = 4;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x26] = (long)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfc;
  *(undefined4 *)((long)param_1 + 0x13c) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x28] = param_1[0x28] & 3;
  pcVar8 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar8 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0xa821b0);
    (*pcVar8)();
  }
  lVar3 = (*pcVar8)();
  uVar9 = *(uint *)(lVar3 + 0x10);
  if (*(uint *)((long)param_1 + 0x24) < 0x100) {
    FUN_00a81d20(param_1 + 3,0x100);
    if (*(uint *)((long)param_1 + 0xc4) < 0x100) goto LAB_00a82280;
LAB_00a821fc:
    uVar11 = param_1[0x21];
    if ((ulong)uVar9 <= uVar11 * 0x40) goto LAB_00a8220c;
  }
  else {
    if (0xff < *(uint *)((long)param_1 + 0xc4)) goto LAB_00a821fc;
LAB_00a82280:
    FUN_00a81e30(param_1 + 0x17,0x100);
    uVar11 = param_1[0x21];
    if ((ulong)uVar9 <= uVar11 * 0x40) goto LAB_00a8220c;
  }
  uVar10 = (ulong)(uVar9 + 0x3f >> 6);
  if (uVar10 < uVar11 * 2) {
    uVar10 = uVar11 * 2;
  }
  pvVar4 = realloc((void *)param_1[0x20],uVar10 << 3);
  if (pvVar4 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0x20] = (long)pvVar4;
  param_1[0x21] = uVar10;
  uVar7 = *(uint *)(param_1 + 0x22);
  uVar1 = uVar7 + 0x3f >> 6;
  uVar6 = (ulong)uVar1;
  if ((uVar6 < uVar10) && (uVar10 - uVar6 != 0)) {
    memset((void *)((long)pvVar4 + uVar6 * 8),0,(uVar10 - uVar6) * 8);
    pvVar4 = (void *)param_1[0x20];
    uVar7 = *(uint *)(param_1 + 0x22);
  }
  if ((uVar7 & 0x3f) != 0) {
    uVar1 = uVar1 - 1;
    *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) =
         *(ulong *)((long)pvVar4 + (ulong)uVar1 * 8) & (-1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU)
    ;
    pvVar4 = (void *)param_1[0x20];
  }
  lVar3 = param_1[0x21] - (uVar11 & 0xffffffff);
  if (lVar3 != 0) {
    memset((void *)((long)pvVar4 + (uVar11 & 0xffffffff) * 8),0,lVar3 * 8);
  }
LAB_00a8220c:
  uVar11 = (ulong)uVar9;
  uVar7 = *(uint *)(param_1 + 0x22);
  if (uVar7 < uVar9) {
    uVar1 = uVar7 + 0x3f >> 6;
    uVar10 = (ulong)uVar1;
    if (uVar10 < (ulong)param_1[0x21]) {
      lVar3 = param_1[0x21] - uVar10;
      if (lVar3 != 0) {
        memset((void *)(param_1[0x20] + uVar10 * 8),0,lVar3 * 8);
        uVar7 = *(uint *)(param_1 + 0x22);
      }
    }
    if ((uVar7 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)(param_1[0x20] + (ulong)uVar1 * 8) =
           *(ulong *)(param_1[0x20] + (ulong)uVar1 * 8) &
           (-1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
      uVar7 = *(uint *)(param_1 + 0x22);
    }
  }
  *(uint *)(param_1 + 0x22) = uVar9;
  if (uVar9 < uVar7) {
    uVar7 = uVar9 + 0x3f >> 6;
    uVar10 = (ulong)uVar7;
    if (uVar10 < (ulong)param_1[0x21]) {
      lVar3 = param_1[0x21] - uVar10;
      if (lVar3 != 0) {
        memset((void *)(param_1[0x20] + uVar10 * 8),0,lVar3 * 8);
        uVar9 = *(uint *)(param_1 + 0x22);
      }
    }
    if ((uVar9 & 0x3f) != 0) {
      uVar7 = uVar7 - 1;
      *(ulong *)(param_1[0x20] + (ulong)uVar7 * 8) =
           *(ulong *)(param_1[0x20] + (ulong)uVar7 * 8) &
           (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  uVar10 = uVar11 << 3;
  pvVar4 = operator_new__(uVar10);
  if (uVar11 != 0) {
    memset(pvVar4,0,uVar10);
  }
  pvVar5 = (void *)param_1[0x1f];
  param_1[0x1f] = (long)pvVar4;
  if (pvVar5 == (void *)0x0) {
    return;
  }
  operator_delete__(pvVar5);
  return;
}

