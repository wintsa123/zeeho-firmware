// 功能：功能未能确认；根据 local_f0 分派处理分支。
// rea decompile_all
// name: FUN_0063cbbc
// address: 0x63cbbc
// body: available
// range: 0x63cbbc-0x63d5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0063cbbc(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  short sVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined8 local_168;
  long local_160;
  uint local_11c;
  bool local_f2;
  undefined1 uStack_f1;
  byte local_f0;
  undefined7 uStack_ef;
  long local_e8;
  long local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [24];
  long local_88;
  undefined4 local_80 [6];
  bool *local_68;
  undefined8 local_60;
  long *local_58;
  byte *local_50;
  undefined8 *local_48;
  undefined1 *local_40;
  uint local_38;
  uint uStack_34;
  undefined1 local_30 [48];
  
  lVar15 = (param_3 & 0xffffffff) * 0x10;
  local_e0 = *(long *)(param_2 + 0x40);
  local_f0 = *(byte *)(*(long *)(param_2 + 0x28) + lVar15);
  local_e8 = *(long *)(*(long *)(param_2 + 0x28) + lVar15 + 8);
  if (local_e0 != 0) {
    FUN_00ef4498(&local_e0,local_e0,2);
  }
  lVar10 = *(long *)(param_2 + 0x20);
  local_d8 = *(undefined4 *)(param_2 + 0x3c);
  lVar13 = *(long *)(lVar10 + 0x78);
  lVar7 = *(long *)(lVar10 + 0x50);
  local_d0 = *(undefined8 *)(lVar10 + 0x28);
  uStack_c8 = *(undefined8 *)(lVar10 + 0x30);
  lVar10 = lVar7;
  local_160 = lVar13;
  local_60 = param_4;
  local_58 = &local_e0;
  if ((byte)(local_f0 - 0xe) < 0x69) {
    switch(local_f0) {
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_f2 = true;
      break;
    default:
      local_f2 = false;
    }
    if (local_f0 != 0x5a) goto LAB_0063cc80;
    sVar9 = *(short *)(lVar7 + 0x18);
    if (sVar9 != 0x74) goto LAB_0063cc84;
    if (*(short *)(lVar13 + 0x18) == 0x74) {
      plVar12 = *(long **)(lVar7 + 0x20);
      plVar11 = *(long **)(lVar13 + 0x20);
      lVar10 = plVar12[5];
      local_160 = *plVar11;
      if ((((lVar10 == *plVar12) && ((int)plVar12[6] == (int)plVar12[1])) &&
          (local_160 == plVar11[5])) && ((int)plVar11[1] == (int)plVar11[6])) {
        sVar9 = *(short *)(lVar10 + 0x18);
        goto LAB_0063cc84;
      }
    }
LAB_0063cef4:
    local_48 = &local_d0;
    local_50 = &local_f0;
    local_68 = &local_f2;
    lVar10 = FUN_007d2480(lVar7,0);
    local_160 = lVar13;
  }
  else {
    local_f2 = local_f0 == 8;
LAB_0063cc80:
    sVar9 = *(short *)(lVar7 + 0x18);
LAB_0063cc84:
    local_48 = &local_d0;
    local_50 = &local_f0;
    local_68 = &local_f2;
    if ((sVar9 != 0xb) && (sVar9 != 0x22)) {
      lVar7 = lVar10;
      lVar13 = local_160;
      if (sVar9 == 0x74) goto LAB_0063cef4;
      lVar10 = 0;
    }
  }
  sVar9 = *(short *)(local_160 + 0x18);
  if ((sVar9 != 0xb) && (sVar9 != 0x22)) {
    if (sVar9 == 0x74) {
      local_160 = FUN_007d2480(local_160,0);
    }
    else {
      local_160 = 0;
    }
  }
  lVar7 = *(long *)(param_2 + 0x20);
  lVar13 = *(long *)(lVar7 + 0x50);
  uVar16 = (ulong)*(uint *)(lVar7 + 0x58);
  local_168 = *(undefined8 *)(lVar7 + 0x78);
  uVar17 = *(ulong *)(lVar7 + 0x58);
  uVar18 = *(ulong *)(lVar7 + 0x80);
  bVar3 = *(byte *)(*(long *)(lVar13 + 0x28) + uVar16 * 0x10);
  if ((bVar3 != local_f0) ||
     ((bVar3 == 0 && (local_e8 != *(long *)(*(long *)(lVar13 + 0x28) + uVar16 * 0x10 + 8))))) {
    auVar19 = FUN_0062d694(lVar13,uVar17 & 0xffffffff00000000 | uVar16,CONCAT71(uStack_ef,local_f0),
                           local_e8,&local_e0,param_4);
    lVar13 = auVar19._0_8_;
    uVar16 = auVar19._8_8_ & 0xffffffff;
    uVar17 = uVar17 & 0xffffffff00000000;
    auVar19 = FUN_0062d694(local_168,uVar18,CONCAT71(uStack_ef,local_f0),local_e8,&local_e0,param_4)
    ;
    local_168 = auVar19._0_8_;
    uVar18 = uVar18 & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
  }
  if (lVar10 != 0) {
    lVar14 = *(long *)(lVar10 + 0x50);
    lVar7 = FUN_00fcdc28();
    if (*(long *)(lVar14 + 0x20) == lVar7) {
      lVar1 = *(long *)(lVar14 + 0x28) + 8;
      bVar3 = *(byte *)(*(long *)(lVar14 + 0x28) + 0x1a);
    }
    else {
      lVar1 = lVar14 + 0x20;
      bVar3 = *(byte *)(lVar14 + 0x32);
    }
    if (((bVar3 & 7) == 3) && ((*(byte *)(lVar1 + 0x12) >> 3 & 1) == 0)) {
      if (local_160 != 0) {
        lVar15 = *(long *)(local_160 + 0x50);
        FUN_00fd1da8(0x3ff0000000000000,&local_88);
        uVar8 = FUN_00fcdbf8();
        FUN_00fd5fac(&local_38,&local_88,uVar8);
        FUN_00fce240(&local_88);
        FUN_00fd6248(&local_40,*(undefined8 *)(lVar15 + 0x20),0,&local_88);
        if (*(long *)(lVar15 + 0x20) == CONCAT44(uStack_34,local_38)) {
          if (lVar7 == *(long *)(lVar15 + 0x20)) {
            cVar5 = FUN_00fd4970(lVar15 + 0x20,&local_38);
          }
          else {
            cVar5 = FUN_00fce01c();
          }
          FUN_005deeac(&local_38);
          if (cVar5 != '\0') {
            auVar19 = FUN_007df47c(param_4,300,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,
                                   local_d0,uStack_c8,0);
            goto LAB_0063ce68;
          }
        }
        else {
          FUN_005deeac(&local_38);
        }
        lVar15 = *(long *)(local_160 + 0x50);
        if (lVar7 == *(long *)(lVar15 + 0x20)) {
          lVar15 = *(long *)(lVar15 + 0x28) + 8;
        }
        else {
          lVar15 = lVar15 + 0x20;
        }
        if ((*(byte *)(lVar15 + 0x12) & 7) == 0) {
          auVar19 = FUN_007df47c(param_4,0x12a,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,
                                 local_d0,uStack_c8,0);
          goto LAB_0063ce68;
        }
      }
      auVar19 = FUN_0062b7a4(&local_68,0x558,local_168,uVar18,0x12a);
      goto LAB_0063ce68;
    }
    if (local_160 == 0) goto LAB_0063cf3c;
    FUN_00fd1da8(0x3ff0000000000000,&local_40);
    uVar8 = FUN_00fcdbf8();
    FUN_00fd5fac(auStack_a0,&local_40,uVar8);
    FUN_00fce240(&local_40);
    FUN_00fd6248(auStack_a8,*(undefined8 *)(*(long *)(local_160 + 0x50) + 0x20),0,&uStack_f1);
    plVar11 = (long *)(*(long *)(local_160 + 0x50) + 0x20);
    if (*plVar11 == lVar7) {
      local_11c = FUN_00fd48e8(plVar11,auStack_a0);
    }
    else {
      local_11c = FUN_00fcf554();
    }
    lVar14 = *(long *)(lVar10 + 0x50);
    FUN_00fd1da8(0xbff0000000000000);
    FUN_00fd5fac(&local_38,&local_88,uVar8);
    FUN_00fce240(&local_88);
    FUN_00fd6248(&local_40,*(undefined8 *)(lVar14 + 0x20),0,&local_88);
    if (*(long *)(lVar14 + 0x20) == CONCAT44(uStack_34,local_38)) {
      if (lVar7 == *(long *)(lVar14 + 0x20)) {
        cVar5 = FUN_00fd4970(lVar14 + 0x20,&local_38);
      }
      else {
        cVar5 = FUN_00fce01c();
      }
      FUN_005deeac(&local_38);
      if ((cVar5 == '\0') || (1 < local_11c)) goto LAB_0063d1a8;
      if (local_11c == 1) {
        auVar19 = FUN_007df47c(param_4,299,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,local_d0,
                               uStack_c8,0);
      }
      else {
        auVar19 = FUN_0062b7a4(&local_68,0x558,local_168,uVar18,299);
      }
LAB_0063d484:
      FUN_005deeac(auStack_a0);
      goto LAB_0063ce68;
    }
    FUN_005deeac(&local_38);
LAB_0063d1a8:
    FUN_00fd1da8(0xbff0000000000000,&local_40);
    FUN_00fd5fac(local_80,&local_40,uVar8);
    FUN_00fce240(&local_40);
    FUN_00fd6248(&local_88,*(undefined8 *)(*(long *)(lVar10 + 0x50) + 0x20),0,&uStack_f1);
    plVar11 = (long *)(*(long *)(lVar10 + 0x50) + 0x20);
    if (*plVar11 == lVar7) {
      iVar6 = FUN_00fd48e8(plVar11,local_80);
    }
    else {
      iVar6 = FUN_00fcf554();
    }
    lVar10 = *(long *)(local_160 + 0x50);
    FUN_00fd1da8(0x3ff0000000000000);
    FUN_00fd5fac(&local_38,auStack_c0,uVar8);
    FUN_00fce240(auStack_c0);
    FUN_00fd6248(&local_40,*(undefined8 *)(lVar10 + 0x20),0,auStack_c0);
    if (*(long *)(lVar10 + 0x20) == CONCAT44(uStack_34,local_38)) {
      if (lVar7 == *(long *)(lVar10 + 0x20)) {
        cVar5 = FUN_00fd4970(lVar10 + 0x20,&local_38);
      }
      else {
        cVar5 = FUN_00fce01c();
      }
      FUN_005deeac(&local_38);
      if ((cVar5 != '\0') && (iVar6 == 2)) {
        auVar19 = FUN_0062b7a4(&local_68,0x556,lVar13,uVar17 & 0xffffffff00000000 | uVar16,299);
        FUN_005deeac(local_80);
        goto LAB_0063d484;
      }
    }
    else {
      FUN_005deeac(&local_38);
    }
    FUN_005deeac(local_80);
    FUN_005deeac(auStack_a0);
  }
