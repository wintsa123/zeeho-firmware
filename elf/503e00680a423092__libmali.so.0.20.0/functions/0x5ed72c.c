// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_005ed72c
// address: 0x5ed72c
// body: available
// range: 0x5ed72c-0x5eda3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005ed72c(long param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined1 auStack_4b8 [8];
  long local_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 *local_498;
  undefined4 local_490;
  undefined4 local_48c;
  undefined1 auStack_488 [192];
  undefined1 *local_3c8;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined1 auStack_3b8 [192];
  undefined1 *local_2f8;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined1 auStack_2e8 [192];
  undefined1 *local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 auStack_218 [192];
  undefined1 *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 auStack_148 [192];
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [108];
  undefined1 local_c;
  undefined4 local_8;
  byte local_4;
  
  plVar6 = *(long **)(param_2 + 8);
  lVar5 = *plVar6;
  if ((lVar5 != 0) && (iVar2 = FUN_005f412c(*(undefined8 *)(param_1 + 8),lVar5), iVar2 != 0)) {
    if (*(uint *)(param_1 + 0x38) !=
        ((uint)*(undefined8 *)(*(long *)(*(long *)(lVar5 + 8) + 0x18) + 0x10) & 1)) {
      local_498 = auStack_488;
      local_490 = 0;
      local_48c = 0;
      FUN_005dec58(param_1,2,&local_498);
      if (*(long *)(param_1 + 0xa80) != 0) {
        *(undefined8 *)(*(long *)(*(long *)(param_1 + 0xa80) + 0x28) + 0x10) =
             *(undefined8 *)(param_1 + 0x30);
      }
      if (local_498 != auStack_488) {
        free(local_498);
      }
    }
    FUN_005da764(param_1,param_3,auStack_4b8,0,lVar5);
    lVar3 = *(long *)(*(long *)(param_2 + 8) + 8);
    if (lVar3 != 0) {
      local_4b0 = lVar3;
    }
    lVar3 = plVar6[0x96];
    uVar1 = *(undefined4 *)(param_1 + 0x38);
    if (lVar3 == 0) {
      if ((*(byte *)((long)plVar6 + 0x4ac) & 1) == 0) {
        FUN_005df714(plVar6 + 0x6b,auStack_4b8,*(long *)(param_1 + 0xa50) + 0x850);
        *(byte *)((long)plVar6 + 0x4ac) = *(byte *)((long)plVar6 + 0x4ac) | 1;
      }
      FUN_006c78cc(*(undefined8 *)(param_1 + 0xa60),auStack_4b8,plVar6 + 0x6b,uVar1);
      lVar3 = *(long *)(param_1 + 0xa60);
    }
    else {
      plVar6[0x96] = 0;
      pvVar7 = *(void **)(param_1 + 0xa60);
      *(long *)(param_1 + 0xa60) = lVar3;
      if (pvVar7 != (void *)0x0) {
        FUN_006c378c(pvVar7);
        operator_delete(pvVar7);
        lVar3 = *(long *)(param_1 + 0xa60);
      }
    }
    uVar4 = FUN_006c3a8c(lVar3);
    *(undefined4 *)(param_1 + 0xa68) = uVar1;
    *(int *)(param_1 + 0xa6c) = (int)uVar4;
    *(int *)(param_1 + 0xa70) = (int)((ulong)uVar4 >> 0x20);
    FUN_005e7be0(param_1,lVar5,*(undefined8 *)(*(long *)(param_2 + 8) + 8),param_3,auStack_4b8,
                 plVar6 + 3);
    lVar5 = *(long *)(lVar5 + 200);
    if (lVar5 != 0) {
      param_3 = param_3 + 2;
      FUN_005da764(param_1,param_3,auStack_4a8,0,lVar5);
      local_490 = 0;
      local_498 = auStack_488;
      local_3c8 = auStack_3b8;
      local_2f8 = auStack_2e8;
      local_4 = local_4 & 0xe0;
      local_48c = 8;
      local_3bc = 8;
      local_228 = auStack_218;
      local_2ec = 8;
      local_21c = 8;
      local_158 = auStack_148;
      local_14c = 4;
      local_7c = 4;
      local_3c0 = 0;
      local_2f0 = 0;
      local_220 = 0;
      local_150 = 0;
      local_80 = 0;
      local_c = 0;
      local_8 = 0;
      local_88 = auStack_78;
      FUN_005e5cbc(param_1,auStack_4a8,param_3,&local_498);
      FUN_005ed43c(param_1,param_3,lVar5);
      FUN_005e7be0(param_1,lVar5,0,param_3,auStack_4a8,&local_498);
      if (local_88 != auStack_78) {
        free(local_88);
      }
      if (local_158 != auStack_148) {
        free(local_158);
      }
      if (local_228 != auStack_218) {
        free(local_228);
      }
      if (local_2f8 != auStack_2e8) {
        free(local_2f8);
      }
      if (local_3c8 != auStack_3b8) {
        free(local_3c8);
      }
      if (local_498 != auStack_488) {
        free(local_498);
      }
    }
  }
  return;
}

