// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007e7714
// address: 0x7e7714
// body: available
// range: 0x7e7714-0x7e78f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007e7714(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  char cVar6;
  size_t __n;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  void *__src;
  undefined1 auVar14 [16];
  long local_40;
  undefined4 local_38;
  undefined1 *local_30;
  ulong local_28;
  undefined1 local_20 [32];
  
  __src = *(void **)(param_2 + 0x50);
  cVar6 = **(char **)(param_2 + 0x28);
  uVar12 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_28 = uVar12;
  if (cVar6 == '\0') {
    local_30 = (undefined1 *)((ulong)local_30._1_7_ << 8);
    uVar7 = FUN_00b44b50(&local_30);
  }
  else {
    local_30 = (undefined1 *)CONCAT71(local_30._1_7_,cVar6);
    uVar7 = FUN_005c80c4(&local_30);
  }
  __n = (uVar7 & 0xffffffff) << 2;
  local_30 = local_20;
  uVar13 = (long)__n >> 2;
  local_28 = 0x800000000;
  if (uVar13 < 9) {
    uVar11 = 0;
    lVar8 = 0;
  }
  else {
    FUN_00ffe354(&local_30,local_30,uVar13,4);
    uVar11 = local_28 & 0xffffffff;
    lVar8 = uVar11 << 2;
  }
  if ((uVar7 & 0xffffffff) != 0) {
    memcpy(local_30 + lVar8,__src,__n);
    uVar11 = local_28 & 0xffffffff;
  }
  iVar10 = (int)(uVar11 + uVar13);
  local_28 = CONCAT44(local_28._4_4_,iVar10);
  lVar8 = 0;
  if ((uVar11 + uVar13 & 0xffffffff) != 0) {
    do {
      while (iVar5 = *(int *)(local_30 + lVar8 * 4), iVar5 < 0) {
LAB_007e77d4:
        lVar8 = lVar8 + 1;
        if (iVar10 == (int)lVar8) goto LAB_007e7804;
      }
      if (iVar5 < iVar10) {
        *(int *)(local_30 + lVar8 * 4) = iVar5 + iVar10;
        goto LAB_007e77d4;
      }
      *(int *)(local_30 + lVar8 * 4) = iVar5 - iVar10;
      lVar8 = lVar8 + 1;
    } while (iVar10 != (int)lVar8);
  }
LAB_007e7804:
  puVar9 = *(undefined8 **)(param_2 + 0x20);
  local_40 = *(long *)(param_2 + 0x40);
  uVar1 = *puVar9;
  uVar3 = puVar9[1];
  uVar2 = puVar9[5];
  uVar4 = puVar9[6];
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  auVar14 = FUN_007e6df8(param_1,cVar6,uVar12,&local_40,uVar2,uVar4,uVar1,uVar3,local_30,
                         local_28 & 0xffffffff);
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return auVar14;
}

