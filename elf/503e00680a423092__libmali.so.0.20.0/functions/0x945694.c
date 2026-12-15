// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_00945694
// address: 0x945694
// body: available
// range: 0x945694-0x945a7b inclusive
// range: 0x945a8c-0x945aaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00945694(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined4 extraout_var;
  ulong *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  undefined8 in_stack_fffffffffffffe98;
  undefined4 uVar19;
  long *local_70;
  long lStack_68;
  undefined8 local_60;
  long local_50;
  undefined4 local_48;
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18;
  long local_10;
  int local_8;
  uint uStack_4;
  
  uVar19 = (undefined4)((ulong)in_stack_fffffffffffffe98 >> 0x20);
  local_50 = *(long *)(param_2 + 0x40);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  cVar2 = **(char **)(param_2 + 0x28);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar2,
               *(undefined8 *)(*(char **)(param_2 + 0x28) + 8));
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  local_38 = CONCAT44(uStack_4,local_8);
  local_40 = (byte)local_10;
  uVar10 = *puVar8;
  uVar15 = puVar8[6];
  uVar13 = puVar8[1];
  lVar14 = puVar8[5];
  uVar1 = *(uint *)(puVar8 + 6);
  uVar5 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  puVar8 = *(undefined8 **)(param_2 + 0x60);
  local_20 = puVar8[7];
  uVar16 = uVar15 & 0xffffffff00000000 | (ulong)uVar1;
  local_30 = puVar8[5];
  uStack_28 = puVar8[6];
  local_70 = (long *)*puVar8;
  lStack_68 = puVar8[1];
  local_60 = puVar8[2];
  auVar18 = FUN_007d7e08(param_1[1],CONCAT71(uStack_3f,local_40),local_38,&local_50,uVar10,uVar13,
                         lVar14,uVar16,&local_70,CONCAT44(uVar19,uVar5),*(undefined2 *)(puVar8 + 4),
                         &local_30,0);
  *param_3 = auVar18;
  if (local_40 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00945a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00945a7c + (long)(char)(&DAT_0128ec64)[local_40 - 1] * 4))();
    return;
  }
  uVar6 = FUN_00b44b5c(&local_40);
  uVar6 = uVar6 >> 3 & 0x1fffffff;
  lVar4 = (ulong)uVar1 * 0x10;
  uVar11 = param_1[1];
  uVar3 = *(undefined1 *)(*(long *)(lVar14 + 0x28) + lVar4);
  uVar12 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar4 + 8);
  FUN_007e2ee4(uVar11,uVar6,&local_50,uVar3,uVar12,0,0);
  uVar19 = extraout_var;
  auVar17 = FUN_007e3d8c(uVar11,0x35,&local_50,uVar3,uVar12,lVar14,uVar16);
  puVar9 = *(ulong **)(param_2 + 0x60);
  local_18 = (long *)(*puVar9 & 0xfffffffffffffff8);
  if (local_18 == (long *)0x0) {
    uStack_4 = *(uint *)((long)puVar9 + 0x14);
    local_18 = (long *)0x0;
    local_10 = 0;
    local_8 = (uint)local_8._1_3_ << 8;
  }
  else if (((uint)*puVar9 >> 2 & 1) == 0) {
    lVar14 = *local_18;
    local_10 = uVar6 + puVar9[1];
    local_8 = CONCAT31(local_8._1_3_,(char)puVar9[2]);
    if (*(char *)(lVar14 + 8) == '\x10') {
      lVar14 = **(long **)(lVar14 + 0x10);
    }
    uStack_4 = *(uint *)(lVar14 + 8) >> 8;
  }
  else {
    uStack_4 = *(uint *)((long)local_18 + 0xc);
    local_18 = (long *)((ulong)local_18 | 4);
    local_10 = uVar6 + puVar9[1];
    local_8 = CONCAT31(local_8._1_3_,(char)puVar9[2]);
  }
  uVar5 = (uint)uVar6 | uVar5;
  local_60 = CONCAT44(uStack_4,local_8);
  local_70 = local_18;
  lStack_68 = local_10;
  auVar18 = FUN_007d7e08(param_1[1],CONCAT71(uStack_3f,local_40),local_38,&local_50,uVar10,uVar13,
                         auVar17._0_8_,uVar15 & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff,
                         &local_70,CONCAT44(uVar19,-uVar5 & uVar5),(short)puVar9[4],&local_30,0);
  *param_4 = auVar18;
  auVar17 = FUN_007e3d8c(param_1[1],2,&local_50,1,0,*(undefined8 *)*param_3,1,auVar18._0_8_,
                         auVar18._0_8_,1,0);
  pcVar7 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  if ((*pcVar7 != '\0') || (cVar2 == '\r')) {
    uVar10 = *(undefined8 *)*param_3;
    *(undefined8 *)*param_3 = *(undefined8 *)*param_4;
    uVar19 = *(undefined4 *)(*param_3 + 8);
    *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(*param_4 + 8);
    *(undefined8 *)*param_4 = uVar10;
    *(undefined4 *)(*param_4 + 8) = uVar19;
  }
  FUN_008f5d78(param_1,param_2,1,auVar17._0_8_,
               uVar13 & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff);
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return;
}

