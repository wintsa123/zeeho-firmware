// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0092e224
// address: 0x92e224
// body: available
// range: 0x92e224-0x92e77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092e224(long *param_1,long param_2)

{
  undefined1 (*pauVar1) [12];
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  int iVar8;
  int iVar10;
  undefined1 uVar7;
  uint uVar9;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  ulong unaff_x25;
  undefined8 uVar22;
  ulong uVar23;
  ulong unaff_x28;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  long local_190;
  undefined8 local_180;
  undefined8 local_178;
  uint local_150;
  uint local_12c;
  undefined8 **local_118;
  byte local_d8 [8];
  undefined1 local_d0;
  long local_c8;
  undefined4 local_c0;
  byte local_b8;
  undefined7 uStack_b7;
  undefined8 local_b0;
  undefined1 auStack_a8 [8];
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  ulong local_88;
  undefined8 local_80 [16];
  
  puVar11 = *(undefined8 **)(param_2 + 0x20);
  local_c8 = *(long *)(param_2 + 0x40);
  local_178 = *puVar11;
  bVar5 = **(byte **)(param_2 + 0x28);
  uVar19 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar23 = puVar11[1];
  uVar18 = puVar11[5];
  uVar3 = puVar11[6];
  FUN_00620e6c(&local_c8);
  local_c0 = *(undefined4 *)(param_2 + 0x3c);
  local_d8[0] = FUN_0062f508(*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar5,uVar19);
  lVar20 = *param_1;
  uVar22 = *(undefined8 *)(param_1[1] + 0x30);
  local_b8 = bVar5;
  local_b0 = uVar19;
  if (bVar5 == 0) {
    cVar6 = FUN_00b44b3c(&local_b8);
    if (cVar6 == '\0') {
      iVar8 = FUN_0062f470(&local_b8);
      uVar7 = FUN_0062f508(lVar20,uVar22,CONCAT71(uStack_b7,local_b8),local_b0);
      local_90 = (undefined8 *)CONCAT71(local_90._1_7_,uVar7);
      uVar9 = FUN_005c814c(&local_90);
      local_12c = 0;
      if (uVar9 != 0) {
        local_12c = ((iVar8 + uVar9) - 1) / uVar9;
      }
    }
    else {
      local_d0 = 0;
      local_90 = (undefined8 *)((ulong)local_90 & 0xffffffffffffff00);
      local_88 = 0;
      local_12c = FUN_00b2d458(lVar20,uVar22,CONCAT71(uStack_b7,local_b8),local_b0,&local_90,
                               auStack_a8);
    }
  }
  else {
    local_12c = (uint)*(byte *)(lVar20 + (int)(uint)bVar5 + 0x450);
  }
  local_118 = &local_90;
  uVar21 = (ulong)local_12c;
  local_90 = local_80;
  local_88 = 0x800000000;
  if (8 < uVar21) {
    FUN_00ffe354(local_118,local_90,uVar21,0x10);
  }
  local_88 = CONCAT44(local_88._4_4_,local_12c);
  for (puVar11 = local_90; puVar11 != local_90 + uVar21 * 2; puVar11 = puVar11 + 2) {
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 1) = 0;
    }
  }
  if (local_12c != 0) {
    lVar20 = 0;
    uVar21 = uVar23;
    do {
      pauVar1 = (undefined1 (*) [12])((long)local_90 + lVar20);
      lVar15 = *(long *)(param_2 + 0x20);
      unaff_x25 = unaff_x25 & 0xffffffffffffff00 | (ulong)local_d8[0];
      lVar17 = *(long *)(*(long *)(lVar15 + 0x78) + 0x50);
      puVar11 = *(undefined8 **)(lVar17 + 0x18);
      if (0x40 < *(uint *)(lVar17 + 0x20)) {
        puVar11 = (undefined8 *)*puVar11;
      }
      uVar23 = uVar21 & 0xffffffff00000000 | 1;
      auVar26 = FUN_007e825c(param_1[1],unaff_x25,0,&local_c8,local_178,uVar21,uVar18,uVar3,
                             *(undefined8 *)(lVar15 + 0x50),*(undefined8 *)(lVar15 + 0x58),
                             (int)puVar11);
      *pauVar1 = auVar26;
      local_178 = *(undefined8 *)((long)local_90 + lVar20);
      lVar20 = lVar20 + 0x10;
      uVar21 = uVar23;
    } while (lVar20 != ((ulong)(local_12c - 1) + 1) * 0x10);
  }
  pcVar12 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  if (((*pcVar12 != '\0') && (puVar11 = local_90 + (local_88 & 0xffffffff) * 2, local_90 != puVar11)
      ) && (puVar13 = puVar11 + -2, puVar16 = local_90, local_90 < puVar11 + -2)) {
    do {
      puVar14 = puVar13 + -2;
      uVar18 = *puVar16;
      puVar11 = puVar16 + 2;
      *puVar16 = *puVar13;
      uVar4 = *(undefined4 *)(puVar16 + 1);
      *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar13 + 1);
      *puVar13 = uVar18;
      *(undefined4 *)(puVar13 + 1) = uVar4;
      puVar13 = puVar14;
      puVar16 = puVar11;
    } while (puVar11 < puVar14);
  }
  FUN_00b2b05c(auStack_a8,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  auVar24 = FUN_007df47c(param_1[1],0x9d,&local_c8,local_a0,local_98,*local_90,local_90[1],0);
  if (1 < local_12c) {
    uVar9 = 1;
    local_190 = 0x10;
    do {
      local_180 = auVar24._0_8_;
      uVar2 = local_150 & 0xfffff000;
      local_150 = CONCAT22(local_150._2_2_,(short)uVar2);
      auVar25 = FUN_007df47c(param_1[1],0x9d,&local_c8,local_a0,local_98,
                             *(undefined8 *)((long)local_90 + local_190),
                             ((undefined8 *)((long)local_90 + local_190))[1],uVar2);
      iVar8 = FUN_005c814c(local_d8);
      lVar20 = param_1[1];
      iVar8 = iVar8 * uVar9;
      uVar18 = FUN_00a4f330(*(undefined8 *)(lVar20 + 0x20));
      iVar10 = FUN_00e9f3a8(uVar18,0);
      uVar2 = iVar10 * 8;
      if (uVar2 == 0x10) {
        uVar21 = 4;
      }
      else if (uVar2 < 0x11) {
        uVar21 = 2;
        if ((uVar2 != 1) && (uVar21 = 3, uVar2 != 8)) {
LAB_0092e5bc:
          uVar21 = 0;
        }
      }
      else if (uVar2 == 0x40) {
        uVar21 = 6;
      }
      else {
        uVar21 = 7;
        if ((uVar2 != 0x80) && (uVar21 = 5, uVar2 != 0x20)) goto LAB_0092e5bc;
      }
      unaff_x28 = unaff_x28 & 0xffffffffffffff00 | uVar21;
      local_190 = local_190 + 0x10;
      uVar9 = uVar9 + 1;
      FUN_007e2ee4(lVar20,iVar8,&local_c8,unaff_x28,0,0,0);
      FUN_007e3d8c(lVar20,0x86,&local_c8,local_a0,local_98,auVar25._0_8_,auVar25._8_8_);
      auVar25 = FUN_007e3d8c(param_1[1],0x83,&local_c8,local_a0,local_98,local_180,auVar24._8_8_);
      auVar24._8_8_ = auVar24._8_8_ & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff;
      auVar24._0_8_ = auVar25._0_8_;
    } while (uVar9 != local_12c);
  }
  FUN_008f5d78(param_1,param_2,1,local_178,uVar23);
  if (local_90 != local_80) {
    free(local_90);
  }
  if (local_c8 != 0) {
    FUN_00ef1b74(&local_c8);
  }
  return auVar24;
}

