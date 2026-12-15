// 功能：功能未能确认；函数体调用了 FUN_0053b6a0、FUN_00539e60。
// rea decompile_all
// name: FUN_00379a00
// address: 0x379a00
// body: available
// range: 0x379a00-0x379cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379a00(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  undefined1 auVar8 [16];
  long local_1d8;
  undefined1 auStack_1d0 [24];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  
  FUN_0053b6a0(&local_1b8);
  uVar3 = FUN_00539e60();
  FUN_0053b700(&local_1b8,uVar3,0x30);
  uVar3 = FUN_00539e40();
  FUN_0053b700(&local_1b8,uVar3,0x13);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00381400(*(long *)(param_1 + 8),auStack_1d0);
    FUN_0053b700(&local_1b8,auStack_1d0,0x14);
  }
  FUN_0053b700(&local_1b8,"~sep~",6);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_0053b700(&local_1b8,"~sep~",6);
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) goto LAB_00379ac8;
LAB_00379ae0:
    FUN_0053b700(&local_1b8,"~sep~",6);
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 == 0) {
      FUN_0053b700(&local_1b8,"~sep~",6);
      lVar4 = *(long *)(param_1 + 0x28);
      goto joined_r0x00379c90;
    }
LAB_00379b00:
    FUN_00381400(lVar4,auStack_1d0);
    FUN_0053b700(&local_1b8,auStack_1d0,0x14);
  }
  else {
    FUN_00381400(*(long *)(param_1 + 0x10),auStack_1d0);
    FUN_0053b700(&local_1b8,auStack_1d0,0x14);
    FUN_0053b700(&local_1b8,"~sep~",6);
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
LAB_00379ac8:
      FUN_00381400(lVar4,auStack_1d0);
      FUN_0053b700(&local_1b8,auStack_1d0,0x14);
      goto LAB_00379ae0;
    }
    FUN_0053b700(&local_1b8,"~sep~",6);
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) goto LAB_00379b00;
  }
  FUN_0053b700(&local_1b8,"~sep~",6);
  lVar4 = *(long *)(param_1 + 0x28);
joined_r0x00379c90:
  if (lVar4 != 0) {
    FUN_00381400(lVar4,auStack_1d0);
    FUN_0053b700(&local_1b8,auStack_1d0,0x14);
  }
  FUN_0053b700(&local_1b8,"~sep~",6);
  puVar7 = *(uint **)(param_1 + 0x38);
  if (puVar7 != (uint *)0x0) {
    FUN_0053b700(&local_1b8,puVar7 + 4,4);
    uVar5 = *puVar7;
    if (uVar5 != 0) {
      uVar6 = 0;
      do {
        lVar4 = *(long *)(*(long *)(puVar7 + 2) + uVar6 * 8);
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        if (lVar4 != 0) {
          iVar2 = FUN_0053e920(lVar4,0x400);
          FUN_0053b700(&local_1b8,lVar4,iVar2 + 1);
          uVar5 = *puVar7;
        }
      } while (uVar1 < uVar5);
    }
  }
  FUN_0053b700(&local_1b8,"~sep~",6);
  if (*(long *)(param_1 + 0x30) != 0) {
    local_1d8 = 0;
    FUN_0053cda0(auStack_1d0);
    while (auVar8 = FUN_0053cdc0(auStack_1d0,&local_1d8), auVar8._0_8_ != 0) {
      while (FUN_0053b700(&local_1b8,auVar8._0_8_,auVar8._8_8_), local_1d8 != 0) {
        FUN_0053b700(&local_1b8,&local_1d8,8);
        auVar8 = FUN_0053cdc0(auStack_1d0,&local_1d8);
        if (auVar8._0_8_ == 0) goto LAB_00379c2c;
      }
    }
  }
LAB_00379c2c:
  FUN_0053b820(&local_1b8);
  *(undefined4 *)(param_2 + 2) = local_1a8;
  *param_2 = local_1b8;
  param_2[1] = uStack_1b0;
  return;
}

