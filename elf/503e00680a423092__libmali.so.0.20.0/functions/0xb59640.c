// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00b59640
// address: 0xb59640
// body: available
// range: 0xb59640-0xb59883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b59640(long param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 local_1c;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar6 = *(undefined8 **)(param_1 + -0x18);
  if (*(char *)(puVar6 + 2) == 'X') {
    lVar8 = 0;
    puVar9 = puVar6;
    if ((*(int *)(puVar6 + 8) == 1) && (*(int *)puVar6[7] == 1)) {
      lVar8 = puVar6[-6];
      if (*(char *)(lVar8 + 0x10) == 'X') {
        if (((*(char *)(*(long *)(lVar8 + -0x30) + 0x10) != '\t') || (*(int *)(lVar8 + 0x40) != 1))
           || (**(int **)(lVar8 + 0x38) != 0)) goto LAB_00b597c8;
        lVar7 = puVar6[-3];
        lVar2 = *(long *)(lVar8 + -0x18);
        if (*(char *)(lVar7 + 0x10) != '7') {
          lVar7 = 0;
        }
        if (lVar2 != 0) {
          FUN_00ecdbac();
          goto LAB_00b59780;
        }
        bVar1 = true;
      }
      else {
        lVar7 = 0;
        lVar8 = 0;
        bVar1 = false;
      }
    }
    else {
LAB_00b597c8:
      lVar7 = 0;
      bVar1 = false;
    }
  }
  else {
    lVar7 = 0;
    lVar8 = 0;
    bVar1 = false;
    puVar9 = (undefined8 *)0x0;
  }
  local_18[0] = "exn.obj";
  local_7 = 1;
  local_8 = 3;
  local_1c = 0;
  lVar2 = FUN_00f0bbf8(0x58,1);
  uVar3 = FUN_00ed3fd0(*puVar6,&local_1c,1);
  FUN_00ecda34(lVar2,uVar3,0x3f,lVar2 + -0x18,1,param_1);
  if (*(long *)(lVar2 + -0x18) != 0) {
    puVar4 = (undefined8 *)(*(ulong *)(lVar2 + -8) & 0xfffffffffffffffc);
    *puVar4 = *(undefined8 *)(lVar2 + -0x10);
    lVar5 = *(long *)(lVar2 + -0x10);
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)puVar4;
    }
  }
  *(undefined8 **)(lVar2 + -0x18) = puVar6;
  lVar5 = puVar6[1];
  *(long *)(lVar2 + -0x10) = lVar5;
  if (lVar5 != 0) {
    *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | lVar2 - 0x10U;
  }
  *(ulong *)(lVar2 + -8) = (ulong)(puVar6 + 1) | *(ulong *)(lVar2 + -8) & 3;
  puVar6[1] = lVar2 + -0x18;
  *(long *)(lVar2 + 0x38) = lVar2 + 0x48;
  *(undefined4 *)(lVar2 + 0x40) = 0;
  *(undefined4 *)(lVar2 + 0x44) = 4;
  FUN_00ed3f40(lVar2,&local_1c,1,local_18);
  FUN_00ecdbac(param_1);
  puVar6 = puVar9;
  if (!bVar1) {
    return lVar2;
  }
LAB_00b59780:
  if (puVar6[1] == 0) {
    FUN_00ecdbac(puVar6);
  }
  if (*(long *)(lVar8 + 8) == 0) {
    FUN_00ecdbac(lVar8);
  }
  if ((lVar7 != 0) && (*(long *)(lVar7 + 8) == 0)) {
    FUN_00ecdbac(lVar7);
  }
  return lVar2;
}

