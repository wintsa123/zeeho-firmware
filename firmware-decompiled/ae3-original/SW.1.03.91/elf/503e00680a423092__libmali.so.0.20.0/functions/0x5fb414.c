// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_005fb414
// address: 0x5fb414
// body: available
// range: 0x5fb414-0x5fb6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fb414(long param_1,uint param_2,ulong param_3,undefined1 *param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong local_78 [2];
  void *local_68 [3];
  undefined1 *local_50;
  void *local_48 [3];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [32];
  
  lVar6 = *(long *)(param_1 + 0x88) + 8;
  lVar2 = *(long *)(*(long *)(param_1 + 0x88) + 0x10);
  local_78[0] = param_3;
  if (lVar2 == 0) {
LAB_005fb614:
    local_30 = auStack_20;
    uStack_24 = 1;
    local_28 = 0;
    FUN_005f5980(local_68,*(undefined4 *)(param_1 + 0x20));
    *(ulong *)((long)local_68[0] + (ulong)(param_2 >> 6) * 8) =
         *(ulong *)((long)local_68[0] + (ulong)(param_2 >> 6) * 8) | 1L << (param_2 & 0x3f);
    local_50 = param_4;
    FUN_005f5a08(local_48,local_68);
    FUN_005f9c04(&local_30,&local_50);
    free(local_48[0]);
    FUN_005fb274(*(undefined8 *)(param_1 + 0x88),local_78,&local_30);
    free(local_68[0]);
    FUN_005f877c(&local_30);
    return;
  }
  lVar7 = lVar6;
  do {
    while (lVar3 = lVar2, *(ulong *)(lVar3 + 0x20) < param_3) {
      lVar2 = *(long *)(lVar3 + 0x18);
      if (*(long *)(lVar3 + 0x18) == 0) goto LAB_005fb458;
    }
    lVar2 = *(long *)(lVar3 + 0x10);
    lVar7 = lVar3;
  } while (*(long *)(lVar3 + 0x10) != 0);
LAB_005fb458:
  if ((lVar6 == lVar7) || (param_3 < *(ulong *)(lVar7 + 0x20))) goto LAB_005fb614;
  plVar4 = *(long **)(lVar7 + 0x28);
  lVar6 = (long)((ulong)*(uint *)(lVar7 + 0x30) * 0x20) >> 7;
  plVar1 = plVar4 + (ulong)*(uint *)(lVar7 + 0x30) * 4;
  if (lVar6 == 0) {
LAB_005fb4f8:
    lVar6 = (long)plVar1 - (long)plVar4 >> 5;
    if (lVar6 == 2) {
LAB_005fb5f4:
      if (param_4 == (undefined1 *)*plVar4) goto LAB_005fb594;
      plVar4 = plVar4 + 4;
    }
    else {
      if (lVar6 == 3) {
        if (param_4 == (undefined1 *)*plVar4) goto LAB_005fb594;
        plVar4 = plVar4 + 4;
        goto LAB_005fb5f4;
      }
      if (lVar6 != 1) goto LAB_005fb518;
    }
    if (param_4 != (undefined1 *)*plVar4) goto LAB_005fb518;
  }
  else if (param_4 != (undefined1 *)*plVar4) {
    if (param_4 == (undefined1 *)plVar4[4]) {
      plVar4 = plVar4 + 4;
    }
    else if (param_4 == (undefined1 *)plVar4[8]) {
      plVar4 = plVar4 + 8;
    }
    else {
      plVar5 = plVar4;
      if (param_4 != (undefined1 *)plVar4[0xc]) {
        while( true ) {
          lVar6 = lVar6 + -1;
          plVar4 = plVar5 + 0x10;
          if (lVar6 == 0) break;
          if (param_4 == (undefined1 *)plVar5[0x10]) goto LAB_005fb594;
          if (param_4 == (undefined1 *)plVar5[0x14]) {
            plVar4 = plVar5 + 0x14;
            goto LAB_005fb594;
          }
          if (param_4 == (undefined1 *)plVar5[0x18]) {
            plVar4 = plVar5 + 0x18;
            goto LAB_005fb594;
          }
          if (param_4 == (undefined1 *)plVar5[0x1c]) {
            plVar4 = plVar5 + 0x1c;
            goto LAB_005fb594;
          }
          plVar5 = plVar4;
        }
        goto LAB_005fb4f8;
      }
      plVar4 = plVar4 + 0xc;
    }
  }
LAB_005fb594:
  if (plVar1 != plVar4) {
    *(ulong *)(plVar4[1] + (ulong)(param_2 >> 6) * 8) =
         *(ulong *)(plVar4[1] + (ulong)(param_2 >> 6) * 8) | 1L << (param_2 & 0x3f);
    return;
  }
LAB_005fb518:
  FUN_005f5980(&local_50,*(undefined4 *)(param_1 + 0x20));
  *(ulong *)(local_50 + (ulong)(param_2 >> 6) * 8) =
       *(ulong *)(local_50 + (ulong)(param_2 >> 6) * 8) | 1L << (param_2 & 0x3f);
  local_30 = param_4;
  FUN_005f5a08(&local_28,&local_50);
  FUN_005f9c04(lVar7 + 0x28,&local_30);
  free((void *)CONCAT44(uStack_24,local_28));
  free(local_50);
  return;
}

