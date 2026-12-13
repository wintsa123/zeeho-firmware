// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00911e8c
// address: 0x911e8c
// body: available
// range: 0x911e8c-0x912443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00911e8c(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  code *pcVar14;
  ushort unaff_w20;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong unaff_x27;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  ushort uVar22;
  uint local_1f0;
  uint local_1b8;
  uint local_1b0;
  uint local_1a0;
  uint local_190;
  long local_150;
  undefined4 local_148;
  char local_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  char local_130 [8];
  undefined8 local_128;
  undefined1 local_120 [16];
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [32];
  
  plVar8 = *(long **)(param_2 + 0x20);
  local_150 = *(long *)(param_2 + 0x40);
  uVar1 = *(ushort *)(param_2 + 0x18);
  lVar18 = *plVar8;
  uVar17 = plVar8[1];
  local_1f0 = *(uint *)(plVar8 + 1);
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_140 = (char)local_108;
  local_138 = local_100[0];
  auVar19 = FUN_0062f34c(&local_140);
  uVar11 = auVar19._8_8_;
  uVar9 = auVar19._0_8_;
  if (local_140 == '\0') {
    local_1b8 = FUN_00b44b50(&local_140);
  }
  else {
    local_1b8 = FUN_005c80c4(&local_140);
  }
  local_130[0] = *(char *)(*(long *)(lVar18 + 0x28) + (ulong)local_1f0 * 0x10);
  local_128 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + (ulong)local_1f0 * 0x10 + 8);
  auVar19 = FUN_0062f34c(local_130);
  cVar3 = local_130[0];
  if (local_130[0] == '\0') {
    uVar5 = FUN_00b44b50();
  }
  else {
    uVar5 = FUN_005c80c4(local_130);
  }
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar3,local_128);
  if ((char)local_110 == '\a') {
    auVar20 = FUN_0090f7a8(param_1,lVar18,uVar17 & 0xffffffff00000000 | (ulong)local_1f0);
    lVar18 = auVar20._0_8_;
    lVar16 = (auVar20._8_8_ & 0xffffffff) * 0x10;
    local_1f0 = auVar20._8_4_;
    uVar17 = uVar17 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff;
    local_130[0] = *(char *)(*(long *)(lVar18 + 0x28) + lVar16);
    local_128 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar16 + 8);
    iVar6 = FUN_0062f470(local_130);
    iVar7 = FUN_0062f470(&local_140);
    if ((iVar6 == iVar7) && (uVar1 - 0xa3 < 3)) {
      auVar19 = FUN_007df47c(param_1[1],(uint)uVar1,&local_150,CONCAT71(uStack_13f,local_140),
                             local_138,lVar18,uVar17,0);
      goto LAB_00912360;
    }
  }
  local_108 = 0;
  local_110 = local_100;
  local_104 = 0x10;
  if (local_1b8 < uVar5) {
    uVar5 = local_1b8;
  }
  if (uVar5 != 0) {
    lVar16 = 0;
    do {
      plVar8 = (long *)*param_1;
      lVar15 = param_1[1];
      pcVar14 = *(code **)(*plVar8 + 0x30);
      uVar10 = FUN_00a4f330(*(undefined8 *)(lVar15 + 0x20));
      if (pcVar14 == FUN_0062c514) {
        iVar6 = FUN_00e9f3a8(uVar10,0);
        uVar2 = iVar6 * 8;
        if (uVar2 == 0x10) {
          uVar12 = 4;
        }
        else if (uVar2 < 0x11) {
          uVar12 = 2;
          if ((uVar2 != 1) && (uVar12 = 3, uVar2 != 8)) {
LAB_00912070:
            uVar12 = 0;
          }
        }
        else if (uVar2 == 0x40) {
          uVar12 = 6;
        }
        else {
          uVar12 = 7;
          if ((uVar2 != 0x80) && (uVar12 = 5, uVar2 != 0x20)) goto LAB_00912070;
        }
      }
      else {
        bVar4 = (*pcVar14)(plVar8,uVar10);
        uVar12 = (ulong)bVar4;
      }
      unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar12;
      uVar17 = uVar17 & 0xffffffff00000000 | (ulong)local_1f0;
      unaff_w20 = unaff_w20 & 0xf000;
      auVar20 = FUN_007e2ee4(lVar15,lVar16,&local_150,unaff_x27,0,0,0);
      uVar22 = unaff_w20;
      local_120 = FUN_007e3d8c(lVar15,0x76,&local_150,auVar19._0_8_,auVar19._8_8_,lVar18,uVar17);
      uVar13 = local_120._8_8_;
      uVar10 = local_120._0_8_;
      if (uVar1 == 0xa4) {
        uVar2 = local_190 & 0xfffff000;
        local_190 = CONCAT22(local_190._2_2_,(short)uVar2);
        auVar21 = FUN_007df47c(param_1[1],0x9c,&local_150,uVar9,uVar11,uVar10,uVar13,uVar2,auVar20,
                               uVar22);
        local_120._8_4_ = auVar21._8_4_;
        local_120._0_8_ = auVar21._0_8_;
LAB_00912128:
        uVar12 = (ulong)local_108;
        if (local_104 <= local_108) {
LAB_00912288:
          FUN_00ffe354(&local_110,local_100,0);
          uVar12 = (ulong)local_108;
        }
      }
      else {
        if (uVar1 != 0xa5) {
          uVar2 = local_1b0 & 0xfffff000;
          local_1b0 = CONCAT22(local_1b0._2_2_,(short)uVar2);
          auVar21 = FUN_007df47c(param_1[1],0x9e,&local_150,uVar9,uVar11,uVar10,uVar13,uVar2,auVar20
                                 ,uVar22);
          local_120._8_4_ = auVar21._8_4_;
          local_120._0_8_ = auVar21._0_8_;
          goto LAB_00912128;
        }
        uVar2 = local_1a0 & 0xfffff000;
        local_1a0 = CONCAT22(local_1a0._2_2_,(short)uVar2);
        auVar21 = FUN_007df47c(param_1[1],0x9d,&local_150,uVar9,uVar11,uVar10,uVar13,uVar2,auVar20,
                               uVar22);
        local_120._8_4_ = auVar21._8_4_;
        uVar12 = (ulong)local_108;
        local_120._0_8_ = auVar21._0_8_;
        if (local_104 <= local_108) goto LAB_00912288;
      }
      lVar16 = lVar16 + 1;
      local_110[uVar12 * 2] = local_120._0_8_;
      (local_110 + uVar12 * 2)[1] = local_120._8_8_;
      local_108 = local_108 + 1;
    } while (uVar5 != (uint)lVar16);
  }
  for (; local_108 != local_1b8; local_108 = local_108 + 1) {
    local_120._0_8_ = 0;
    local_120._8_8_ = local_120._8_8_ & 0xffffffff00000000;
    auVar21 = FUN_007d7788(param_1[1],0x31,local_120,uVar9,uVar11);
    if (local_120._0_8_ != 0) {
      FUN_00ef1b74(local_120,local_120._0_8_);
    }
    local_120._8_4_ = auVar21._8_4_;
    local_120._0_8_ = auVar21._0_8_;
    if (local_104 <= local_108) {
      FUN_00ffe354(&local_110,local_100,0,0x10);
    }
    local_110[(ulong)local_108 * 2] = local_120._0_8_;
    (local_110 + (ulong)local_108 * 2)[1] = local_120._8_8_;
  }
  auVar19 = FUN_007e204c(param_1[1],CONCAT71(uStack_13f,local_140),local_138,&local_150,local_110,
                         local_1b8);
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_00912360:
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar19;
}

