// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00904efc
// address: 0x904efc
// body: available
// range: 0x904efc-0x9052cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00904efc(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 *puVar1;
  undefined2 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  long local_90;
  undefined4 local_88;
  undefined8 *local_80;
  uint local_78;
  undefined4 uStack_74;
  undefined1 local_70 [12];
  undefined4 uStack_64;
  char local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  ulong local_38;
  undefined8 *local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  plVar6 = *(long **)(param_2 + 0x20);
  local_90 = *(long *)(param_2 + 0x40);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  lVar8 = *plVar6;
  uVar10 = plVar6[1];
  uVar4 = *(uint *)(plVar6 + 1);
  if (local_90 != 0) {
    FUN_00ef4498(&local_90,local_90,2);
  }
  lVar7 = *(long *)(lVar8 + 0x28);
  lVar3 = (ulong)uVar4 * 0x10;
  local_88 = *(undefined4 *)(param_2 + 0x3c);
  local_78 = 0;
  local_70._8_4_ = 0;
  local_80 = (undefined8 *)0x0;
  local_70._0_8_ = 0;
  FUN_00b2b05c(&local_30,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar7 + lVar3),
               *(undefined8 *)(lVar7 + lVar3 + 8));
  if ((char)local_30 == '\x06') {
    FUN_008f88a8(param_1,lVar8,uVar10 & 0xffffffff00000000 | (ulong)uVar4,&local_80,local_70);
  }
  else {
    local_40 = *(long *)(param_2 + 0x40);
    uVar9 = param_1[1];
    uVar11 = *(undefined8 *)(param_2 + 0x20);
    if (local_40 != 0) {
      FUN_00ef4498(&local_40,local_40,2);
    }
    local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
    FUN_008758bc(&local_30,uVar9,uVar11,&local_40);
    if (local_40 != 0) {
      FUN_00ef1b74(&local_40);
    }
    local_80 = local_30;
    local_78 = local_28;
    local_70._0_8_ = local_20;
    local_70._8_4_ = uStack_18;
  }
  local_60 = *(char *)(local_80[5] + (ulong)local_78 * 0x10);
  local_58 = *(undefined8 *)(local_80[5] + (ulong)local_78 * 0x10 + 8);
  if (local_60 == '\0') {
    uVar4 = FUN_00b44b50(&local_60);
  }
  else {
    uVar4 = FUN_005c80c4(&local_60);
  }
  uVar10 = (ulong)uVar4;
  local_48 = 0;
  local_50 = (undefined8 *)((ulong)local_50 & 0xffffffffffffff00);
  local_38 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_40 = CONCAT71(local_40._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_30,param_1[1],&local_40);
  local_48 = CONCAT44(uStack_24,local_28);
  local_50 = local_30;
  if ((char)local_30 == '\0') {
    iVar5 = FUN_00b44b50(&local_50);
  }
  else {
    iVar5 = FUN_005c80c4(&local_50);
  }
  uStack_24 = 8;
  local_30 = &local_20;
  if (8 < uVar10) {
    uStack_24 = 8;
    local_28 = 0;
    local_30 = &local_20;
    FUN_00ffe354(&local_30,local_30,uVar10,4);
  }
  puVar1 = (undefined8 *)((long)local_30 + uVar10 * 4);
  local_28 = uVar4;
  if (local_30 != puVar1) {
    memset(local_30,0xff,((long)puVar1 - ((long)local_30 + 4) & 0xfffffffffffffffcU) + 4);
  }
  if (iVar5 != 0) {
    uVar4 = iVar5 - 1;
    lVar8 = 0;
    do {
      *(int *)((long)local_30 + lVar8) = iVar5;
      lVar8 = lVar8 + 4;
      iVar5 = iVar5 + 1;
    } while (lVar8 != ((ulong)uVar4 + 1) * 4);
  }
  uVar9 = param_1[1];
  local_40 = 0;
  local_38 = local_38 & 0xffffffff00000000;
  auVar12 = FUN_007d7788(uVar9,0x31,&local_40,CONCAT71(uStack_5f,local_60),local_58);
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  local_70 = FUN_007e6df8(uVar9,CONCAT71(uStack_5f,local_60),local_58,&local_90,local_80,
                          CONCAT44(uStack_74,local_78),auVar12._0_8_,auVar12._8_8_,local_30,local_28
                         );
  auVar13 = FUN_007df47c(param_1[1],uVar2,&local_90,local_50,local_48,local_80,
                         CONCAT44(uStack_74,local_78),0);
  *param_3 = auVar13;
  auVar13 = FUN_007df47c(param_1[1],uVar2,&local_90,local_20,CONCAT44(uStack_14,uStack_18),
                         local_70._0_8_,CONCAT44(uStack_64,local_70._8_4_),0);
  *param_4 = auVar13;
  if (local_30 != &local_20) {
    free(local_30);
  }
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

