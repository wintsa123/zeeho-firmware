// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_009477e0
// address: 0x9477e0
// body: available
// range: 0x9477e0-0x947d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009477e0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  char acStack_170 [8];
  undefined8 uStack_168;
  undefined1 local_160 [16];
  undefined2 local_150;
  ulong *local_148;
  ulong local_e0;
  uint local_c4;
  ulong local_c0;
  long *local_90;
  long lStack_88;
  undefined8 local_80;
  long local_70;
  undefined4 local_68;
  byte local_60 [16];
  undefined1 local_50 [12];
  undefined4 uStack_44;
  undefined1 local_40 [12];
  undefined4 uStack_34;
  ulong local_30;
  undefined1 *puStack_28;
  undefined1 *local_20;
  long *local_18;
  long local_10;
  int local_8;
  uint uStack_4;
  
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  lVar14 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
  lVar12 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
  cVar5 = *(char *)(lVar14 + lVar12);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar5,
               *(undefined8 *)(lVar14 + lVar12 + 8));
  puVar9 = *(undefined8 **)(param_2 + 0x20);
  local_60[0] = (byte)local_10;
  uVar21 = puVar9[0xb];
  lVar14 = puVar9[10];
  uVar19 = (ulong)*(uint *)(puVar9 + 0xb);
  uVar20 = *puVar9;
  uVar1 = puVar9[1];
  uVar6 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  lVar12 = *(long *)(param_2 + 0x60);
  puVar17 = *(undefined1 **)(lVar12 + 0x38);
  uVar7 = *(ulong *)(lVar12 + 0x28);
  puVar16 = *(undefined1 **)(lVar12 + 0x30);
  local_30 = uVar7;
  puStack_28 = puVar16;
  local_20 = puVar17;
  if (local_60[0] == 0) {
    uVar7 = FUN_00b44b5c(local_60);
    local_c0 = uVar7 >> 3 & 0x1fffffff;
    local_c4 = (uint)local_c0;
    goto LAB_009478cc;
  }
  uVar2 = local_60[0] - 1;
  uVar11 = (ulong)uVar2;
  uVar10 = uVar11;
  if (uVar2 < 0xff) {
    uVar10 = 0x947c34;
    lVar12 = (long)(char)(&switchD_00947c30::switchdataD_0128f084)[uVar11] * 4 + 0x947c34;
    switch(uVar11) {
    case 0:
    case 10:
    case 0xfd:
      local_c0 = 10;
      local_c4 = 10;
      break;
    case 1:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x7a:
      local_c0 = 0;
      local_c4 = 0;
      break;
    case 2:
    case 0x11:
    case 0x18:
    case 0x3e:
    case 0x41:
      local_c0 = 1;
      local_c4 = 1;
      break;
    case 3:
    case 7:
    case 0x12:
    case 0x19:
    case 0x22:
    case 0x3f:
    case 0x42:
    case 0x47:
    case 0xf7:
      local_c0 = 2;
      local_c4 = 2;
      break;
    case 4:
    case 8:
    case 0x13:
    case 0x1b:
    case 0x23:
    case 0x2b:
    case 0x40:
    case 0x43:
    case 0x48:
    case 0x4d:
    case 0x59:
    case 0x5e:
    case 0x6a:
    case 0x6d:
      local_c0 = 4;
      local_c4 = 4;
      break;
    case 5:
    case 9:
    case 0x14:
    case 0x1c:
    case 0x25:
    case 0x2c:
    case 0x33:
    case 0x44:
    case 0x49:
    case 0x4e:
    case 0x53:
    case 0x5b:
    case 0x5f:
    case 100:
    case 0x6b:
    case 0x6e:
    case 0x72:
    case 0x76:
      local_c0 = 8;
      local_c4 = 8;
      break;
    case 6:
    case 0xb:
    case 0xc:
    case 0x15:
    case 0x1d:
    case 0x26:
    case 0x2e:
    case 0x34:
    case 0x3a:
    case 0x45:
    case 0x4a:
    case 0x4f:
    case 0x54:
    case 0x5c:
    case 0x61:
    case 0x65:
    case 0x6c:
    case 0x6f:
    case 0x73:
      local_c0 = 0x10;
      local_c4 = 0x10;
      break;
    case 0x16:
    case 0x1f:
    case 0x28:
    case 0x30:
    case 0x37:
    case 0x4c:
    case 0x51:
    case 0x56:
    case 99:
    case 0x68:
    case 0x71:
    case 0x75:
      local_c0 = 0x40;
      local_c4 = 0x40;
      break;
    case 0x17:
    case 0x20:
    case 0x29:
    case 0x31:
    case 0x38:
    case 0x52:
    case 0x57:
    case 0x69:
      local_c0 = 0x80;
      local_c4 = 0x80;
      break;
    case 0x1a:
      local_c0 = 3;
      local_c4 = 3;
      break;
    case 0x1e:
    case 0x27:
    case 0x2f:
    case 0x36:
    case 0x46:
    case 0x4b:
    case 0x50:
    case 0x55:
    case 0x5d:
    case 0x62:
    case 0x67:
    case 0x70:
    case 0x74:
      local_c0 = 0x20;
      local_c4 = 0x20;
      break;
    case 0x21:
    case 0x2a:
    case 0x32:
    case 0x39:
    case 0x58:
      local_c0 = 0x100;
      local_c4 = 0x100;
      break;
    case 0x24:
    case 0x5a:
      local_c0 = 6;
      local_c4 = 6;
      break;
    case 0x2d:
    case 0x60:
      local_c0 = 0xc;
      local_c4 = 0xc;
      break;
    case 0x35:
    case 0x66:
      local_c0 = 0x18;
      local_c4 = 0x18;
      break;
    default:
      goto switchD_00947c30_caseD_77;
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfe:
      auVar22 = FUN_008f7260();
      uVar7 = auVar22._8_8_;
      lVar15 = auVar22._0_8_;
      lVar14 = (uVar7 & 0xffffffff) * 0x10;
      acStack_170[0] = *(char *)(*(long *)(lVar15 + 0x28) + lVar14);
      uVar20 = *(undefined8 *)(*(long *)(lVar15 + 0x28) + lVar14 + 8);
      uStack_168 = uVar20;
      if (acStack_170[0] == '\0') {
        cVar5 = FUN_00b44b3c(acStack_170);
        if (cVar5 != '\0') goto LAB_00947e54;
        acStack_170[0] = '\0';
        uStack_168 = uVar20;
        cVar5 = FUN_00b44b00(acStack_170);
      }
      else {
        if ((byte)(acStack_170[0] - 0xeU) < 0x69) {
LAB_00947e54:
          auVar22 = FUN_008f88a8(lVar12,lVar15,uVar7,puVar16,puVar17);
          return auVar22;
        }
        cVar5 = (byte)(acStack_170[0] - 2U) < 6;
      }
      if (cVar5 == '\0') {
        auVar22 = FUN_008f8d88(lVar12);
        return auVar22;
      }
      auVar22 = FUN_008f83c8(lVar12,lVar15,uVar7,puVar16,puVar17);
      return auVar22;
    }
LAB_009478cc:
    lVar12 = *(long *)(param_2 + 0x20);
    local_50._8_4_ = 0;
    local_40._8_4_ = 0;
    uVar10 = *(ulong *)(lVar12 + 0x28);
    uVar2 = *(uint *)(lVar12 + 0x30);
    uVar7 = *(ulong *)(lVar12 + 0x30);
    lVar15 = *(long *)(uVar10 + 0x28);
    lVar12 = (ulong)uVar2 * 0x10;
    local_50._0_8_ = 0;
    local_40._0_8_ = 0;
    cVar4 = *(char *)(lVar15 + lVar12);
    local_10 = *(undefined8 *)(lVar15 + lVar12 + 8);
    local_18 = (long *)CONCAT71(local_18._1_7_,cVar4);
    if (cVar4 == '\0') {
      cVar4 = FUN_00b44b00(&local_18);
    }
    else {
      cVar4 = (byte)(cVar4 - 0xeU) < 0x4c || (byte)(cVar4 - 2U) < 6;
    }
    uVar7 = uVar7 & 0xffffffff00000000 | (ulong)uVar2;
    puVar16 = local_50;
    puVar17 = local_40;
    local_e0 = local_c0;
    if (cVar4 == '\0') {
      FUN_008f8d88(param_1);
      goto LAB_00947948;
    }
  }
