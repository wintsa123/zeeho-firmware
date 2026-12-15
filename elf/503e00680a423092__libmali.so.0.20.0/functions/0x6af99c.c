// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x140 处的操作。
// rea decompile_all
// name: FUN_006af99c
// address: 0x6af99c
// body: available
// range: 0x6af99c-0x6aff5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006af99c(long param_1,long param_2)

{
  short *psVar1;
  short *psVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  byte bVar10;
  undefined *puVar11;
  undefined8 uVar12;
  ushort *puVar13;
  ushort uVar14;
  short sVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  short *psVar19;
  short *psVar20;
  undefined1 *puVar21;
  long lVar22;
  long *plVar23;
  undefined8 *puVar24;
  short *psVar25;
  undefined8 uVar26;
  short *psVar27;
  long lVar28;
  undefined1 auVar29 [12];
  ushort *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  long local_30;
  undefined4 local_28;
  ushort *local_20;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [4];
  
  puVar11 = PTR_LAB_01364030;
  uVar9 = *(ushort *)(param_2 + 0x18) - 0x120;
  if (0xd < uVar9) {
    return 0;
  }
  if (((byte)PTR_LAB_01364030[(ulong)uVar9 * 4] >> 1 & 1) == 0) {
    return 0;
  }
  plVar23 = *(long **)(param_2 + 0x20);
  if (*(short *)(param_2 + 0x3a) == 2) {
    plVar23 = plVar23 + 5;
  }
  lVar28 = *plVar23;
  if (*(long *)(lVar28 + 0x30) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar28 + 0x30) + 0x20) != 0) {
    return 0;
  }
  if (-1 < *(short *)(lVar28 + 0x18)) {
    return 0;
  }
  uVar9 = ~(int)*(short *)(lVar28 + 0x18);
  FUN_006d1eec(&local_50,uVar9);
  local_20 = local_50;
  local_10[0] = 1;
  local_14 = 6;
  uVar6 = local_50[1];
  if (uVar6 == 0) {
    return 0;
  }
  if ((byte)local_50[2] == uVar6) {
    return 0;
  }
  local_18._0_2_ = uVar6 - 1;
  if ((0x671 < *local_50 - 0x141) && (FUN_006d1fac(&local_20,0xf), local_10[0] != 0xf)) {
    return 0;
  }
  uVar14 = local_18._2_2_;
  local_14 = 6;
  local_10[0] = 1;
  local_18 = (uint)local_18._2_2_ << 0x10;
  uVar6 = local_50[1];
  if ((uVar6 == 0) || ((byte)local_50[2] == uVar6)) {
    uVar16 = 0xffffffff;
  }
  else {
    local_18 = CONCAT22(uVar14,uVar6 - 1);
    if (0x671 < *local_50 - 0x141) {
      FUN_006d1fac(&local_20,0xf);
      uVar16 = 0xffffffff;
      if (local_10[0] != 0xf) goto LAB_006afaf0;
    }
    uVar16 = local_18 & 0xffff;
  }