LAB_0063cf3c:
  if (*(char *)(*(long *)(param_1 + 0x16a58) + 0x3dd) == '\0') {
    auVar19 = FUN_007e2ee4(param_4,0x556,&local_e0,6,0,0,0);
    FUN_007e15d4(param_4,0x2c,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,auVar19._0_8_,
                 auVar19._8_8_);
    auVar19 = FUN_007e2ee4(param_4,0x558,&local_e0,6,0,0,0);
    auVar19 = FUN_007e15d4(param_4,0x2c,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,
                           auVar19._0_8_,auVar19._8_8_);
  }
  else {
    uVar4 = *(ushort *)(param_2 + 0x38);
    local_38 = 0;
    uStack_34 = 3;
    local_40 = local_30;
    if (1 < uVar4) {
      lVar7 = 0x28;
      do {
        puVar2 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar7);
        if (uStack_34 <= local_38) {
          FUN_00ffe354(&local_40,local_30,0,0x10);
        }
        uVar8 = puVar2[1];
        lVar7 = lVar7 + 0x28;
        *(undefined8 *)(local_40 + (ulong)local_38 * 0x10) = *puVar2;
        *(undefined8 *)((long)(local_40 + (ulong)local_38 * 0x10) + 8) = uVar8;
        local_38 = local_38 + 1;
      } while (lVar7 != (ulong)(uVar4 - 2) * 0x28 + 0x50);
    }
    local_88 = *(long *)(param_2 + 0x40);
    if (local_88 != 0) {
      FUN_00ef4498(&local_88,local_88,2);
    }
    local_80[0] = *(undefined4 *)(param_2 + 0x3c);
    auVar19 = FUN_007e1d48(param_4,0x14c,&local_88,
                           *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar15),
                           *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar15 + 8),local_40,local_38
                           ,0);
    if (local_88 != 0) {
      FUN_00ef1b74(&local_88);
    }
    if (local_40 != local_30) {
      free(local_40);
    }
  }
LAB_0063ce68:
  if (local_e0 != 0) {
    FUN_00ef1b74(&local_e0);
  }
  return auVar19;
}

