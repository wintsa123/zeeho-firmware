// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b3c。
// rea decompile_all
// name: FUN_00872910
// address: 0x872910
// body: available
// range: 0x872910-0x872e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00872910(long *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined2 uVar20;
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  plVar8 = *(long **)(param_2 + 0x20);
  local_30 = *(long *)(param_2 + 0x40);
  local_40 = **(byte **)(param_2 + 0x28);
  local_38 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  lVar11 = *plVar8;
  uVar14 = plVar8[1];
  uVar12 = (ulong)*(uint *)(plVar8 + 1);
  uVar16 = plVar8[6];
  lVar9 = plVar8[5];
  uVar15 = (ulong)*(uint *)(plVar8 + 6);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if (local_40 == 0) {
    cVar3 = FUN_00b44b3c(&local_40);
  }
  else {
    cVar3 = (byte)(local_40 - 0xe) < 0x69;
  }
  if (cVar3 != '\0') {
    cVar3 = FUN_007c6358(lVar9);
    if (cVar3 != '\0') {
      auVar18._8_8_ = uVar16 & 0xffffffff00000000 | uVar15;
      auVar18._0_8_ = lVar9;
      goto LAB_008729b4;
    }
    cVar3 = FUN_007c6358(lVar11);
    if (cVar3 != '\0') {
      auVar18._8_8_ = uVar14 & 0xffffffff00000000 | uVar12;
      auVar18._0_8_ = lVar11;
      goto LAB_008729b4;
    }
  }
  uVar17 = uVar16 & 0xffffffff00000000 | uVar15;
  auVar18._8_8_ = uVar17;
  auVar18._0_8_ = lVar9;
  cVar3 = FUN_007c8ad4(lVar9,uVar17);
  if (cVar3 != '\0') goto LAB_008729b4;
  cVar3 = FUN_007c8eac(lVar9,uVar17);
  if (cVar3 != '\0') {
    auVar18 = FUN_007e2ee4(*param_1,0,&local_30,
                           *(undefined1 *)(*(long *)(lVar11 + 0x28) + uVar12 * 0x10),
                           *(undefined8 *)(*(long *)(lVar11 + 0x28) + uVar12 * 0x10 + 8),0,0);
    goto LAB_008729b4;
  }
  if ((*(short *)(lVar11 + 0x18) == 0x31) || (*(short *)(lVar9 + 0x18) == 0x31)) {
    auVar18 = FUN_007e2ee4(*param_1,0,&local_30,CONCAT71(uStack_3f,local_40),local_38,0,0);
    goto LAB_008729b4;
  }
  cVar3 = FUN_0087281c(lVar9,uVar17,1);
  if ((cVar3 == '\0') || (cVar3 = FUN_007d0244(*param_1,lVar9,uVar17), cVar3 == '\0')) {
    uVar7 = (ulong)local_40;
LAB_00872a4c:
    if (((int)uVar7 != 0) && (0x68 < ((int)uVar7 - 0xeU & 0xff))) {
      local_10[0] = (char)uVar7;
      iVar4 = FUN_005c814c();
      auVar18 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),iVar4 * 2);
      uVar6 = auVar18._8_8_;
      uVar17 = auVar18._0_8_;
      cVar3 = FUN_00864568(param_1[1],0x37,uVar17 & 0xffffffff,uVar6);
      if (cVar3 != '\0') {
        auVar18 = FUN_007df47c(*param_1,0x9d,&local_30,uVar17,uVar6,lVar11,
                               uVar14 & 0xffffffff00000000 | uVar12,0);
        auVar19 = FUN_007df47c(*param_1,0x9d,&local_30,uVar17,uVar6,lVar9,
                               uVar16 & 0xffffffff00000000 | uVar15,0);
        uVar16 = uVar16 & 0xffffffff00000000;
        auVar18 = FUN_007e3d8c(*param_1,0x37,&local_30,uVar17,uVar6,auVar18._0_8_,
                               uVar14 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff,*param_1,
                               auVar19._0_8_,uVar16 | auVar19._8_8_ & 0xffffffff,0);
        lVar9 = (auVar18._8_8_ & 0xffffffff) * 0x10;
        lVar10 = *param_1;
        lVar11 = *(long *)(auVar18._0_8_ + 0x28);
        auVar19 = FUN_00863ca0(param_1,*(undefined1 *)(lVar11 + lVar9),
                               *(undefined8 *)(lVar11 + lVar9 + 8));
        auVar19 = FUN_007e2ee4(lVar10,iVar4,&local_30,auVar19._0_8_,auVar19._8_8_,0,0);
        uVar20 = 0;
        auVar18 = FUN_007e3d8c(lVar10,0x88,&local_30,uVar17,uVar6,auVar18._0_8_,
                               uVar16 | auVar18._8_8_ & 0xffffffff);
        auVar18 = FUN_007df47c(*param_1,0x9f,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                               auVar18._0_8_,uVar16 | auVar18._8_8_ & 0xffffffff,0,auVar19,uVar20);
        goto LAB_008729b4;
      }
    }
  }
  else {
    uVar7 = (ulong)local_40;
    lVar10 = param_1[1];
    if ((char)param_1[3] != '\0') {
      if (local_40 != 1) {
        if (local_40 == 0) goto LAB_00872aa4;
        if (*(long *)(lVar10 + (ulong)local_40 * 8 + 0x70) == 0) goto LAB_00872a4c;
      }
      bVar1 = *(byte *)(lVar10 + uVar7 * 0x113 + 0xaa8);
joined_r0x00872e54:
      if (bVar1 == 0) {
        local_20 = *(long *)(param_2 + 0x40);
        FUN_00620e6c(&local_20);
        local_18 = *(undefined4 *)(param_2 + 0x3c);
        local_10 = FUN_0062f260(&local_40);
        uVar5 = FUN_0062f470(local_10);
        FUN_0086affc(param_1,lVar9,uVar17,&local_20);
        lVar9 = *param_1;
        auVar18 = FUN_007e2ee4(lVar9,uVar5,&local_20,CONCAT71(uStack_3f,local_40),local_38,0,0);
        auVar18 = FUN_007e3d8c(lVar9,0x36,&local_20,CONCAT71(uStack_3f,local_40),local_38,
                               auVar18._0_8_,auVar18._8_8_);
        lVar9 = param_1[1];
        uVar2 = *(undefined1 *)(*(long *)(lVar11 + 0x28) + uVar12 * 0x10);
        uVar13 = *(undefined8 *)(*(long *)(lVar11 + 0x28) + uVar12 * 0x10 + 8);
        uVar6 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        auVar19 = FUN_00b2af30(lVar9,uVar2,uVar13,uVar6,*(undefined1 *)((long)param_1 + 0x19));
        auVar18 = FUN_007e06b4(*param_1,auVar18._0_8_,auVar18._8_8_,&local_20,auVar19._0_8_,
                               auVar19._8_8_);
        auVar18 = FUN_007e3d8c(*param_1,0x88,&local_20,CONCAT71(uStack_3f,local_40),local_38,lVar11,
                               uVar14 & 0xffffffff00000000 | uVar12,*param_1,auVar18,0);
        if (local_20 != 0) {
          FUN_00ef1b74(&local_20);
        }
        goto LAB_008729b4;
      }
      goto LAB_00872a4c;
    }
    if (local_40 == 1) {
LAB_00872b54:
      bVar1 = *(byte *)(lVar10 + uVar7 * 0x113 + 0xaa8) & 0xfb;
      goto joined_r0x00872e54;
    }
    if (local_40 != 0) {
      if (*(long *)(lVar10 + ((long)(int)(uint)local_40 + 0xe) * 8) == 0) goto LAB_00872a4c;
      goto LAB_00872b54;
    }
  }
LAB_00872aa4:
  auVar18 = ZEXT816(0);
LAB_008729b4:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar18;
}

