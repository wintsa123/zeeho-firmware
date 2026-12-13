// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033b6a0
// address: 0x33b6a0
// body: available
// range: 0x33b6a0-0x33bcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033b6a0(long param_1,long param_2,long param_3,undefined8 *param_4,uint param_5,
                uint *param_6)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  bool bVar17;
  undefined1 uVar18;
  bool bVar19;
  undefined4 *puVar20;
  bool bVar21;
  int iVar22;
  float *pfVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  uint *puVar30;
  long local_c8;
  long local_c0;
  undefined4 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong local_40;
  undefined4 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00360f80(param_1,param_3);
  uVar29 = param_6[4];
  puVar28 = param_6 + 0xc;
  if (uVar29 == 0) {
    uVar29 = 1;
  }
  FUN_003610e0(param_1,uVar29);
  puVar30 = puVar28;
  uVar26 = 0;
  do {
    iVar22 = 1 << (ulong)(*param_6 & 0x1f);
    uVar1 = uVar26 + 1;
    if (iVar22 == 1) {
      iVar22 = 0;
    }
    FUN_00361060(param_1,uVar26,puVar30,0,iVar22);
    puVar30 = puVar30 + 0x18;
    uVar26 = uVar1;
  } while (uVar1 != uVar29);
  lVar2 = param_1 + 0x4818;
  pfVar23 = (float *)FUN_003608c0(lVar2);
  *pfVar23 = (float)*(uint *)(param_2 + 0x60);
  pfVar23[1] = (float)*(uint *)(param_2 + 100);
  pfVar23[2] = (float)*(uint *)(param_2 + 0x68);
  pfVar23[3] = (float)*(uint *)(param_2 + 0x6c);
  *(short *)(pfVar23 + 6) = (short)*(undefined4 *)(param_2 + 0x50);
  *(short *)((long)pfVar23 + 0x1a) = (short)*(undefined4 *)(param_2 + 0x54);
  *(short *)(pfVar23 + 7) = (short)*(undefined4 *)(param_2 + 0x58);
  *(short *)((long)pfVar23 + 0x1e) = (short)*(undefined4 *)(param_2 + 0x5c);
  FUN_003608e0(lVar2,1);
  FUN_00360880(param_1,lVar2);
  iVar22 = FUN_003a5fa0(param_3 + 8,&local_98,0x40,6);
  if (iVar22 != 0) {
    return iVar22;
  }
  lVar2 = param_1 + 0x4840;
  local_c8 = param_1 + 0x42b0;
  uVar29 = 0;
  lVar24 = FUN_00360940();
  puVar20 = local_98;
  *local_98 = 0xbf800000;
  local_98[1] = 0xbf800000;
  uVar7 = *(undefined4 *)(param_2 + 0x40);
  local_98[4] = 0xbf800000;
  local_98[3] = 0x3f800000;
  local_98[5] = 0x47800000;
  local_98[2] = uVar7;
  uVar7 = *(undefined4 *)(param_2 + 0x40);
  local_98[7] = 0x3f800000;
  local_98[8] = 0x47800000;
  local_98[9] = 0x3f800000;
  local_98[6] = uVar7;
  uVar7 = *(undefined4 *)(param_2 + 0x40);
  local_98[0xb] = 0x3f800000;
  local_98[0xc] = 0x47800000;
  local_98[0xd] = 0x47800000;
  local_98[10] = uVar7;
  uVar7 = *(undefined4 *)(param_2 + 0x40);
  local_98[0xf] = 0x3f800000;
  local_98[0xe] = uVar7;
  uVar26 = *(uint *)(lVar24 + 0x28);
  uVar1 = *(uint *)(lVar24 + 0x2c);
  uVar13 = uVar26 & 0xffffff00 | (uint)*(byte *)(param_2 + 0x44);
  *(uint *)(lVar24 + 0x28) = uVar13;
  uVar27 = uVar1 & 0xffffff00 | (uint)*(byte *)(param_2 + 0x44);
  *(uint *)(lVar24 + 0x2c) = uVar27;
  FUN_00360960(lVar2,uVar1 != uVar27 || uVar26 != uVar13);
  local_c0 = param_2;
  do {
    while( true ) {
      if (uVar29 == 0) {
        if ((*(uint *)(param_2 + 0x48) & 0x1ff000f) != 0) {
          local_98 = (undefined4 *)0x0;
          lVar24 = FUN_00360940(lVar2);
          bVar10 = *(byte *)(lVar24 + 0x23);
          bVar4 = (*(byte *)(param_2 + 0x4b) & 1) << 3 | bVar10 & 0xf7;
          *(byte *)(lVar24 + 0x23) = bVar4;
          uVar26 = *(uint *)(param_2 + 0x48) & 0xff0000;
          if (uVar26 == 0) {
            bVar9 = *(byte *)(lVar24 + 0x26);
            bVar8 = bVar9 & 0xfe;
            *(byte *)(lVar24 + 0x26) = bVar8;
            bVar17 = bVar10 != bVar4 || bVar9 != bVar8;
          }
          else {
            bVar8 = *(byte *)(lVar24 + 0x26);
            bVar9 = *(byte *)(lVar24 + 0x24);
            bVar11 = *(byte *)(lVar24 + 0x25);
            bVar12 = bVar8 & 0xfe | 1;
            *(byte *)(lVar24 + 0x26) = bVar12;
            uVar18 = (undefined1)(uVar26 >> 0x10);
            *(undefined1 *)(lVar24 + 0x24) = uVar18;
            *(undefined1 *)(lVar24 + 0x25) = uVar18;
            bVar17 = (uint)bVar11 != uVar26 >> 0x10 ||
                     ((uint)bVar9 != uVar26 >> 0x10 || (bVar10 != bVar4 || bVar8 != bVar12));
          }
          uVar26 = *(uint *)(lVar24 + 0x2c);
          if ((*(uint *)(param_2 + 0x48) & 0x1ffffff) == 0xff0000) {
            uVar1 = *(uint *)(lVar24 + 0x28);
            uVar14 = uVar26 & 0xfff8ffff | 0x50000;
            uVar15 = uVar1 & 0xfff8ffff | 0x50000;
            uVar13 = uVar1 & 0xffc0ffff | 0x50000;
            uVar27 = uVar26 & 0xffc0ffff | 0x50000;
            bVar21 = uVar14 == uVar27;
            bVar19 = uVar15 != uVar13 || (uVar26 != uVar14 || uVar1 != uVar15);
          }
          else {
            uVar1 = *(uint *)(lVar24 + 0x28);
            uVar13 = uVar1 & 0xffc0ffff | 0xf0000;
            uVar27 = uVar26 & 0xffc0ffff | 0xf0000;
            bVar21 = (uVar26 | 0x70000) == uVar27;
            bVar19 = (uVar1 | 0x70000) != uVar13 ||
                     (uVar26 != (uVar26 | 0x70000) || uVar1 != (uVar1 | 0x70000));
          }
          uVar26 = 0;
          *(uint *)(lVar24 + 0x28) = uVar13;
          *(uint *)(lVar24 + 0x2c) = uVar27;
          bVar17 = (bool)(bVar17 | !bVar21 | bVar19);
          goto LAB_0033b998;
        }
        uVar29 = 1;
        puVar28 = puVar28 + 0x18;
        local_c0 = local_c0 + 0x10;
        local_c8 = local_c8 + 0x158;
      }
      uVar26 = uVar29 << 2;
      if ((0xf << (ulong)(uVar26 & 0x1f) & *(uint *)(param_2 + 0x48)) != 0) break;
      uVar29 = uVar29 + 1;
      if (uVar29 == 4) goto LAB_0033b8ec;
      puVar28 = puVar28 + 0x18;
      local_c0 = local_c0 + 0x10;
      local_c8 = local_c8 + 0x158;
    }
    local_98 = (undefined4 *)0x0;
    lVar24 = FUN_00360940(lVar2);
    bVar8 = *(byte *)(lVar24 + 0x26);
    bVar9 = *(byte *)(lVar24 + 0x23);
    bVar10 = bVar8 & 0xfe;
    bVar4 = bVar9 & 0xf7;
    *(byte *)(lVar24 + 0x23) = bVar4;
    *(byte *)(lVar24 + 0x26) = bVar10;
    bVar17 = bVar8 != bVar10 || bVar9 != bVar4;
LAB_0033b998:
    FUN_0038da80(local_c8,*(uint *)(param_2 + 0x48) >> (ulong)(uVar26 & 0x1f) & 0xf);
    FUN_003610c0(param_1,1 << (ulong)(uVar29 & 0x1f));
    FUN_00360960(lVar2,bVar17);
    lVar24 = FUN_0033b160(*(undefined8 *)(param_1 + 0x4810),puVar28,uVar29,&local_98);
    if (lVar24 == 0) {
      return 2;
    }
    FUN_0037bb40(lVar24,local_98,0,0x10,local_c0);
    lVar25 = FUN_00377d40(**(undefined8 **)(param_1 + 0x4810));
    if (lVar25 == 0) {
      return 2;
    }
    FUN_00377dc0(lVar25,lVar24);
    iVar22 = FUN_00377e60(lVar25);
    if (iVar22 == 0) {
      FUN_003607c0(param_1,lVar25);
    }
    piVar3 = (int *)(lVar25 + 0x48);
    do {
      iVar5 = *piVar3;
      cVar16 = '\x01';
      bVar17 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar17) {
        *piVar3 = iVar5 + -1;
        cVar16 = ExclusiveMonitorsStatus();
      }
    } while (cVar16 != '\0');
    if (iVar5 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar25 + 0x40))(lVar25 + 0x40);
    }
    if ((iVar22 == 0) && (param_5 != 0)) {
      uVar26 = 0;
      do {
        uStack_90 = 0;
        local_68 = 0;
        local_48 = 0;
        uStack_30 = 0;
        local_40 = (ulong)uVar26;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_8 = 0;
        local_98 = (undefined4 *)0x2;
        uStack_60 = 0x100000000;
        uVar26 = uVar26 + 1;
        local_38 = puVar20;
        local_10 = 0xd;
        local_18 = 0x100000000;
        iVar22 = FUN_0035cee0(param_1,&local_98,param_4);
        if (param_5 <= uVar26) break;
      } while (iVar22 == 0);
    }
    uVar29 = uVar29 + 1;
    if (uVar29 == 4) {
      if (iVar22 != 0) {
        return iVar22;
      }
LAB_0033b8ec:
      uVar6 = *(undefined8 *)(param_2 + 0x58);
      *param_4 = *(undefined8 *)(param_2 + 0x50);
      param_4[1] = uVar6;
      *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_2 + 0x48);
      *(undefined4 *)(param_2 + 0x48) = 0;
      return 0;
    }
    puVar28 = puVar28 + 0x18;
    local_c0 = local_c0 + 0x10;
    local_c8 = local_c8 + 0x158;
    if (iVar22 != 0) {
      return iVar22;
    }
  } while( true );
}

