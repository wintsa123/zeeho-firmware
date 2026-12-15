// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00adada0
// address: 0xadada0
// body: available
// range: 0xadada0-0xadaf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adada0(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [64];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  FUN_00ad8be4();
  local_f0 = auStack_e0;
  uVar10 = *(undefined8 *)(param_1 + 0x40);
  local_a0 = auStack_90;
  local_50 = auStack_40;
  local_e8 = 0;
  local_e4 = 8;
  local_98 = 0;
  local_94 = 8;
  local_48 = 0;
  local_44 = 8;
  FUN_00ad7330(&local_f0,uVar10,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
               *(undefined1 *)(param_1 + 0x3a),0);
  if (*(char *)(param_1 + 0x3a) == '\0') {
    if (*(char *)(param_1 + 0x38) != '\0') {
      FUN_00ad7da0(&local_f0,uVar10,*(undefined8 *)(param_1 + 0x20));
    }
    goto LAB_00adae20;
  }
  puVar5 = *(ulong **)(param_1 + 0x40);
  uVar3 = *(ushort *)((long)puVar5 + 0x36);
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  puVar4 = puVar5;
  if ((uVar3 >> 2 & 1) != 0) {
    do {
      puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    puVar5 = (ulong *)puVar5[1];
    uVar3 = *(ushort *)((long)puVar5 + 0x36);
  }
  while (((ulong *)puVar5[1] != puVar4 && ((ushort)(*(short *)puVar4[3] - 0xcU) < 2))) {
    puVar4 = (ulong *)puVar4[1];
  }
  uVar2 = *(uint *)(lVar7 + 0x100);
  lVar7 = *(long *)(lVar7 + 0xf0);
  if (uVar2 == 0) {
LAB_00adaf7c:
    lVar9 = lVar7 + (ulong)uVar2 * 0x10;
  }
  else {
    uVar6 = (ulong)(((uint)((ulong)puVar4 >> 4) & 0xfffffff ^ (uint)puVar4 >> 9) & uVar2 - 1);
    lVar9 = lVar7 + uVar6 * 0x10;
    puVar5 = *(ulong **)(lVar7 + uVar6 * 0x10);
    if (puVar4 != puVar5) {
      if (puVar5 != (ulong *)&DAT_fffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar1 = (int)uVar6 + iVar8;
          iVar8 = iVar8 + 1;
          uVar6 = (ulong)(uVar1 & uVar2 - 1);
          lVar9 = lVar7 + uVar6 * 0x10;
          puVar5 = *(ulong **)(lVar7 + uVar6 * 0x10);
          if (puVar5 == puVar4) goto LAB_00adaf28;
        } while (puVar5 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00adaf7c;
    }
  }
LAB_00adaf28:
  FUN_00ad6a74(&local_f0,*(long *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18),
               *(ulong *)(lVar9 + 8) & 0xfffffffffffffff8 | 4);
LAB_00adae20:
  FUN_00ada51c(param_1,&local_f0,param_2);
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if (local_f0 != auStack_e0) {
    free(local_f0);
  }
  return;
}

