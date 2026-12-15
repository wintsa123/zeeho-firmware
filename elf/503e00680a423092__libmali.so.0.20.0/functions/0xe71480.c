// 功能：功能未能确认；检查 bVar5 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e71480
// address: 0xe71480
// body: available
// range: 0xe71480-0xe717a7 inclusive
// range: 0xe717c8-0xe717d7 inclusive
// range: 0xe71814-0xe7190f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e71480(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_58 [8];
  undefined1 *puStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  cVar3 = FUN_00ec7eb0(param_2);
  if (cVar3 != '\0') {
    FUN_005debd0(*param_1,"; Materializable\n");
  }
  FUN_00e6cae4(*param_1,param_2,param_1 + 5,param_1[4],param_2[5]);
  FUN_005debd0(*param_1," = ");
  cVar3 = FUN_00ec8d54(param_2);
  if (cVar3 == '\0') {
LAB_00e71748:
    bVar5 = *(byte *)(param_2 + 4);
  }
  else {
    bVar5 = *(byte *)(param_2 + 4);
    if ((bVar5 & 0xf) == 0) {
      FUN_005debd0(*param_1,"external ");
      goto LAB_00e71748;
    }
  }
  uVar9 = *param_1;
  FUN_00e66108(&puStack_50,bVar5 & 0xf);
  FUN_0101f278(uVar9,puStack_50,*(undefined8 *)(puStack_50 + -0x18));
  if ((undefined8 *)(puStack_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00e6584c(puStack_50 + -0x18,auStack_58);
  }
  bVar5 = *(byte *)(param_2 + 4);
  uVar9 = *param_1;
  if (((bVar5 & 0xf) - 7 < 2) ||
     ((((bVar5 & 0xf) != 9 && ((bVar5 & 0x30) != 0)) ||
      ((*(byte *)((long)param_2 + 0x21) >> 6 & 1) == 0)))) {
    bVar5 = bVar5 >> 4 & 3;
    if (bVar5 != 1) goto LAB_00e7155c;
LAB_00e716f0:
    FUN_005debd0(uVar9,"hidden ");
    bVar1 = *(byte *)((long)param_2 + 0x21);
    uVar9 = *param_1;
    bVar5 = bVar1 & 3;
    if (bVar5 == 1) goto LAB_00e71710;
LAB_00e71574:
    if (bVar5 == 2) {
      FUN_005debd0(uVar9,"dllexport ");
      uVar9 = *param_1;
      bVar1 = *(byte *)((long)param_2 + 0x21);
    }
  }
  else {
    FUN_005debd0(uVar9,"dso_local ");
    uVar9 = *param_1;
    bVar5 = *(byte *)(param_2 + 4) >> 4 & 3;
    if (bVar5 == 1) goto LAB_00e716f0;
LAB_00e7155c:
    if (bVar5 == 2) {
      FUN_005debd0(uVar9,"protected ");
      uVar9 = *param_1;
    }
    bVar1 = *(byte *)((long)param_2 + 0x21);
    bVar5 = bVar1 & 3;
    if (bVar5 != 1) goto LAB_00e71574;
LAB_00e71710:
    FUN_005debd0(uVar9,"dllimport ");
    bVar1 = *(byte *)((long)param_2 + 0x21);
    uVar9 = *param_1;
  }
  uVar2 = (bVar1 >> 2 & 7) - 1;
  if (uVar2 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00e71768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)*(char *)((long)&USHORT_012b6d98 + (ulong)uVar2) * 4 + 0xe7176c))(uVar9);
    return;
  }
  if (*(byte *)(param_2 + 4) >> 6 == 1) {
    uVar7 = 0x12;
    pcVar6 = "local_unnamed_addr";
  }
  else {
    if (*(byte *)(param_2 + 4) >> 6 != 2) {
      uVar2 = *(uint *)(*param_2 + 8);
      goto joined_r0x00e71850;
    }
    uVar7 = 0xc;
    pcVar6 = "unnamed_addr";
  }
  uVar9 = FUN_0069f48c(uVar9,pcVar6,uVar7);
  FUN_007c4df8(uVar9,0x20);
  uVar9 = *param_1;
  uVar2 = *(uint *)(*param_2 + 8);
joined_r0x00e71850:
  if (uVar2 >> 8 != 0) {
    uVar9 = FUN_005debd0(uVar9,"addrspace(");
    uVar9 = FUN_0101f034(uVar9,uVar2 >> 8);
    FUN_005debd0(uVar9,") ");
    uVar9 = *param_1;
  }
  bVar5 = *(byte *)(param_2 + 10);
  if ((bVar5 >> 1 & 1) != 0) {
    FUN_005debd0(uVar9,"externally_initialized ");
    bVar5 = *(byte *)(param_2 + 10);
    uVar9 = *param_1;
  }
  if ((bVar5 & 1) == 0) {
    pcVar6 = "global ";
  }
  else {
    pcVar6 = "constant ";
  }
  FUN_005debd0(uVar9,pcVar6);
  FUN_00e6a20c(param_1 + 5,param_2[3],*param_1);
  cVar3 = FUN_00ec8d54(param_2);
  if (cVar3 == '\0') {
    FUN_007c4df8(*param_1,0x20);
    FUN_00e6de9c(param_1,param_2[-3]);
  }
  if ((*(uint *)(param_2 + 4) >> 0x15 & 1) != 0) {
    FUN_005debd0(*param_1,", section \"");
    if ((*(uint *)(param_2 + 4) >> 0x15 & 1) == 0) {
      auVar10 = ZEXT816(0);
    }
    else {
      auVar10 = FUN_00ec7fa4(param_2);
    }
    FUN_0100524c(auVar10._0_8_,auVar10._8_8_,*param_1);
    FUN_007c4df8(*param_1,0x22);
  }
  FUN_00e67a24(*param_1,param_2);
  if ((uint)(1 << ((ulong)(*(uint *)(param_2 + 4) >> 0xf) & 0x1f)) >> 1 != 0) {
    uVar9 = FUN_005debd0(*param_1,", align ");
    FUN_0101f034(uVar9,(uint)(1 << ((ulong)(*(uint *)(param_2 + 4) >> 0xf) & 0x1f)) >> 1);
  }
  puStack_50 = auStack_40;
  uStack_48 = 0;
  uStack_44 = 4;
  FUN_00efd1e8(param_2,&puStack_50);
  FUN_00e6e8d0(param_1,&puStack_50,&DAT_011cf468,2);
  lVar8 = param_2[9];
  if (lVar8 != 0) {
    uVar9 = FUN_005debd0(*param_1,&DAT_012b7968);
    iVar4 = FUN_00e6b874(param_1[4],lVar8);
    FUN_0101f054(uVar9,(long)iVar4);
  }
  FUN_00e6e1b0(param_1,param_2);
  if (puStack_50 != auStack_40) {
    free(puStack_50);
  }
  return;
}

