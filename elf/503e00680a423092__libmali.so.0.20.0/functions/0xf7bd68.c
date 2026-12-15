// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f7bd68
// address: 0xf7bd68
// body: available
// range: 0xf7bd68-0xf7c037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf7c024 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf7c034 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7bd68(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *__src;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  void *__src_00;
  undefined **local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined1 **local_118;
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  lVar8 = *(long *)(param_1 + 0x100);
  if ((*(uint *)(lVar8 + 0x1d8) != 0) && ((*(byte *)(lVar8 + 0x1dc) & 1) != 0)) {
    uVar5 = *(uint *)(param_3 + 0x48);
    if (*(uint *)(lVar8 + 0x1d8) < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Fragment can\'t be larger than a bundle size",1);
    }
    uVar7 = FUN_00f83e28(lVar8,param_3,*(undefined4 *)(param_2 + 0x48),uVar5);
    if (0xff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Padding cannot exceed 255 bytes",1);
    }
    if (uVar7 != 0) {
      local_118 = &local_110;
      local_110 = auStack_100;
      local_104 = 0x100;
      local_120 = 1;
      local_140 = &PTR_LAB_013968c0;
      local_108 = 0;
      local_128 = 0;
      local_130 = 0;
      local_138 = 0;
      FUN_0101efd8(&local_140,0,0,0);
      *(char *)(param_3 + 0x31) = (char)uVar7;
      FUN_00f62fb8(lVar8,&local_140,param_3,uVar5);
      uVar5 = local_108;
      __src = local_110;
      uVar9 = (ulong)local_108;
      uVar7 = (ulong)*(uint *)(param_2 + 0x48);
      if (*(uint *)(param_2 + 0x4c) - uVar7 < uVar9) {
        FUN_00ffe354(param_2 + 0x40,param_2 + 0x50,uVar7 + uVar9,1);
        uVar7 = (ulong)*(uint *)(param_2 + 0x48);
      }
      if (uVar9 != 0) {
        memcpy((void *)(*(long *)(param_2 + 0x40) + uVar7),__src,uVar9);
        uVar7 = (ulong)*(uint *)(param_2 + 0x48);
      }
      *(uint *)(param_2 + 0x48) = (int)uVar7 + uVar5;
      local_140 = (undefined **)&DAT_013b0710;
      FUN_0101eec8(&local_140);
      if (local_110 != auStack_100) {
        free(local_110);
      }
    }
  }
  FUN_00f8d110(param_1,param_2,*(undefined4 *)(param_2 + 0x48));
  iVar6 = *(int *)(param_3 + 0x78);
  if (iVar6 != 0) {
    lVar8 = 0;
    do {
      lVar2 = *(long *)(param_3 + 0x70) + lVar8;
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + *(int *)(param_2 + 0x48);
      uVar5 = *(uint *)(param_2 + 0x78);
      puVar3 = (undefined8 *)(*(long *)(param_3 + 0x70) + lVar8);
      if (*(uint *)(param_2 + 0x7c) <= uVar5) {
        FUN_00ffe354(param_2 + 0x70,param_2 + 0x80,0,0x18);
        uVar5 = *(uint *)(param_2 + 0x78);
      }
      lVar8 = lVar8 + 0x18;
      uVar4 = puVar3[1];
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x70) + (ulong)uVar5 * 0x18);
      *puVar1 = *puVar3;
      puVar1[1] = uVar4;
      puVar1[2] = puVar3[2];
      *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + 1;
    } while (lVar8 != ((ulong)(iVar6 - 1) + 1) * 0x18);
  }
  if ((*(long *)(param_2 + 0x38) == 0) && (*(long *)(param_3 + 0x38) != 0)) {
    *(long *)(param_2 + 0x38) = *(long *)(param_3 + 0x38);
    *(undefined1 *)(param_2 + 0x11) = 1;
  }
  uVar7 = (ulong)*(uint *)(param_2 + 0x48);
  uVar5 = *(uint *)(param_3 + 0x48);
  uVar9 = (ulong)uVar5;
  __src_00 = *(void **)(param_3 + 0x40);
  if (*(uint *)(param_2 + 0x4c) - uVar7 < uVar9) {
    FUN_00ffe354(param_2 + 0x40,param_2 + 0x50,uVar9 + uVar7,1);
    uVar7 = (ulong)*(uint *)(param_2 + 0x48);
  }
  if (uVar9 != 0) {
    memcpy((void *)(*(long *)(param_2 + 0x40) + uVar7),__src_00,uVar9);
    uVar7 = (ulong)*(uint *)(param_2 + 0x48);
  }
  *(uint *)(param_2 + 0x48) = (int)uVar7 + uVar5;
  return;
}

