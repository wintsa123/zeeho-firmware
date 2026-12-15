// 功能：功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00907468
// address: 0x907468
// body: available
// range: 0x907468-0x907933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00907468(long *param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  long local_70;
  undefined4 local_68;
  byte local_60 [8];
  undefined8 local_58;
  char local_50 [8];
  undefined8 local_48;
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  lVar14 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar13 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  local_60[0] = *(byte *)(lVar14 + lVar13);
  local_58 = *(undefined8 *)(lVar14 + lVar13 + 8);
  local_50[0] = **(char **)(param_2 + 0x28);
  local_48 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  FUN_007c9440(local_20,param_1[1],local_50);
  uVar4 = local_10;
  uVar3 = local_20._8_8_;
  uVar2 = local_20._0_8_;
  uVar1 = CONCAT44(uStack_4,local_8);
  if (local_60[0] == 0) {
    uVar10 = FUN_00b44b50(local_60);
    if ((uVar10 & 1) != 0) goto LAB_00907698;
    iVar7 = FUN_00b44b5c(local_60);
    uVar16 = iVar7 * 2;
    if (local_50[0] == '\0') goto LAB_00907544;
LAB_009076fc:
    uVar8 = FUN_005c814c(local_50);
  }
  else {
    uVar10 = FUN_005c80c4(local_60);
    if ((uVar10 & 1) != 0) goto LAB_00907698;
    iVar7 = FUN_005c814c(local_60);
    uVar16 = iVar7 * 2;
    if (local_50[0] != '\0') goto LAB_009076fc;
LAB_00907544:
    uVar8 = FUN_00b44b5c();
  }
  if (uVar8 <= uVar16) goto LAB_00907698;
  uVar12 = *(undefined8 *)(param_1[1] + 0x30);
  local_20 = FUN_0062f34c(local_60);
  if (local_20[0] == '\0') {
    iVar7 = FUN_00b44b5c(local_20);
  }
  else {
    iVar7 = FUN_005c814c(local_20);
  }
  uVar16 = iVar7 * 2;
  if (uVar16 == 0x10) {
    uVar5 = 4;
LAB_00907718:
    local_20[0] = uVar5;
    local_20._8_8_ = 0;
    if (local_60[0] == 0) goto LAB_009075c4;
LAB_00907728:
    uVar15 = local_20._8_8_;
    bVar6 = local_60[0];
    uVar9 = FUN_005c80c4(local_60);
    uVar10 = local_20._0_8_;
    uVar11 = local_20._0_8_ & 0xffffffff;
    if ((0xb < (byte)(bVar6 + 0x95)) && (0x1d < (byte)(bVar6 - 0x3c))) goto LAB_009075d8;
    local_40 = FUN_0071b1b8(uVar11,uVar9);
    if (local_40 == 0) goto LAB_0090777c;
LAB_009075f0:
    local_38 = 0;
  }
  else {
    if (0x10 < uVar16) {
      if (uVar16 == 0x40) {
        uVar5 = 6;
      }
      else if (uVar16 == 0x80) {
        uVar5 = 7;
      }
      else {
        if (uVar16 != 0x20) goto LAB_009075a4;
        uVar5 = 5;
      }
      goto LAB_00907718;
    }
    if (uVar16 == 1) {
      uVar5 = 2;
      goto LAB_00907718;
    }
    uVar5 = 3;
    if (uVar16 == 8) goto LAB_00907718;
LAB_009075a4:
    uVar5 = FUN_00b44aa4(uVar12);
    local_20[0] = uVar5;
    local_20._8_8_ = extraout_x1;
    if (local_60[0] != 0) goto LAB_00907728;
LAB_009075c4:
    uVar15 = local_20._8_8_;
    uVar9 = FUN_00b44b50(local_60);
    uVar11 = local_20._0_8_ & 0xffffffff;
LAB_009075d8:
    uVar10 = local_20._0_8_;
    local_40 = FUN_005c820c(uVar11,uVar9);
    if (local_40 != 0) goto LAB_009075f0;
LAB_0090777c:
    local_40 = FUN_00b45044(uVar12,uVar10,uVar15,uVar9);
    local_38 = extraout_x1_00;
  }
  auVar18 = FUN_0062f34c(local_60);
  bVar6 = local_60[0];
  uVar10 = auVar18._0_8_;
  if (local_60[0] == 0) {
    uVar11 = FUN_00b44b50();
    uVar11 = uVar11 >> 1 & 0x7fffffff;
LAB_0090762c:
    bVar6 = FUN_005c820c(uVar10 & 0xffffffff,uVar11);
  }
  else {
    uVar11 = FUN_005c80c4(local_60);
    uVar11 = uVar11 >> 1 & 0x7fffffff;
    if ((0xb < (byte)(bVar6 + 0x95)) && (0x1d < (byte)(bVar6 - 0x3c))) goto LAB_0090762c;
    bVar6 = FUN_0071b1b8(uVar10 & 0xffffffff,uVar11);
  }
  if (bVar6 == 0) {
    bVar6 = FUN_00b45044(uVar12,uVar10,auVar18._8_8_,uVar11);
  }
  FUN_007c9440(local_20,param_1[1],&local_40);
  lVar13 = *param_1;
  if (((((local_60[0] != 0) && (*(long *)(lVar13 + ((ulong)local_60[0] + 0xe) * 8) != 0)) &&
       ((bVar6 == 0 || (*(long *)(lVar13 + ((long)(int)(uint)bVar6 + 0xe) * 8) == 0)))) &&
      (((local_40 != 0 && (*(long *)(lVar13 + ((ulong)local_40 + 0xe) * 8) != 0)) &&
       (local_20[0] != 0)))) && (*(long *)(lVar13 + ((long)(int)(uint)local_20[0] + 0xe) * 8) != 0))
  {
    local_30 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_70,
                            CONCAT71(uStack_3f,local_40),local_38,**(undefined8 **)(param_2 + 0x20),
                            (*(undefined8 **)(param_2 + 0x20))[1],0);
    FUN_008758bc(local_20,param_1[1],local_30,&local_70);
    *(undefined8 *)*param_3 = local_20._0_8_;
    *(undefined4 *)(*param_3 + 8) = local_20._8_4_;
    *(undefined8 *)*param_4 = local_10;
    *(undefined4 *)(*param_4 + 8) = local_8;
    auVar17 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_70,uVar2,uVar3,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8),0);
    *param_3 = auVar17;
    auVar17 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_70,uVar4,uVar1,
                           *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    *param_4 = auVar17;
    if (local_70 == 0) {
      return;
    }
    FUN_00ef1b74(&local_70);
    return;
  }
LAB_00907698:
  FUN_00907170(param_1,param_2,param_3,param_4);
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return;
}

