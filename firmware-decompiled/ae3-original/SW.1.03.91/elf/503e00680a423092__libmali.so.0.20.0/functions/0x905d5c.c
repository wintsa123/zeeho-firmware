// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00905d5c
// address: 0x905d5c
// body: available
// range: 0x905d5c-0x9061cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00905d5c(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  ulong uVar18;
  long *local_90;
  long lStack_88;
  undefined8 local_80;
  long local_68;
  undefined4 local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  long *local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long *local_20;
  ulong uStack_18;
  int local_10;
  uint uStack_c;
  undefined8 uStack_8;
  
  local_68 = *(long *)(param_2 + 0x40);
  if (local_68 != 0) {
    FUN_00ef4498(&local_68,local_68,2);
  }
  local_60 = *(undefined4 *)(param_2 + 0x3c);
  local_30 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_38 = CONCAT71(local_38._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_20,*(undefined8 *)(param_1 + 8),&local_38);
  uVar3 = uStack_18;
  plVar2 = local_20;
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  lVar11 = puVar6[5];
  uVar14 = (ulong)*(uint *)(puVar6 + 6);
  uVar12 = puVar6[1];
  uVar13 = puVar6[6];
  lVar4 = uVar14 * 0x10;
  uVar9 = *puVar6;
  uVar1 = CONCAT44(uStack_c,local_10);
  bVar5 = *(byte *)(param_2 + 0x1b) >> 2 & 3;
  local_20 = (long *)0x0;
  uStack_18 = uStack_18 & 0xffffffff00000000;
  auVar15 = FUN_007d7788(*(undefined8 *)(param_1 + 8),0x31,&local_20,
                         *(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar4),
                         *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar4 + 8));
  uVar18 = auVar15._0_8_;
  if (local_20 != (long *)0x0) {
    FUN_00ef1b74(&local_20);
  }
  lVar7 = *(long *)(param_2 + 0x60);
  local_50 = *(undefined8 *)(param_2 + 0x58);
  local_38 = *(undefined8 *)(lVar7 + 0x28);
  local_30 = *(undefined8 *)(lVar7 + 0x30);
  local_58[0] = *(undefined1 *)(param_2 + 0x50);
  local_28 = *(undefined8 *)(lVar7 + 0x38);
  local_48 = (long *)((ulong)local_48 & 0xffffffffffffff00);
  local_40 = 0;
  FUN_007c9440(&local_20,*(undefined8 *)(param_1 + 8),local_58);
  puVar6 = *(undefined8 **)(param_2 + 0x60);
  local_48 = local_20;
  local_40 = uStack_18;
  local_90 = (long *)*puVar6;
  lStack_88 = puVar6[1];
  local_80 = puVar6[2];
  auVar17 = FUN_007d5324(*(undefined8 *)(param_1 + 8),0,bVar5,plVar2,uVar3,&local_68,uVar9,uVar12,
                         lVar11,uVar13 & 0xffffffff00000000 | uVar14,auVar15,&local_90);
  *param_3 = auVar17;
  if ((char)local_48 == '\0') {
    uVar3 = FUN_00b44b5c();
  }
  else {
    uVar3 = FUN_005c814c(&local_48);
  }
  uVar3 = uVar3 >> 3 & 0x1fffffff;
  uVar10 = *(undefined8 *)(param_1 + 8);
  FUN_007e2ee4(uVar10,uVar3,&local_68,*(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar4),
               *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar4 + 8),0,0);
  auVar16 = FUN_007e3d8c(uVar10,0x35,&local_68,*(undefined1 *)(*(long *)(lVar11 + 0x28) + lVar4),
                         *(undefined8 *)(*(long *)(lVar11 + 0x28) + lVar4 + 8),lVar11,uVar14);
  puVar8 = *(ulong **)(param_2 + 0x60);
  local_20 = (long *)(*puVar8 & 0xfffffffffffffff8);
  if (local_20 == (long *)0x0) {
    uStack_c = *(uint *)((long)puVar8 + 0x14);
    local_20 = (long *)0x0;
    uStack_18 = 0;
    local_10 = (uint)local_10._1_3_ << 8;
  }
  else if (((uint)*puVar8 >> 2 & 1) == 0) {
    local_10 = CONCAT31(local_10._1_3_,(char)puVar8[2]);
    uStack_18 = uVar3 + puVar8[1];
    lVar4 = *local_20;
    if (*(char *)(lVar4 + 8) == '\x10') {
      lVar4 = **(long **)(lVar4 + 0x10);
    }
    uStack_c = *(uint *)(lVar4 + 8) >> 8;
  }
  else {
    uStack_18 = uVar3 + puVar8[1];
    local_10 = CONCAT31(local_10._1_3_,(char)puVar8[2]);
    uStack_c = *(uint *)((long)local_20 + 0xc);
    local_20 = (long *)((ulong)local_20 | 4);
  }
  local_80 = CONCAT44(uStack_c,local_10);
  local_90 = local_20;
  lStack_88 = uStack_18;
  auVar17 = FUN_007d5324(*(undefined8 *)(param_1 + 8),0,bVar5,uVar1,uStack_8,&local_68,uVar9,uVar12,
                         auVar16._0_8_,uVar13 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff,
                         auVar15,&local_90);
  *param_4 = auVar17;
  auVar15 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),2,&local_68,1,0,*(undefined8 *)*param_3,1,
                         auVar17._0_8_,auVar17._0_8_,1,uVar18 & 0xffffffffffff0000);
  FUN_008f5d78(param_1,param_2,1,auVar15._0_8_,
               uVar12 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff);
  if (local_68 != 0) {
    FUN_00ef1b74(&local_68);
  }
  return;
}

