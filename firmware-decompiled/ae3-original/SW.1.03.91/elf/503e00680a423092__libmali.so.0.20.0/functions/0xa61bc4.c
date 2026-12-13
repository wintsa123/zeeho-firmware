// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a61bc4
// address: 0xa61bc4
// body: available
// range: 0xa61bc4-0xa61ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa61d14 to 0xa61440 FUN_00a61440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a61bc4(undefined8 *param_1,long param_2,long param_3,long *param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  short *psVar8;
  long lVar9;
  size_t __size;
  
  *(undefined2 *)(param_1 + 2) = 0xffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = param_3;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  *(undefined2 *)((long)param_1 + 0x36) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf0;
  param_1[9] = *param_4;
  if (*param_4 != 0) {
    FUN_00ef4ba0(param_4,*param_4,param_1 + 9);
    *param_4 = 0;
    param_3 = param_1[3];
  }
  psVar8 = *(short **)(param_3 + 0x20);
  if ((psVar8 == (short *)0x0) || (*psVar8 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
    } while (psVar8[uVar1] != 0);
  }
  psVar8 = *(short **)(param_3 + 0x18);
  if ((psVar8 == (short *)0x0) || (*psVar8 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
    } while (psVar8[uVar2] != 0);
  }
  uVar2 = uVar1 + *(ushort *)(param_3 + 2) + uVar2;
  if (uVar2 == 0) goto LAB_00a61cdc;
  lVar7 = (ulong)uVar2 - 1;
  if (lVar7 == 0) {
    uVar6 = 0;
    *(undefined1 *)((long)param_1 + 0x34) = 0;
    if (*(int *)(param_2 + 0xf0) != 0) {
LAB_00a61cc4:
      puVar3 = *(undefined8 **)(*(long *)(param_2 + 0xe8) + uVar6 * 8);
      if (puVar3 != (undefined8 *)0x0) {
        *(undefined8 *)(*(long *)(param_2 + 0xe8) + uVar6 * 8) = *puVar3;
        param_1[5] = puVar3;
        goto LAB_00a61cdc;
      }
    }
  }
  else {
    uVar1 = 0x40 - (int)LZCOUNT(lVar7);
    uVar6 = (ulong)uVar1;
    *(char *)((long)param_1 + 0x34) = (char)uVar1;
    if (uVar1 < *(uint *)(param_2 + 0xf0)) goto LAB_00a61cc4;
  }
  lVar9 = (1L << (uVar6 & 0x3f)) * 0x20;
  *(long *)(param_2 + 200) = lVar9 + *(long *)(param_2 + 200);
  lVar7 = *(long *)(param_2 + 0x78);
  lVar4 = (lVar7 + 7U & 0xfffffffffffffff8) - lVar7;
  if ((ulong)(*(long *)(param_2 + 0x80) - lVar7) < (ulong)(lVar9 + lVar4)) {
    uVar6 = lVar9 + 7;
    if (uVar6 < 0x1001) {
      uVar1 = *(uint *)(param_2 + 0x90);
      __size = 0x40000000000;
      if (uVar1 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar1 >> 7) & 0x3f);
      }
      pvVar5 = malloc(__size);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar1 = *(uint *)(param_2 + 0x90);
      }
      if (*(uint *)(param_2 + 0x94) <= uVar1) {
        FUN_00ffe354(param_2 + 0x88,param_2 + 0x98,0,8);
        uVar1 = *(uint *)(param_2 + 0x90);
      }
      uVar6 = (long)pvVar5 + 7U & 0xfffffffffffffff8;
      *(void **)(*(long *)(param_2 + 0x88) + (ulong)uVar1 * 8) = pvVar5;
      *(int *)(param_2 + 0x90) = *(int *)(param_2 + 0x90) + 1;
      *(size_t *)(param_2 + 0x80) = (long)pvVar5 + __size;
      *(ulong *)(param_2 + 0x78) = uVar6 + lVar9;
      param_1[5] = uVar6;
    }
    else {
      pvVar5 = malloc(uVar6);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar1 = *(uint *)(param_2 + 0xc0);
      if (*(uint *)(param_2 + 0xc4) <= uVar1) {
        FUN_005bea4c(param_2 + 0xb8,0);
        uVar1 = *(uint *)(param_2 + 0xc0);
      }
      lVar7 = *(long *)(param_2 + 0xb8) + (ulong)uVar1 * 0x10;
      if (lVar7 != 0) {
        *(void **)(*(long *)(param_2 + 0xb8) + (ulong)uVar1 * 0x10) = pvVar5;
        *(ulong *)(lVar7 + 8) = uVar6;
        uVar1 = *(uint *)(param_2 + 0xc0);
      }
      *(uint *)(param_2 + 0xc0) = uVar1 + 1;
      param_1[5] = (long)pvVar5 + 7U & 0xfffffffffffffff8;
    }
  }
  else {
    lVar7 = lVar7 + lVar4;
    *(long *)(param_2 + 0x78) = lVar7 + lVar9;
    param_1[5] = lVar7;
  }
LAB_00a61cdc:
  if (param_5 == '\0') {
    FUN_00a61440(param_1,param_2);
    return;
  }
  return;
}

