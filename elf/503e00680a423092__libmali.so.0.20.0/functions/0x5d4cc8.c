// 功能：功能未能确认；函数体调用了 FUN_006d33e0、FUN_006d33f0。
// rea decompile_all
// name: FUN_005d4cc8
// address: 0x5d4cc8
// body: available
// range: 0x5d4cc8-0x5d520b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d4cc8(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined6 uVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  long lVar11;
  short *psVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  short *psVar18;
  ushort *puVar19;
  int iVar20;
  long lVar21;
  undefined1 auStack_a0 [16];
  ushort *local_90;
  undefined8 local_88;
  ulong local_80;
  ushort *local_78;
  ulong uStack_70;
  ulong local_68;
  ushort *local_60;
  ulong uStack_58;
  ulong local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  ushort *local_30;
  undefined8 local_28;
  ulong local_20;
  
  puVar19 = *(ushort **)(param_2 + 0x18);
  FUN_006d33e0(auStack_a0,*puVar19,0xf);
  psVar9 = (short *)FUN_006d33f0(auStack_a0);
  psVar10 = (short *)FUN_006d3464(auStack_a0);
  lVar11 = (long)psVar10 - (long)psVar9;
  psVar12 = psVar9;
  if (0 < lVar11 >> 4) {
    if (*psVar9 == 0x5e) goto LAB_005d4dd4;
    if (psVar9[2] == 0x5e) {
      psVar9 = psVar9 + 2;
      goto LAB_005d4dd4;
    }
    if (psVar9[4] == 0x5e) {
      psVar9 = psVar9 + 4;
      goto LAB_005d4dd4;
    }
    psVar12 = psVar9 + (lVar11 >> 4) * 8;
    psVar18 = psVar9;
    if (psVar9[6] == 0x5e) {
      psVar9 = psVar9 + 6;
      goto LAB_005d4dd4;
    }
    while (psVar9 = psVar18 + 8, psVar9 != psVar12) {
      if (psVar18[8] == 0x5e) goto LAB_005d4dd4;
      if (psVar18[10] == 0x5e) {
        psVar9 = psVar18 + 10;
        goto LAB_005d4dd4;
      }
      if (psVar18[0xc] == 0x5e) {
        psVar9 = psVar18 + 0xc;
        goto LAB_005d4dd4;
      }
      if (psVar18[0xe] == 0x5e) {
        psVar9 = psVar18 + 0xe;
        goto LAB_005d4dd4;
      }
      psVar18 = psVar9;
    }
    lVar11 = (long)psVar10 - (long)psVar12;
  }
  lVar11 = lVar11 >> 2;
  if (lVar11 == 2) {
LAB_005d5020:
    if (*psVar12 == 0x5e) {
LAB_005d5114:
      psVar9 = psVar12;
      goto LAB_005d4dd4;
    }
    psVar12 = psVar12 + 2;
  }
  else {
    if (lVar11 == 3) {
      if (*psVar12 != 0x5e) {
        psVar12 = psVar12 + 2;
        goto LAB_005d5020;
      }
      goto LAB_005d5114;
    }
    psVar9 = psVar10;
    if (lVar11 != 1) goto LAB_005d4dd4;
  }
  if (*psVar12 == 0x5e) {
    psVar10 = psVar12;
  }
  psVar9 = psVar10;
