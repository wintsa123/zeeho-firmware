// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_0080ef58
// address: 0x80ef58
// body: available
// range: 0x80ef58-0x80f3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080ef58(long *param_1,long param_2,long param_3)

{
  ulong *puVar1;
  int iVar2;
  undefined1 auVar3 [12];
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_20;
  undefined4 local_18;
  byte local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  local_20 = 0;
  local_18 = (undefined4)param_1[0x3f];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_20,*param_1 + 0x30);
  }
  auVar15 = FUN_0080cce4(param_1,*(undefined8 *)(param_2 + 0x20));
  lVar12 = param_1[0x41];
  lVar14 = (auVar15._8_8_ & 0xffffffff) * 0x10;
  lVar10 = *(long *)(auVar15._0_8_ + 0x28);
  bVar4 = *(byte *)(lVar10 + lVar14);
  local_8 = *(undefined8 *)(lVar10 + lVar14 + 8);
  local_10 = bVar4;
  FUN_007e2c9c(lVar12,param_2,&local_20,CONCAT71(uStack_f,bVar4),local_8,0,0);
  auVar15 = FUN_007e3d8c(lVar12,0x36,&local_20,CONCAT71(uStack_f,local_10),local_8,auVar15._0_8_,
                         auVar15._8_8_);
  uVar9 = auVar15._8_8_;
  lVar10 = auVar15._0_8_;
  lVar14 = (uVar9 & 0xffffffff) * 0x10;
  plVar13 = *(long **)(param_1[0x41] + 0x10);
  pcVar11 = *(code **)(*plVar13 + 0x118);
  uVar7 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  auVar15 = (*pcVar11)(plVar13,uVar7,*(undefined8 *)(param_1[0x41] + 0x30),
                       *(undefined1 *)(*(long *)(lVar10 + 0x28) + lVar14),
                       *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar14 + 8));
  lVar12 = param_1[0x41];
  FUN_007e2c9c(lVar12,param_2 + 0x10,&local_20,CONCAT71(uStack_f,local_10),local_8,0,0);
  FUN_007c7c78(lVar12,10);
  FUN_007e15d4(lVar12,0x97,&local_20,auVar15._0_8_,auVar15._8_8_,lVar10,uVar9);
  if ((bVar4 == 0) || (plVar13[(long)(int)(uint)bVar4 + 0xe] == 0)) {
LAB_0080f180:
    FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
    bVar4 = FUN_007effb4();
    local_8 = 0;
    local_10 = bVar4;
    auVar15 = FUN_007e06b4(param_1[0x41],lVar10,uVar9,&local_20,CONCAT71(uStack_f,bVar4),0);
    lVar10 = auVar15._0_8_;
    lVar14 = (auVar15._8_8_ & 0xffffffff) << 4;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x48);
    if (iVar2 != 0) {
      lVar12 = *(long *)(param_2 + 0x40);
      uVar5 = FUN_005c814c(&local_10);
      if (uVar5 < 0x40) {
        lVar8 = 0;
        do {
          puVar1 = (ulong *)(lVar12 + lVar8);
          lVar8 = lVar8 + 0x20;
          if (0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f) < *puVar1) goto LAB_0080f180;
        } while (lVar8 != ((ulong)(iVar2 - 1) + 1) * 0x20);
      }
    }
  }
  *(byte *)(param_2 + 0x2c) = bVar4;
  uVar6 = FUN_008c9e9c(param_1[0x54],bVar4);
  *(undefined4 *)(param_2 + 0x28) = uVar6;
  lVar12 = param_1[0x41];
  auVar15 = FUN_007f9298(param_1);
  FUN_007d8e58(lVar12,*(undefined4 *)(param_2 + 0x28),
               *(undefined1 *)(*(long *)(lVar10 + 0x28) + lVar14),
               *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar14 + 8));
  auVar15 = FUN_007e15d4(lVar12,0x2f,&local_20,1,0,auVar15._0_8_,auVar15._8_8_);
  lVar10 = *(long *)(*(long *)(param_2 + 0x40) + 8);
  FUN_007f7a48(param_1,param_3,*(undefined8 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0xb4));
  FUN_007f7a48(param_1,param_3,lVar10,*(undefined4 *)(param_2 + 0xb0));
  FUN_007f90f4(*(undefined8 *)(param_3 + 0x70),*(undefined8 *)(param_3 + 0x78));
  lVar14 = param_1[0x41];
  FUN_007c7ad0(lVar14,*(undefined8 *)(param_2 + 0x38));
  auVar15 = FUN_007e15d4(lVar14,0xd0,&local_20,1,0,auVar15._0_8_,auVar15._8_8_);
  auVar3 = auVar15._0_12_;
  lVar14 = *(long *)(param_3 + 8);
  if (lVar14 == *(long *)(param_1[0x54] + 8) + 0x140) {
    lVar14 = 0;
  }
  if (lVar10 != lVar14) {
    lVar14 = param_1[0x41];
    FUN_007c7ad0(lVar14,lVar10);
    auVar16 = FUN_007e3d8c(lVar14,0xcd,&local_20,1,0,auVar15._0_8_,auVar15._8_8_);
    auVar15._8_8_ = auVar16._8_8_ & 0xffffffff;
    auVar15._0_8_ = auVar16._0_8_;
    auVar3 = auVar15._0_12_;
  }
  lVar10 = auVar3._0_8_;
  lVar14 = param_1[0x41];
  if (lVar10 == 0) {
    *(undefined8 *)(lVar14 + 0xa8) = 0;
    *(int *)(lVar14 + 0xb0) = auVar3._8_4_;
  }
  else {
    FUN_007d286c(lVar10,lVar14,0);
    *(long *)(lVar14 + 0xa8) = lVar10;
    *(int *)(lVar14 + 0xb0) = auVar3._8_4_;
    FUN_007d2870(lVar14,0);
  }
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return;
}

