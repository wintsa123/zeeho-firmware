// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00804384
// address: 0x804384
// body: available
// range: 0x804384-0x80458f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00804384(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auVar9 [12];
  undefined1 local_50 [12];
  undefined4 uStack_44;
  undefined1 *local_40;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 auStack_10 [16];
  
  FUN_00ed9598(*(undefined8 *)(param_1[0x41] + 0x30),(undefined8 *)(param_2 & 0xfffffffffffffff8));
  local_38 = 0;
  local_34 = 1;
  uVar7 = *(undefined8 *)(param_1[0x41] + 0x10);
  local_40 = local_30;
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  FUN_009a9be0(uVar7,uVar5,*(undefined8 *)(param_2 & 0xfffffffffffffff8),&local_40,0,0);
  if (local_38 == 0) {
    if (local_40 == local_30) {
      return;
    }
  }
  else {
    uVar2 = local_38 - 1;
    local_14 = 1;
    local_18 = 0;
    lVar8 = 0;
    local_20 = auStack_10;
    uVar4 = local_18;
    do {
      local_18 = uVar4;
      puVar1 = (undefined8 *)(local_40 + lVar8);
      lVar8 = lVar8 + 0x10;
      local_50._0_8_ = 0;
      local_50._8_4_ = 0;
      auVar9 = FUN_007d7788(param_1[0x41],0x31,local_50,*puVar1,puVar1[1]);
      if (local_50._0_8_ != 0) {
        FUN_00ef1b74(local_50,local_50._0_8_);
      }
      local_50 = auVar9;
      if (local_14 <= local_18) {
        FUN_00ffe354(&local_20,auStack_10,0,0x10);
      }
      puVar3 = local_20;
      *(undefined8 *)(local_20 + (ulong)local_18 * 0x10) = local_50._0_8_;
      *(ulong *)((long)(local_20 + (ulong)local_18 * 0x10) + 8) = CONCAT44(uStack_44,local_50._8_4_)
      ;
      uVar4 = local_18 + 1;
    } while (lVar8 != ((ulong)uVar2 + 1) * 0x10);
    local_50._8_4_ = SUB84(param_1[0x3f],0);
    iVar6 = local_18 + 1;
    local_50._0_8_ = 0;
    lVar8 = param_1[0x41];
    local_18 = uVar4;
    if (*param_1 != 0) {
      FUN_007c4e20(local_50,*param_1 + 0x30);
    }
    auVar9 = FUN_007e80cc(lVar8,puVar3,iVar6,local_50);
    lVar8 = FUN_00803a94(param_1 + 1);
    *(undefined1 (*) [12])(lVar8 + 8) = auVar9;
    if (local_50._0_8_ != 0) {
      FUN_00ef1b74(local_50);
    }
    if (local_20 != auStack_10) {
      free(local_20);
    }
    if (local_40 == local_30) {
      return;
    }
  }
  free(local_40);
  return;
}