LAB_005d4dd4:
  psVar12 = (short *)FUN_006d3464(auStack_a0);
  if (psVar9 != psVar12) {
    return 0;
  }
  FUN_005cf2b0(&local_48,auStack_a0);
  if (local_48._2_1_ != '\0') {
    local_28._0_4_ = (uint)local_28 & 0xffff0000;
    local_28 = CONCAT44(6,(uint)local_28);
    local_20 = CONCAT44(local_20._4_4_,1);
    local_30 = puVar19;
    FUN_005d06a8(&local_30,0xf);
    lVar11 = 0x1fffffffe0;
    if ((int)local_20 == 0xf) {
      lVar11 = (local_28 & 0xffff) << 5;
    }
    local_30 = *(ushort **)(*(long *)(param_2 + 0x28) + lVar11 + 0x10);
    sVar6 = FUN_006d74c4(&local_30,(ulong)local_48 & 0xffff);
    if (sVar6 != 0x43) {
      pcVar17 = *(code **)(**(long **)(param_1 + 0x80) + 0x70);
      if (pcVar17 == (code *)&LAB_005c41dc) {
        lVar11 = (*(long **)(param_1 + 0x80))[0x32];
      }
      else {
        lVar11 = (*pcVar17)();
      }
      local_3c = 1;
      iVar20 = 3;
      local_38 = 3;
      local_40 = 0;
      local_48 = puVar19;
      FUN_005d06a8(&local_48);
      local_88 = CONCAT44(local_3c,CONCAT22(uStack_3e,local_40));
      uVar13 = CONCAT44(uStack_34,local_38);
      local_78 = local_48;
      local_60 = local_48;
      local_30 = local_48;
      local_90 = local_48;
      local_80 = uVar13;
      uStack_70 = local_88;
      local_68 = uVar13;
      uStack_58 = local_88;
      local_50 = uVar13;
      local_28 = local_88;
      local_20 = uVar13;
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              if ((int)uVar13 == 0x10) {
                return 1;
              }
              iVar20 = iVar20 + -1;
              if (iVar20 == 0) {
                return 1;
              }
              lVar14 = (local_88 & 0xffff) * 0x20;
              lVar21 = *(long *)(param_2 + 0x28);
              iVar7 = (int)uVar13;
              if (*(char *)(lVar21 + lVar14) != '\x01') {
                if (*(char *)(lVar21 + lVar14) != '\0') {
                  return 0;
                }
                cVar5 = FUN_005d48bc(lVar21 + lVar14,*(undefined8 *)(param_1 + 0x70),0);
                if (cVar5 == '\0') {
                  if (*(char *)(lVar21 + lVar14) != '\0') {
                    return 0;
                  }
                  lVar14 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x70),
                                        *(undefined4 *)(lVar21 + lVar14 + 4));
                  if (**(short **)(lVar14 + 0x18) != 0xf) {
                    return 0;
                  }
                  if (*(char *)(*(long *)(lVar14 + 0x28) + 0x20) != '\0') {
                    return 0;
                  }
                  iVar7 = *(int *)(*(long *)(lVar14 + 0x28) + 0x24);
                  iVar8 = FUN_005bd48c(lVar11,1);
                  if (iVar7 != iVar8) {
                    return 0;
                  }
                  iVar7 = (int)local_80;
                }
                else {
                  iVar7 = (int)local_80;
                }
              }
              uVar3 = local_88._2_6_;
              uVar4 = local_88._4_4_;
              if (1 < iVar7 - 1U) break;
              uVar1 = (short)local_88 + 1;
              local_88 = CONCAT62(uVar3,uVar1);
              if ((byte)local_90[2] == uVar1) {
                if ((uVar4 - 3 < 2) || (uVar4 < 2)) {
                  uVar16 = 0x10;
                }
                else {
                  uVar16 = 3;
                }
                local_80 = CONCAT44(local_80._4_4_,uVar16);
                FUN_005d06a8(&local_90,uVar16);
                uVar13 = local_80 & 0xffffffff;
              }
              else if (uVar4 == 6) {
                uVar13 = (ulong)(iVar7 + 1U);
                local_80 = CONCAT44(local_80._4_4_,iVar7 + 1U);
              }
              else {
                uVar2 = iVar7 + 1;
                local_80 = CONCAT44(local_80._4_4_,uVar2);
                uVar13 = (ulong)uVar2;
                if (uVar2 == *(uint *)(&DAT_01254894 + (ulong)uVar4 * 8)) {
                  return 1;
                }
              }
            }
            if (0xb < iVar7 - 3U) {
              return 1;
            }
            if (*local_90 - 0x141 < 0x672) break;
            FUN_006d2644(&local_90);
            uVar13 = local_80 & 0xffffffff;
          }
          if (local_88._4_4_ != 6) break;
          uVar1 = (short)local_88 + 1;
          local_88 = CONCAT62(uVar3,uVar1);
          if ((int)(uint)uVar1 < (int)(local_90[1] - 1)) {
            if (iVar7 - 3U < 6) {
              uVar13 = (ulong)(iVar7 + 6U);
              local_80 = CONCAT44(local_80._4_4_,iVar7 + 6U);
            }
            else if (iVar7 == 0xe) {
              uVar13 = 0xf;
              local_80 = CONCAT44(local_80._4_4_,0xf);
            }
            else {
              uVar13 = (ulong)(iVar7 - 5U);
              local_80 = CONCAT44(local_80._4_4_,iVar7 - 5U);
            }
          }
          else {
LAB_005d518c:
            local_80 = CONCAT44(local_80._4_4_,0xf);
            uVar15 = 0xf;
LAB_005d5194:
            FUN_005d06a8(&local_90,uVar15);
            uVar13 = local_80 & 0xffffffff;
          }
        }
        uVar1 = (short)local_88 + 2;
        local_88 = CONCAT62(uVar3,uVar1);
        if ((int)(local_90[1] - 1) <= (int)(uint)uVar1) {
          if (4 < uVar4) goto LAB_005d518c;
          local_80 = CONCAT44(local_80._4_4_,0x10);
          uVar15 = 0x10;
          goto LAB_005d5194;
        }
        uVar2 = iVar7 + 1;
        uVar13 = (ulong)uVar2;
        local_80 = CONCAT44(local_80._4_4_,uVar2);
        if (uVar2 == *(uint *)(&DAT_01254894 + (ulong)uVar4 * 8)) {
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}