LAB_006afaf0:
  uVar16 = uVar16 - (byte)local_50[2];
  if (-1 < (int)uVar16) {
    lVar17 = *(long *)(*(long *)(*(long *)(lVar28 + 0x20) + (ulong)uVar16 * 0x28) + 0x50);
    if (*(uint *)(lVar17 + 0x20) < 0x41) {
      local_48 = *(undefined8 *)(lVar17 + 0x18);
    }
    else {
      local_48 = **(undefined8 **)(lVar17 + 0x18);
    }
    FUN_006d33e0(auStack_40,uVar9,0xf);
    uVar9 = *(ushort *)(param_2 + 0x18) - 0x120;
    uVar18 = (ulong)(*(uint *)(puVar11 + (ulong)uVar9 * 4) >> 2) & 0xffffff;
    psVar27 = (short *)(PTR_DAT_01364038 + uVar18 * 4);
    psVar1 = (short *)(PTR_DAT_01364038 +
                      (ulong)((uint)((byte)puVar11[(ulong)uVar9 * 4 + 3] >> 2) + (int)uVar18) * 4);
    if (psVar27 != psVar1) {
      do {
        sVar7 = *psVar27;
        sVar8 = psVar27[1];
        psVar19 = (short *)FUN_006d33f0(auStack_40);
        psVar20 = (short *)FUN_006d3464(auStack_40);
        lVar17 = (long)psVar20 - (long)psVar19;
        if (lVar17 >> 4 < 1) {
LAB_006afc38:
          lVar17 = lVar17 >> 2;
          if (lVar17 == 2) {
LAB_006afcc8:
            if (*psVar19 == sVar7) goto LAB_006afc98;
            psVar19 = psVar19 + 2;
          }
          else {
            if (lVar17 == 3) {
              if (*psVar19 == sVar7) goto LAB_006afc98;
              psVar19 = psVar19 + 2;
              goto LAB_006afcc8;
            }
            if (lVar17 != 1) goto LAB_006afc50;
          }
          if (*psVar19 == sVar7) {
            psVar20 = psVar19;
          }
        }
        else if (*psVar19 == sVar7) {
LAB_006afc98:
          psVar20 = psVar19;
        }
        else if (psVar19[2] == sVar7) {
          psVar20 = psVar19 + 2;
        }
        else if (psVar19[4] == sVar7) {
          psVar20 = psVar19 + 4;
        }
        else {
          psVar2 = psVar19 + (lVar17 >> 4) * 8;
          psVar25 = psVar19;
          if (psVar19[6] != sVar7) {
            while (psVar19 = psVar25 + 8, psVar19 != psVar2) {
              if (psVar25[8] == sVar7) goto LAB_006afc98;
              if (psVar25[10] == sVar7) {
                psVar20 = psVar25 + 10;
                goto LAB_006afc50;
              }
              if (psVar25[0xc] == sVar7) {
                psVar20 = psVar25 + 0xc;
                goto LAB_006afc50;
              }
              if (sVar7 == psVar25[0xe]) {
                psVar20 = psVar25 + 0xe;
                goto LAB_006afc50;
              }
              psVar25 = psVar19;
            }
            lVar17 = (long)psVar20 - (long)psVar2;
            goto LAB_006afc38;
          }
          psVar20 = psVar19 + 6;
        }
LAB_006afc50:
        psVar19 = (short *)FUN_006d3464(auStack_40);
        if (psVar20 != psVar19) {
          sVar15 = FUN_006d74c4(&local_48,sVar7);
          if (sVar15 != 0) {
            return 0;
          }
          sVar15 = FUN_006d5280(auStack_40,sVar7);
          if (sVar8 != sVar15) {
            puVar21 = (undefined1 *)FUN_006d743c(&local_48,sVar7);
            if (sVar8 == 0) {
              if (puVar21 != auStack_40 + ((ulong)((byte)local_48 >> 4) - 7)) {
                uVar9 = ((byte)local_48 >> 4) + 0xf & 0xf;
                local_48 = CONCAT71(local_48._1_7_,(byte)local_48 & 0xf | (byte)(uVar9 << 4));
                uVar5 = auStack_40[(long)(int)uVar9 + -7];
                auStack_40[(long)(int)uVar9 + -7] = 0;
                *puVar21 = uVar5;
              }
            }
            else {
              bVar10 = (byte)local_48 >> 4;
              if (puVar21 == auStack_40 + ((ulong)bVar10 - 7)) {
                auStack_40[(ulong)bVar10 - 7] = (char)sVar8;
                local_48 = CONCAT71(local_48._1_7_,(byte)local_48 & 0xf | (bVar10 + 1) * '\x10');
              }
              else {
                *puVar21 = (char)sVar8;
              }
            }
          }
          puVar24 = *(undefined8 **)(lVar28 + 0x20);
          local_14 = 1;
          local_20 = (ushort *)local_10;
          local_18 = 0;
          puVar3 = puVar24 + (ulong)*(ushort *)(lVar28 + 0x38) * 5;
          lVar17 = ((long)((ulong)*(ushort *)(lVar28 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
          if (lVar17 < 2) {
            lVar22 = 0;
          }
          else {
            FUN_00ffe354(&local_20,local_20,lVar17,0x10);
            lVar22 = (ulong)local_18 << 4;
          }
          puVar13 = local_20;
          uVar12 = local_48;
          puVar4 = (undefined8 *)((long)local_20 + lVar22);
          for (; puVar24 != puVar3; puVar24 = puVar24 + 5) {
            if (puVar4 != (undefined8 *)0x0) {
              uVar26 = puVar24[1];
              *puVar4 = *puVar24;
              puVar4[1] = uVar26;
            }
            puVar4 = puVar4 + 2;
          }
          local_18 = (int)lVar17 + local_18;
          uVar18 = -(ulong)(uVar16 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar16 << 4;
          local_30 = *(long *)(lVar28 + 0x40);
          uVar26 = *(undefined8 *)(param_1 + 8);
          if (local_30 != 0) {
            FUN_00ef4498(&local_30,local_30,2);
          }
          local_28 = *(undefined4 *)(lVar28 + 0x3c);
          auVar29 = FUN_007e2ee4(uVar26,uVar12,&local_30,6,0,1,0);
          *(long *)((long)puVar13 + uVar18) = auVar29._0_8_;
          *(int *)((long)puVar13 + uVar18 + 8) = auVar29._8_4_;
          if (local_30 != 0) {
            FUN_00ef1b74(&local_30);
          }
          FUN_007dba30(*(undefined8 *)(param_1 + 8),lVar28,local_20,local_18);
          FUN_007ec4c4(*(undefined8 *)(param_1 + 8),param_2,lVar28);
          *(undefined1 *)(param_1 + 0x140) = 1;
          if (local_20 != (ushort *)local_10) {
            free(local_20);
          }
          return 1;
        }
        psVar27 = psVar27 + 2;
      } while (psVar1 != psVar27);
    }
  }
  return 0;
}