switchD_00947c30_caseD_77:
  FUN_008f83c8(param_1,uVar10,uVar7,puVar16,puVar17);
LAB_00947948:
  pcVar8 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  uVar3 = local_50._8_4_;
  uVar18 = local_50._0_8_;
  if ((*pcVar8 != '\0') || (cVar5 == '\r')) {
    local_50._0_8_ = local_40._0_8_;
    local_50._8_4_ = local_40._8_4_;
    local_40._0_8_ = uVar18;
    local_40._8_4_ = uVar3;
  }
  puVar9 = *(undefined8 **)(param_2 + 0x60);
  local_90 = (long *)*puVar9;
  lStack_88 = puVar9[1];
  local_150 = *(undefined2 *)(puVar9 + 4);
  local_80 = puVar9[2];
  local_160._8_4_ = uVar6;
  local_160._0_8_ = &local_90;
  local_148 = &local_30;
  local_50 = FUN_007d8368(param_1[1],uVar20,uVar1,&local_70,local_50._0_8_,
                          CONCAT44(uStack_44,local_50._8_4_),lVar14,
                          uVar21 & 0xffffffff00000000 | uVar19);
  lVar12 = uVar19 * 0x10;
  uVar18 = param_1[1];
  local_160 = FUN_007e2ee4(uVar18,local_e0,&local_70,
                           *(undefined1 *)(*(long *)(lVar14 + 0x28) + lVar12),
                           *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar12 + 8),0,0);
  local_150 = 3;
  auVar22 = FUN_007e3d8c(uVar18,0x35,&local_70,*(undefined1 *)(*(long *)(lVar14 + 0x28) + lVar12),
                         *(undefined8 *)(*(long *)(lVar14 + 0x28) + lVar12 + 8),lVar14,uVar19);
  puVar13 = *(ulong **)(param_2 + 0x60);
  local_18 = (long *)(*puVar13 & 0xfffffffffffffff8);
  if (local_18 == (long *)0x0) {
    uStack_4 = *(uint *)((long)puVar13 + 0x14);
    local_18 = (long *)0x0;
    local_10 = 0;
    local_8 = (uint)local_8._1_3_ << 8;
  }
  else if (((uint)*puVar13 >> 2 & 1) == 0) {
    lVar12 = *local_18;
    local_10 = local_c0 + puVar13[1];
    local_8 = CONCAT31(local_8._1_3_,(char)puVar13[2]);
    if (*(char *)(lVar12 + 8) == '\x10') {
      lVar12 = **(long **)(lVar12 + 0x10);
    }
    uStack_4 = *(uint *)(lVar12 + 8) >> 8;
  }
  else {
    uStack_4 = *(uint *)((long)local_18 + 0xc);
    local_18 = (long *)((ulong)local_18 | 4);
    local_10 = local_c0 + puVar13[1];
    local_8 = CONCAT31(local_8._1_3_,(char)puVar13[2]);
  }
  local_150 = (undefined2)puVar13[4];
  local_80 = CONCAT44(uStack_4,local_8);
  local_160._8_4_ = -(local_c4 | uVar6) & (local_c4 | uVar6);
  local_90 = local_18;
  lStack_88 = local_10;
  local_160._0_8_ = &local_90;
  local_148 = &local_30;
  local_40 = FUN_007d8368(param_1[1],uVar20,uVar1,&local_70,local_40._0_8_,
                          CONCAT44(uStack_34,local_40._8_4_),auVar22._0_8_,
                          uVar21 & 0xffffffff00000000 | auVar22._8_8_ & 0xffffffff);
  local_160._0_8_ = local_40._0_8_;
  local_150 = 0;
  local_160._8_8_ = CONCAT44(uStack_34,local_40._8_4_);
  auVar22 = FUN_007e3d8c(param_1[1],2,&local_70,1,0,local_50._0_8_,
                         CONCAT44(uStack_44,local_50._8_4_));
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar22;
}

