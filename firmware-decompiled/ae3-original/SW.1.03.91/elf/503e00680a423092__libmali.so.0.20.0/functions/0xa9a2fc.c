// 功能：功能未能确认；根据 **(undefined2 **)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00a9a2fc
// address: 0xa9a2fc
// body: available
// range: 0xa9a2fc-0xa9b683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9a2fc(undefined1 *param_1,long param_2)

{
  ulong *puVar1;
  char *pcVar2;
  ushort uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  short *psVar19;
  long lVar20;
  ushort *puVar21;
  long lVar22;
  long extraout_x1;
  char *pcVar23;
  code *pcVar24;
  ushort *puVar25;
  uint *puVar26;
  char *pcVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  undefined1 **local_90;
  uint local_68;
  ulong local_60;
  undefined1 *local_58;
  ulong local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 *local_30;
  ulong *local_28;
  undefined1 auStack_20 [32];
  
  puVar25 = *(ushort **)(param_2 + 0x18);
  puVar21 = puVar25;
  if (*(uint *)(param_2 + 0x30) < (uint)puVar25[1]) {
    FUN_00a98a6c(param_1,"Too few operands",param_2);
    uVar14 = FUN_010210a8();
    uVar14 = FUN_0101f034(uVar14,puVar25[1]);
    uVar14 = FUN_005debd0(uVar14," operands expected, but ");
    uVar14 = FUN_0101f034(uVar14,*(undefined4 *)(param_2 + 0x30));
    FUN_005debd0(uVar14," given.\n");
    puVar21 = *(ushort **)(param_2 + 0x18);
  }
  uVar3 = *puVar21;
  if ((uVar3 == 0) || (uVar3 == 0x2d)) {
    if (((uint)**(undefined8 **)(*(long *)(param_1 + 0x10) + 0x160) >> 1 & 1) == 0) {
      lVar13 = *(long *)(param_1 + 0x40);
    }
    else {
      FUN_00a98a6c(param_1,"Found PHI instruction with NoPHIs property set",param_2);
      lVar13 = *(long *)(param_1 + 0x40);
    }
    if (lVar13 == 0) goto LAB_00a9a9d8;
    FUN_00a98a6c(param_1,"Found PHI instruction after non-PHI",param_2);
    uVar3 = **(ushort **)(param_2 + 0x18);
  }
  else if (*(long *)(param_1 + 0x40) == 0) {
    *(long *)(param_1 + 0x40) = param_2;
LAB_00a9a9d8:
    uVar3 = **(ushort **)(param_2 + 0x18);
  }
  if (uVar3 == 1) {
    if (*(uint *)(param_2 + 0x30) < 2) {
      FUN_00a98a6c(param_1,"Too few operands on inline asm",param_2);
    }
    else {
      pcVar23 = *(char **)(param_2 + 0x28);
      if (*pcVar23 != '\t') {
        FUN_00a98a6c(param_1,"Asm string must be an external symbol",param_2);
        pcVar23 = *(char **)(param_2 + 0x28);
      }
      if (pcVar23[0x20] != '\x01') {
        FUN_00a98a6c(param_1,"Asm flags must be an immediate",param_2);
        pcVar23 = *(char **)(param_2 + 0x28);
      }
      if (0x3f < *(ulong *)(pcVar23 + 0x30)) {
        FUN_00a98bc8(param_1,"Unknown asm flags",pcVar23 + 0x20,1,0);
      }
      uVar18 = *(uint *)(param_2 + 0x30);
      if (uVar18 < 3) {
        uVar28 = 2;
LAB_00a9a944:
        if (uVar18 < (uint)uVar28) {
          FUN_00a98a6c(param_1,"Missing operands in last group",param_2);
          uVar18 = *(uint *)(param_2 + 0x30);
          if ((uint)uVar28 < uVar18) {
            lVar20 = *(long *)(param_2 + 0x28);
            cVar6 = *(char *)(lVar20 + uVar28 * 0x20);
            goto LAB_00a9a978;
          }
        }
      }
      else {
        lVar20 = *(long *)(param_2 + 0x28);
        uVar28 = 2;
        lVar13 = lVar20 + 0x40;
        cVar6 = *(char *)(lVar20 + 0x40);
        if (cVar6 == '\x01') {
          do {
            uVar9 = (int)uVar28 + (*(ushort *)(lVar13 + 0x10) >> 3) + 1;
            uVar28 = (ulong)uVar9;
            if (uVar18 <= uVar9) goto LAB_00a9a944;
            lVar13 = lVar20 + uVar28 * 0x20;
            cVar6 = *(char *)(lVar20 + uVar28 * 0x20);
          } while (cVar6 == '\x01');
        }
        else {
          uVar28 = 2;
        }
LAB_00a9a978:
        if (cVar6 == '\x0e') {
          uVar9 = (int)uVar28 + 1;
          uVar28 = (ulong)uVar9;
          if (uVar18 <= uVar9) goto LAB_00a9a354;
          cVar6 = *(char *)(lVar20 + uVar28 * 0x20);
        }
        while( true ) {
          lVar20 = lVar20 + uVar28 * 0x20;
          if ((cVar6 != '\0') || ((*(byte *)(lVar20 + 3) >> 1 & 1) == 0)) {
            FUN_00a98bc8(param_1,"Expected implicit register after groups",lVar20,uVar28,0);
          }
          uVar9 = (int)uVar28 + 1;
          uVar28 = (ulong)uVar9;
          if (uVar18 <= uVar9) break;
          lVar20 = *(long *)(param_2 + 0x28);
          cVar6 = *(char *)(lVar20 + uVar28 * 0x20);
        }
      }
    }
  }
LAB_00a9a354:
  plVar10 = (long *)FUN_005f5e38(param_2);
  auVar29 = FUN_005f5e38(param_2);
  for (; plVar10 != (long *)(auVar29._0_8_ + auVar29._8_8_ * 8); plVar10 = plVar10 + 1) {
    uVar3 = *(ushort *)(*plVar10 + 0x20);
    if ((uVar3 & 1) == 0) {
joined_r0x00a9a634:
      if ((uVar3 >> 1 & 1) != 0) {
        psVar19 = *(short **)(param_2 + 0x18);
        if (*psVar19 == 1) {
          uVar18 = *(uint *)(*(long *)(param_2 + 0x28) + 0x30);
          goto LAB_00a9a650;
        }
LAB_00a9a654:
        if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0))
        {
          uVar18 = (uint)(*(ulong *)(psVar19 + 4) >> 0x12) & 1;
        }
        else {
          uVar18 = FUN_00a59d64(param_2,0x40000,1);
          uVar18 = uVar18 & 0xff;
        }
        if (uVar18 == 0) {
          FUN_00a98a6c(param_1,"Missing mayStore flag",param_2);
        }
      }
    }
    else {
      psVar19 = *(short **)(param_2 + 0x18);
      if ((*psVar19 != 1) ||
         (uVar18 = (uint)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x30), (uVar18 >> 3 & 1) == 0))
      {
        if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) & 4) != 0))
        {
          uVar18 = (uint)(*(ulong *)(psVar19 + 4) >> 0x11) & 1;
        }
        else {
          uVar18 = FUN_00a59d64(param_2,0x20000,1);
          uVar18 = uVar18 & 0xff;
        }
        if (uVar18 == 0) {
          FUN_00a98a6c(param_1,"Missing mayLoad flag",param_2);
        }
        uVar3 = *(ushort *)(*plVar10 + 0x20);
        goto joined_r0x00a9a634;
      }
      if ((uVar3 >> 1 & 1) != 0) {
LAB_00a9a650:
        if ((uVar18 >> 4 & 1) == 0) goto LAB_00a9a654;
      }
    }
  }
  if (*(long *)(param_1 + 0x228) != 0) {
    local_48 = param_2;
    cVar6 = FUN_00a9a250(*(long *)(*(long *)(param_1 + 0x228) + 0x98) + 0xf0,&local_48,&local_30);
    if ((ushort)(**(short **)(param_2 + 0x18) - 0xcU) < 2) {
      if (cVar6 != '\0') {
        FUN_00a98a6c(param_1,"Debug instruction has a slot index",param_2);
      }
    }
    else if ((*(ushort *)(param_2 + 0x36) >> 2 & 1) == 0) {
      if (cVar6 == '\0') {
        FUN_00a98a6c(param_1,"Missing slot index",param_2);
      }
    }
    else if (cVar6 != '\0') {
      FUN_00a98a6c(param_1,"Instruction inside bundle has a slot index",param_2);
    }
  }
  if (*puVar25 - 0x22 < 0x6c) {
    if (param_1[0x3d] != '\0') {
      FUN_00a98a6c(param_1,"Unexpected generic instruction in a Selected function",param_2);
    }
    local_28 = (ulong *)&DAT_400000000;
    uVar28 = 0;
    uVar18 = (uint)puVar25[1];
    local_30 = auStack_20;
    if (puVar25[1] != 0) {
      do {
        uVar9 = *(byte *)(*(long *)(puVar25 + 0x14) + uVar28 * 8 + 3) - 6;
        if ((uVar9 & 0xff) < 6) {
          uVar11 = (ulong)local_28 & 0xffffffff;
          uVar12 = (long)(int)uVar9 + 1;
          if ((uVar11 <= uVar12) && (uVar11 < uVar12)) {
            if ((ulong)local_28 >> 0x20 < uVar12) {
              FUN_00ffe354(&local_30,auStack_20,uVar12,8);
              uVar11 = (ulong)local_28 & 0xffffffff;
            }
            for (puVar1 = (ulong *)(local_30 + uVar11 * 8);
                puVar1 != (ulong *)(local_30 + uVar12 * 8); puVar1 = puVar1 + 1) {
              if (puVar1 != (ulong *)0x0) {
                *(byte *)puVar1 = (byte)*puVar1 & 0xfc;
                *puVar1 = *puVar1 & 3;
              }
            }
            local_28 = (ulong *)CONCAT44(local_28._4_4_,(int)uVar12);
          }
          lVar13 = *(long *)(param_2 + 0x28) + uVar28 * 0x20;
          uVar12 = FUN_00a985e8(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(lVar13 + 4));
          if ((uVar12 & 0xfffffffffffffffc) == 0) {
            FUN_00a98bc8(param_1,"Generic instruction is missing a virtual register type",lVar13,
                         uVar28,0);
LAB_00a9aa38:
            uVar18 = (uint)puVar25[1];
          }
          else if ((*(ulong *)(local_30 + (long)(int)uVar9 * 8) & 0xfffffffffffffffc) == 0) {
            *(ulong *)(local_30 + (long)(int)uVar9 * 8) = uVar12;
            uVar18 = (uint)puVar25[1];
          }
          else {
            if (((((uint)uVar12 ^ (uint)(byte)local_30[(long)(int)uVar9 * 8]) & 3) == 0) &&
               (((*(ulong *)(local_30 + (long)(int)uVar9 * 8) ^ uVar12) & 0xfffffffffffffffc) == 0))
            goto LAB_00a9aa38;
            FUN_00a98bc8(param_1,"Type mismatch in generic instruction",lVar13,uVar28,uVar12);
            uVar18 = (uint)puVar25[1];
          }
        }
        uVar9 = (int)uVar28 + 1;
        uVar28 = (ulong)uVar9;
      } while (uVar9 < uVar18);
    }
    uVar18 = *(uint *)(param_2 + 0x30);
    uVar28 = 0;
    if (uVar18 != 0) {
      do {
        lVar13 = *(long *)(param_2 + 0x28) + uVar28 * 0x20;
        if ((*(char *)(*(long *)(param_2 + 0x28) + uVar28 * 0x20) == '\0') &&
           (0 < *(int *)(lVar13 + 4))) {
          FUN_00a98bc8(param_1,"Generic instruction cannot have physical register",lVar13,uVar28,0);
          uVar18 = *(uint *)(param_2 + 0x30);
        }
        uVar9 = (int)uVar28 + 1;
        uVar28 = (ulong)uVar9;
      } while (uVar9 < uVar18);
    }
    if (local_30 != auStack_20) {
      free(local_30);
    }
  }
  local_40 = 0;
  local_38 = 0;
  pcVar24 = *(code **)(**(long **)(param_1 + 0x20) + 0x360);
  if ((pcVar24 != (code *)&LAB_006617a4) &&
     (cVar6 = (*pcVar24)(*(long **)(param_1 + 0x20),param_2,&local_40), cVar6 == '\0')) {
    FUN_00a98a6c(param_1,local_40,param_2);
  }
  switch(**(undefined2 **)(param_2 + 0x18)) {
  case 0xf:
    if (*(int *)(param_1 + 0x38) != 0) {
      return;
    }
    puVar26 = *(uint **)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,puVar26[1]);
    uVar18 = puVar26[9];
    local_50 = uVar28;
    local_30 = (undefined1 *)FUN_00a985e8(uVar14,uVar18);
    if (((ulong)local_30 & 0xfffffffffffffffc) == 0) {
LAB_00a9b528:
      if ((local_50 & 0xfffffffffffffffc) == 0) {
        return;
      }
LAB_00a9a798:
      uVar18 = puVar26[9];
      uVar14 = *(undefined8 *)(param_1 + 0x30);
    }
    else if ((uVar28 & 0xfffffffffffffffc) != 0) {
      if (((((byte)local_50 ^ (byte)local_30) & 3) != 0) ||
         (((uVar28 ^ (ulong)local_30) & 0xfffffffffffffffc) != 0)) {
        FUN_00a98a6c(param_1,"Copy Instruction is illegal with mismatching types",param_2);
        uVar14 = FUN_010210a8();
        uVar14 = FUN_005debd0(uVar14,"Def = ");
        FUN_00ff2ea8(&local_50,uVar14);
        uVar14 = FUN_005debd0(uVar14,", Src = ");
        FUN_00ff2ea8(&local_30,uVar14);
        FUN_005debd0(uVar14,"\n");
        if (((ulong)local_30 & 0xfffffffffffffffc) == 0) goto LAB_00a9b528;
        goto LAB_00a9a798;
      }
    }
    iVar7 = FUN_00b37b7c(*(undefined8 *)(param_1 + 0x28),uVar18,uVar14);
    iVar8 = FUN_00b37b7c(*(undefined8 *)(param_1 + 0x28),puVar26[1],*(undefined8 *)(param_1 + 0x30))
    ;
    if (((iVar7 != iVar8) && ((*puVar26 >> 8 & 0xfff) == 0)) && ((puVar26[8] >> 8 & 0xfff) == 0)) {
      FUN_00a98a6c(param_1,"Copy Instruction is illegal with mismatching sizes",param_2);
      uVar14 = FUN_010210a8();
      uVar14 = FUN_005debd0(uVar14,"Def Size = ");
      uVar14 = FUN_0101f034(uVar14,iVar8);
      uVar14 = FUN_005debd0(uVar14,", Src Size = ");
      uVar14 = FUN_0101f034(uVar14,iVar7);
      FUN_005debd0(uVar14,"\n");
    }
    break;
  case 0x17:
    pcVar23 = *(char **)(param_2 + 0x28);
    if (((*pcVar23 != '\x01') || (pcVar23[0x20] != '\x01')) || (pcVar23[0x40] != '\x01')) {
      FUN_00a98a6c(param_1,"meta operands to STATEPOINT not constant!",param_2);
    }
    break;
  case 0x2d:
    lVar20 = *(long *)(param_2 + 0x28);
    lVar13 = *(long *)(param_1 + 0x30);
    local_50 = FUN_00a985e8(lVar13,*(undefined4 *)(lVar20 + 4));
    if ((local_50 & 0xfffffffffffffffc) != 0) {
      local_28 = &local_50;
      pcVar23 = (char *)(lVar20 + 0x20);
      pcVar2 = (char *)(lVar20 + (ulong)*(uint *)(param_2 + 0x30) * 0x20);
      lVar22 = (long)pcVar2 - (long)pcVar23;
      local_30 = param_1;
      if (0 < lVar22 >> 7) {
        do {
          if (*pcVar23 == '\0') {
            if (((int)*(uint *)(pcVar23 + 4) < 0) &&
               (uVar18 = *(uint *)(pcVar23 + 4) & 0x7fffffff, uVar18 < *(uint *)(lVar13 + 0x138))) {
              uVar28 = *(ulong *)(*(long *)(lVar13 + 0x130) + (ulong)uVar18 * 8);
              uVar11 = (ulong)((uint)uVar28 & 1);
              uVar12 = uVar28 >> 1 & 1;
              uVar28 = uVar28 >> 2;
            }
            else {
              uVar28 = 0;
              uVar12 = 0;
              uVar11 = 0;
            }
            uVar12 = uVar11 | uVar12 << 1 | uVar28 << 2;
            pcVar27 = pcVar23;
            if (((uVar28 == 0) || ((((uint)(byte)local_50 ^ (uint)uVar12) & 3) != 0)) ||
               (((uVar12 ^ local_50) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          pcVar27 = pcVar23 + 0x20;
          if (pcVar23[0x20] == '\0') {
            if (((int)*(uint *)(pcVar23 + 0x24) < 0) &&
               (uVar18 = *(uint *)(pcVar23 + 0x24) & 0x7fffffff, uVar18 < *(uint *)(lVar13 + 0x138))
               ) {
              uVar28 = *(ulong *)(*(long *)(lVar13 + 0x130) + (ulong)uVar18 * 8);
              uVar11 = (ulong)((uint)uVar28 & 1);
              uVar12 = uVar28 >> 1 & 1;
              uVar28 = uVar28 >> 2;
            }
            else {
              uVar28 = 0;
              uVar12 = 0;
              uVar11 = 0;
            }
            uVar12 = uVar11 | uVar12 << 1 | uVar28 << 2;
            if (((uVar28 == 0) || ((((uint)(byte)local_50 ^ (uint)uVar12) & 3) != 0)) ||
               (((uVar12 ^ local_50) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          pcVar27 = pcVar23 + 0x40;
          if (pcVar23[0x40] == '\0') {
            if (((int)*(uint *)(pcVar23 + 0x44) < 0) &&
               (uVar18 = *(uint *)(pcVar23 + 0x44) & 0x7fffffff, uVar18 < *(uint *)(lVar13 + 0x138))
               ) {
              uVar28 = *(ulong *)(*(long *)(lVar13 + 0x130) + (ulong)uVar18 * 8);
              uVar11 = (ulong)((uint)uVar28 & 1);
              uVar12 = uVar28 >> 1 & 1;
              uVar28 = uVar28 >> 2;
            }
            else {
              uVar28 = 0;
              uVar12 = 0;
              uVar11 = 0;
            }
            uVar12 = uVar11 | uVar12 << 1 | uVar28 << 2;
            if (((uVar28 == 0) || (local_68 = (uint)uVar12, (((byte)local_50 ^ local_68) & 3) != 0))
               || (((uVar12 ^ local_50) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          pcVar27 = pcVar23 + 0x60;
          if (pcVar23[0x60] == '\0') {
            if (((int)*(uint *)(pcVar23 + 100) < 0) &&
               (uVar18 = *(uint *)(pcVar23 + 100) & 0x7fffffff, uVar18 < *(uint *)(lVar13 + 0x138)))
            {
              uVar28 = *(ulong *)(*(long *)(lVar13 + 0x130) + (ulong)uVar18 * 8);
              uVar11 = (ulong)((uint)uVar28 & 1);
              uVar12 = uVar28 >> 1 & 1;
              uVar28 = uVar28 >> 2;
            }
            else {
              uVar28 = 0;
              uVar12 = 0;
              uVar11 = 0;
            }
            uVar12 = uVar11 | uVar12 << 1 | uVar28 << 2;
            if (((uVar28 == 0) || ((((uint)(byte)local_50 ^ (uint)uVar12) & 3) != 0)) ||
               (((uVar12 ^ local_50) & 0xfffffffffffffffc) != 0)) goto LAB_00a9abc4;
          }
          pcVar23 = pcVar23 + 0x80;
        } while (pcVar23 != (char *)(lVar20 + (lVar22 >> 7) * 0x80 + 0x20));
        lVar22 = (long)pcVar2 - (long)pcVar23;
      }
      lVar22 = lVar22 >> 5;
      if (lVar22 == 2) {
LAB_00a9b63c:
        local_90 = &local_30;
        cVar6 = FUN_00a971dc(local_90,pcVar23);
        pcVar27 = pcVar23;
        if (cVar6 != '\0') {
          pcVar27 = pcVar23 + 0x20;
LAB_00a9b440:
          cVar6 = FUN_00a971dc(&local_30,pcVar27);
          if (cVar6 != '\0') {
            return;
          }
        }
      }
      else {
        pcVar27 = pcVar23;
        if (lVar22 != 3) {
          if (lVar22 != 1) {
            return;
          }
          goto LAB_00a9b440;
        }
        cVar6 = FUN_00a971dc(&local_30,pcVar23);
        if (cVar6 != '\0') {
          pcVar23 = pcVar23 + 0x20;
          goto LAB_00a9b63c;
        }
      }
LAB_00a9abc4:
      if (pcVar2 == pcVar27) {
        return;
      }
    }
    FUN_00a98a6c(param_1,"Generic Instruction G_PHI has operands with incompatible/missing types",
                 param_2);
    break;
  case 0x31:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    local_50 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    iVar7 = *(int *)(param_2 + 0x30);
    local_30 = (undefined1 *)
               FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + (ulong)(iVar7 - 1) * 0x20 + 4));
    if (iVar7 == 1) {
      uVar18 = 0;
    }
    else {
      bVar4 = (byte)local_50;
      uVar28 = 0;
      while( true ) {
        uVar12 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + uVar28 * 0x20 + 4));
        if (((((uint)bVar4 ^ (uint)uVar12) & 3) != 0) ||
           (((uVar12 ^ local_50) & 0xfffffffffffffffc) != 0)) {
          FUN_00a98a6c(param_1,"G_UNMERGE_VALUES destination types do not match",param_2);
          iVar7 = *(int *)(param_2 + 0x30);
        }
        uVar9 = (int)uVar28 + 1;
        uVar28 = (ulong)uVar9;
        uVar18 = iVar7 - 1;
        if (uVar18 <= uVar9) break;
        uVar14 = *(undefined8 *)(param_1 + 0x30);
        lVar13 = *(long *)(param_2 + 0x28);
      }
    }
    iVar7 = FUN_00a98480(&local_30);
    iVar8 = FUN_00a98480(&local_50);
    if (iVar7 != iVar8 * uVar18) {
      FUN_00a98a6c(param_1,"G_UNMERGE_VALUES source operand does not cover dest operands",param_2);
    }
    break;
  case 0x33:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    uVar12 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
    if ((((uVar28 & 0xfffffffffffffffc) != 0) && (((uint)uVar28 >> 1 & 1) != 0)) ||
       (((uVar12 & 0xfffffffffffffffc) != 0 && (((uint)uVar12 >> 1 & 1) != 0)))) {
      FUN_00a98a6c(param_1,"G_MERGE_VALUES cannot operate on vectors",param_2);
    }
    break;
  case 0x34:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    local_50 = uVar28;
    local_30 = (undefined1 *)FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
    if ((((uVar28 & 0xfffffffffffffffc) == 0) || (((byte)local_50 >> 1 & 1) == 0)) ||
       ((((ulong)local_30 & 0xfffffffffffffffc) != 0 && (((byte)local_30 >> 1 & 1) != 0)))) {
      FUN_00a98a6c(param_1,"G_BUILD_VECTOR must produce a vector from scalar operands",param_2);
    }
    uVar18 = *(uint *)(param_2 + 0x30);
    if (2 < uVar18) {
      uVar28 = 2;
      do {
        lVar13 = *(long *)(param_2 + 0x28);
        uVar14 = *(undefined8 *)(param_1 + 0x30);
        uVar12 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
        uVar11 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + uVar28 * 0x20 + 4));
        if (((((uint)uVar11 ^ (uint)uVar12) & 3) != 0) ||
           (((uVar12 ^ uVar11) & 0xfffffffffffffffc) != 0)) {
          FUN_00a98a6c(param_1,"G_BUILD_VECTOR source operand types are not homogeneous",param_2);
          uVar18 = *(uint *)(param_2 + 0x30);
        }
        uVar9 = (int)uVar28 + 1;
        uVar28 = (ulong)uVar9;
      } while (uVar9 < uVar18);
    }
    iVar7 = FUN_00a98480(&local_50);
    iVar8 = FUN_00a98480(&local_30);
    if (iVar7 != (uVar18 - 1) * iVar8) {
      FUN_00a98a6c(param_1,"G_BUILD_VECTOR src operands total size don\'t match dest size.",param_2)
      ;
    }
    break;
  case 0x35:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    puVar15 = (undefined1 *)FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    local_58 = puVar15;
    local_50 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
    if (((((ulong)puVar15 & 0xfffffffffffffffc) == 0) || (((byte)local_58 >> 1 & 1) == 0)) ||
       (((local_50 & 0xfffffffffffffffc) != 0 && (((byte)local_50 >> 1 & 1) != 0)))) {
      FUN_00a98a6c(param_1,"G_BUILD_VECTOR_TRUNC must produce a vector from scalar operands",param_2
                  );
    }
    uVar18 = *(uint *)(param_2 + 0x30);
    uVar28 = 2;
    if (2 < uVar18) {
      do {
        lVar13 = *(long *)(param_2 + 0x28);
        uVar14 = *(undefined8 *)(param_1 + 0x30);
        uVar12 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
        uVar11 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + uVar28 * 0x20 + 4));
        if (((((uint)uVar11 ^ (uint)uVar12) & 3) != 0) ||
           (((uVar12 ^ uVar11) & 0xfffffffffffffffc) != 0)) {
          FUN_00a98a6c(param_1,"G_BUILD_VECTOR_TRUNC source operand types are not homogeneous",
                       param_2);
          uVar18 = *(uint *)(param_2 + 0x30);
        }
        uVar9 = (int)uVar28 + 1;
        uVar28 = (ulong)uVar9;
      } while (uVar9 < uVar18);
    }
    uVar18 = FUN_00a98480(&local_50);
    local_30 = (undefined1 *)FUN_00a98514(&local_58);
    uVar9 = FUN_00a98480(&local_30);
    if (uVar18 <= uVar9) {
      FUN_00a98a6c(param_1,
                   "G_BUILD_VECTOR_TRUNC source operand types are not larger than dest elt type",
                   param_2);
    }
    break;
  case 0x36:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    uVar12 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
    if (((((uVar28 & 0xfffffffffffffffc) == 0) || (((uint)uVar28 >> 1 & 1) == 0)) ||
        ((uVar12 & 0xfffffffffffffffc) == 0)) || (((uint)uVar12 >> 1 & 1) == 0)) {
      FUN_00a98a6c(param_1,"G_CONCAT_VECTOR requires vector source and destination operands",param_2
                  );
    }
    uVar18 = *(uint *)(param_2 + 0x30);
    if (2 < uVar18) {
      uVar11 = 2;
      do {
        lVar13 = *(long *)(param_2 + 0x28);
        uVar14 = *(undefined8 *)(param_1 + 0x30);
        uVar16 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
        uVar17 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + uVar11 * 0x20 + 4));
        if (((((uint)uVar17 ^ (uint)uVar16) & 3) != 0) ||
           (((uVar16 ^ uVar17) & 0xfffffffffffffffc) != 0)) {
          FUN_00a98a6c(param_1,"G_CONCAT_VECTOR source operand types are not homogeneous",param_2);
          uVar18 = *(uint *)(param_2 + 0x30);
        }
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar9;
      } while (uVar9 < uVar18);
    }
    if ((uint)(ushort)(uVar12 >> 2) * (uVar18 - 1) != ((uint)(uVar28 >> 2) & 0xffff)) {
      FUN_00a98a6c(param_1,"G_CONCAT_VECTOR num dest and source elements should match",param_2);
    }
    break;
  case 0x39:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    local_50 = uVar28;
    local_30 = (undefined1 *)FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
    if (((uVar28 & 0xfffffffffffffffc) != 0) && (((ulong)local_30 & 0xfffffffffffffffc) != 0)) {
      if ((((byte)local_50 & 3) == 1) != (((byte)local_30 & 3) == 1)) {
        FUN_00a98a6c(param_1,"bitcast cannot convert between pointers and other types",param_2);
      }
      iVar7 = FUN_00a98480(&local_30);
      iVar8 = FUN_00a98480(&local_50);
      if (iVar7 != iVar8) {
        FUN_00a98a6c(param_1,"bitcast sizes must match",param_2);
      }
    }
    break;
  case 0x3c:
  case 0x3f:
    FUN_005f5e38(param_2);
    if (extraout_x1 != 1) {
      FUN_00a98a6c(param_1,"Generic instruction accessing memory must have one mem operand",param_2)
      ;
    }
    break;
  case 0x51:
  case 0x52:
  case 0x57:
  case 0x58:
  case 0x78:
  case 0x79:
    if (*(uint *)(param_2 + 0x30) < (uint)puVar25[1]) {
      return;
    }
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    local_60 = uVar28;
    local_58 = (undefined1 *)FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x24));
    if ((uVar28 & 0xfffffffffffffffc) == 0) {
      return;
    }
    if (((ulong)local_58 & 0xfffffffffffffffc) == 0) {
      return;
    }
    uVar12 = local_60 & 2;
    if ((local_60 & 2) == 0) {
      local_50 = uVar28;
    }
    else {
      local_50 = FUN_00a98514(&local_60);
    }
    uVar18 = (uint)(byte)local_58;
    if (((byte)local_58 >> 1 & 1) == 0) {
      local_30 = local_58;
    }
    else {
      local_30 = (undefined1 *)FUN_00a98514(&local_58);
    }
    if ((((local_50 & 0xfffffffffffffffc) != 0) && (((byte)local_50 & 3) == 1)) ||
       ((((ulong)local_30 & 0xfffffffffffffffc) != 0 && (((byte)local_30 & 3) == 1)))) {
      FUN_00a98a6c(param_1,"Generic extend/truncate can not operate on pointers",param_2);
      uVar18 = (uint)(byte)local_58;
    }
    if (uVar12 == 0) {
      if ((uVar18 >> 1 & 1) == 0) goto LAB_00a9b598;
    }
    else if ((uVar18 >> 1 & 1) != 0) {
      if (((uint)(local_60 >> 2) & 0xffff) != ((uint)((ulong)local_58 >> 2) & 0xffff)) {
        FUN_00a98a6c(param_1,"Generic vector extend/truncate must preserve number of lanes",param_2)
        ;
      }
LAB_00a9b598:
      uVar18 = FUN_00a98480(&local_50);
      uVar9 = FUN_00a98480(&local_30);
      if ((**(short **)(param_2 + 0x18) == 0x52) || (**(short **)(param_2 + 0x18) == 0x79)) {
        if (uVar18 < uVar9) {
          return;
        }
        FUN_00a98a6c(param_1,"Generic truncate has destination type no smaller than source",param_2)
        ;
        return;
      }
      if (uVar9 < uVar18) {
        return;
      }
      FUN_00a98a6c(param_1,"Generic extend has destination type no larger than source",param_2);
      return;
    }
    FUN_00a98a6c(param_1,"Generic extend/truncate must be all-vector or all-scalar",param_2);
    break;
  case 0x5c:
  case 0x5d:
    lVar13 = *(long *)(param_2 + 0x28);
    uVar14 = *(undefined8 *)(param_1 + 0x30);
    uVar28 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 4));
    uVar12 = FUN_00a985e8(uVar14,*(undefined4 *)(lVar13 + 0x44));
    if ((uVar28 & 0xfffffffffffffffc) == 0) {
      if ((uVar12 & 0xfffffffffffffffc) == 0) {
        return;
      }
      if (((uint)uVar12 >> 1 & 1) == 0) {
        return;
      }
    }
    else {
      bVar5 = (uVar12 & 0xfffffffffffffffc) == 0;
      if (((uint)uVar28 >> 1 & 1) == 0) {
        if (bVar5) {
          return;
        }
        uVar18 = 0;
      }
      else {
        if (bVar5) goto LAB_00a9b064;
        uVar18 = 1;
      }
      if (((uint)(uVar12 >> 1) & 1) == uVar18) {
        if (((uint)uVar28 >> 1 & 1) == 0) {
          return;
        }
        if ((uint)(ushort)(uVar12 >> 2) == ((uint)(uVar28 >> 2) & 0xffff)) {
          return;
        }
      }
    }
LAB_00a9b064:
    FUN_00a98a6c(param_1,"Generic vector icmp/fcmp must preserve number of lanes",param_2);
  }
  return;
}

