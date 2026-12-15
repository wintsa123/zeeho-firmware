// 功能：功能未能确认；函数体调用了 FUN_005d06a8、FUN_00fcdc28。
// rea decompile_all
// name: FUN_005df4c8
// address: 0x5df4c8
// body: available
// range: 0x5df4c8-0x5df713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005df4c8(long param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ushort *puVar7;
  ushort *puVar8;
  ulong uVar9;
  uint local_40;
  ushort local_3c [2];
  int local_38 [6];
  undefined8 local_20;
  ushort local_18;
  undefined2 uStack_16;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;
  
  local_10 = 1;
  local_20 = *(undefined8 *)(param_1 + 0x18);
  local_18 = 0;
  uStack_14 = 6;
  FUN_005d06a8(&local_20,4);
  lVar4 = 0x1fffffffe0;
  if (local_10 == 4) {
    lVar4 = (ulong)local_18 << 5;
  }
  local_40 = 0;
  pcVar1 = (char *)(*(long *)(param_1 + 0x28) + lVar4);
  if ((**(short **)(param_1 + 0x18) == 0x508) || (**(short **)(param_1 + 0x18) == 0x7b1)) {
    if (*pcVar1 == '\x03') {
      lVar4 = *(long *)(pcVar1 + 0x10);
      lVar6 = FUN_00fcdc28();
      if (*(long *)(lVar4 + 0x20) == lVar6) {
        lVar4 = *(long *)(lVar4 + 0x28) + 8;
      }
      else {
        lVar4 = lVar4 + 0x20;
      }
      FUN_00fd1e40(lVar4,&local_40);
    }
    else {
      puVar7 = &local_18;
      FUN_00fd1d68(*(undefined4 *)(pcVar1 + 0x10),local_38);
      uVar5 = FUN_00fcdbec();
      FUN_00fd5fac(puVar7,local_38,uVar5);
      FUN_00fce240(local_38);
      lVar4 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
      lVar6 = FUN_00fcdc28();
      if (lVar4 == lVar6) {
        puVar7 = (ushort *)(CONCAT44(uStack_c,local_10) + 8);
      }
      FUN_00fd1e40(puVar7,&local_40);
      FUN_005deeac(&local_18);
    }
  }
  else {
    uVar9 = *(ulong *)(pcVar1 + 0x10);
    puVar7 = &local_18;
    uVar3 = FUN_00e5deb4(uVar9 & 0xffffffff);
    FUN_00fd1d68(uVar3,local_38);
    uVar5 = FUN_00fcdbec();
    FUN_00fd5fac(puVar7,local_38,uVar5);
    FUN_00fce240(local_38);
    lVar4 = CONCAT44(uStack_14,CONCAT22(uStack_16,local_18));
    lVar6 = FUN_00fcdc28();
    if (lVar4 == lVar6) {
      puVar7 = (ushort *)(CONCAT44(uStack_c,local_10) + 8);
    }
    puVar8 = &local_18;
    cVar2 = FUN_00fd1e40(puVar7,local_3c);
    FUN_005deeac(puVar8);
    if (cVar2 != '\0') {
      uVar3 = FUN_00e5deb4(uVar9 >> 0x10);
      FUN_00fd1d68(uVar3,local_38);
      FUN_00fd5fac(puVar8,local_38,uVar5);
      FUN_00fce240(local_38);
      if (lVar6 == CONCAT44(uStack_14,CONCAT22(uStack_16,local_18))) {
        puVar8 = (ushort *)(CONCAT44(uStack_c,local_10) + 8);
      }
      cVar2 = FUN_00fd1e40(puVar8,local_38);
      FUN_005deeac(&local_18);
      if (cVar2 != '\0') {
        local_40 = (uint)local_3c[0] | local_38[0] << 0x10;
      }
    }
  }
  uVar5 = *(undefined8 *)(pcVar1 + 0x10);
  *(long *)(pcVar1 + 0x10) = (long)(int)local_40;
  return uVar5;
}

