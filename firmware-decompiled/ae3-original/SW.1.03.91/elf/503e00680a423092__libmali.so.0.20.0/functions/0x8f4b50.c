// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_008f4b50
// address: 0x8f4b50
// body: available
// range: 0x8f4b50-0x8f5d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008f57ec) */
/* WARNING: Removing unreachable block (ram,0x008f566c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008f4b50(long *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  ushort uVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  long *plVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  long lVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *in_x6;
  uint *in_x7;
  byte bVar26;
  byte bVar27;
  long lVar28;
  uint uVar29;
  uint *unaff_x23;
  ulong unaff_x24;
  uint *puVar30;
  uint uVar31;
  long lVar32;
  undefined1 auVar33 [12];
  undefined4 uStack_13c;
  ulong local_f0;
  ulong local_e0;
  uint local_bc;
  uint *local_b8;
  uint local_b0;
  undefined8 local_a8;
  byte local_a0;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  local_84 = 0x10;
  lVar21 = param_1[1] + 0xb8;
  lVar32 = *(long *)(param_1[1] + 0xc0);
  local_88 = 0;
  local_90 = local_80;
  if (lVar32 != lVar21) {
    puVar1 = (uint *)(param_1 + 0x12);
    do {
      if (lVar32 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x8f57f8);
        (*pcVar7)();
      }
      puVar15 = (uint *)(lVar32 + -8);
      if (*(int *)(lVar32 + 0x14) == -1) {
        local_a8 = puVar15;
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        *(uint **)(local_90 + (ulong)local_88 * 8) = local_a8;
        local_88 = local_88 + 1;
      }
      uVar6 = *(ushort *)(lVar32 + 0x32);
      if (uVar6 != 0) {
        puVar2 = (uint *)(param_1 + 0x5a);
        puVar3 = (uint *)(param_1 + 0x79);
        lVar28 = 0;
        uVar29 = 0;
        puVar4 = (uint *)(param_1 + 0x6c);
        puVar5 = (uint *)(param_1 + 0x98);
LAB_008f4c10:
        puVar25 = (uint *)(*(long *)(lVar32 + 0x20) + lVar28);
        bVar27 = *(byte *)(*(long *)(lVar32 + 0x20) + lVar28);
        puVar23 = (uint *)(ulong)bVar27;
        uVar22 = (uint)bVar27;
        puVar30 = *(uint **)(puVar25 + 2);
        puVar20 = (uint *)&local_a8;
        local_b8 = puVar15;
        local_b0 = uVar29;
        cVar9 = FUN_008f0810(puVar1,&local_b8);
        if (cVar9 == '\0') {
          local_bc = 0;
          goto LAB_008f51f4;
        }
        cVar9 = FUN_008f0810(puVar1,&local_b8,&local_a8);
        if (cVar9 == '\0') {
          uVar14 = (*puVar1 >> 1) + 1;
          if ((*puVar1 & 1) == 0) {
            uVar31 = *(uint *)(param_1 + 0x14);
            puVar23 = (uint *)(ulong)(uVar31 * 3);
            if (uVar31 * 3 <= uVar14 * 4) goto LAB_008f5778;
LAB_008f519c:
            puVar23 = (uint *)(ulong)*(uint *)((long)param_1 + 0x94);
            if (uVar31 - (uVar14 + *(uint *)((long)param_1 + 0x94)) <= uVar31 >> 3)
            goto LAB_008f577c;
            *puVar1 = *puVar1 & 1 | uVar14 * 2;
            lVar11 = *(long *)local_a8;
            puVar20 = local_a8;
          }
          else {
            puVar23 = (uint *)&DAT_00000018;
            uVar31 = 8;
            if (uVar14 * 4 < 0x18) goto LAB_008f519c;
LAB_008f5778:
            uVar31 = uVar31 * 2;
LAB_008f577c:
            FUN_008f1324(puVar1,uVar31);
            FUN_008f0810(puVar1,&local_b8,&local_a8);
            uVar14 = (*puVar1 >> 1) + 1;
            *puVar1 = *puVar1 & 1 | uVar14 * 2;
            lVar11 = *(long *)local_a8;
            unaff_x23 = puVar1;
            puVar20 = local_a8;
          }
          puVar25 = (uint *)(ulong)uVar14;
          if ((lVar11 != 0) || (puVar20[2] != 0xffffffff)) {
            *(int *)((long)param_1 + 0x94) = *(int *)((long)param_1 + 0x94) + -1;
          }
          *(uint **)puVar20 = local_b8;
          local_bc = 0;
          puVar20[2] = local_b0;
          puVar20[4] = 0;
          local_a8 = puVar20;
LAB_008f51f4:
          uVar31 = 0;
LAB_008f51f8:
          iVar10 = *(int *)(lVar32 + 0x14);
          if (iVar10 != -3) goto LAB_008f50a8;
LAB_008f5204:
          unaff_x23 = (uint *)CONCAT44(uStack_13c,uVar22);
          unaff_x24 = unaff_x24 & 0xffffffffffffff00 | (ulong)uVar22;
          FUN_00b2b05c(&local_a8,*param_1,*(undefined8 *)(param_1[1] + 0x30),unaff_x24,puVar30);
          if ((((char)local_a8 == '\0') || (*(short *)(lVar32 + 0x10) == 0x21)) ||
             (*(short *)(lVar32 + 0x10) == 8)) {
            if (1 < uVar31) {
              puVar24 = (uint *)thunk_FUN_010210a8();
              puVar23 = *(uint **)(puVar24 + 6);
              if ((ulong)(*(long *)(puVar24 + 4) - (long)puVar23) < 0x26) {
                puVar20 = (uint *)0x26;
                FUN_0101f278(puVar24,"Value with legal type was transformed!");
              }
              else {
                *(undefined8 *)(puVar23 + 4) = 0x6177206570797420;
                *(undefined8 *)(puVar23 + 6) = 0x66736e6172742073;
                in_x6 = (uint *)0x69772065756c6156;
                in_x7 = (uint *)0x6c6167656c206874;
                *(undefined8 *)puVar23 = 0x69772065756c6156;
                *(undefined8 *)(puVar23 + 2) = 0x6c6167656c206874;
                builtin_strncpy((char *)((long)puVar23 + 0x1e),"sformed!",8);
                *(long *)(puVar24 + 6) = *(long *)(puVar24 + 6) + 0x26;
                puVar20 = puVar24;
              }
              uVar14 = (uint)puVar20;
              goto joined_r0x008f558c;
            }
          }
          else if (uVar31 == 0) {
            local_f0 = local_f0 & 0xffffffffffffff00 | (ulong)uVar22;
            puVar23 = puVar30;
            FUN_00b2b05c(&local_a8,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_f0);
            if ((char)local_a8 != '\x03') {
LAB_008f5624:
              lVar11 = thunk_FUN_010210a8();
              puVar20 = *(uint **)(lVar11 + 0x18);
              if ((ulong)(*(long *)(lVar11 + 0x10) - (long)puVar20) < 0x1f) {
                puVar20 = (uint *)0x1f;
                FUN_0101f278(lVar11,"Processed value not in any map!");
              }
              else {
                puVar23 = (uint *)0x61206e6920746f6e;
                *(undefined8 *)(puVar20 + 4) = 0x61206e6920746f6e;
                in_x6 = (uint *)0x65737365636f7250;
                in_x7 = (uint *)0x2065756c61762064;
                builtin_strncpy((char *)((long)puVar20 + 0x17),"any map!",8);
                *(undefined8 *)puVar20 = 0x65737365636f7250;
                *(undefined8 *)(puVar20 + 2) = 0x2065756c61762064;
                *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 0x1f;
              }
LAB_008f50c8:
              uVar14 = (uint)puVar20;
joined_r0x008f50c8:
              if ((uVar31 >> 1 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," PromotedIntegers");
              }
              if ((uVar31 >> 2 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," SoftenedFloats");
              }
              if ((uVar31 >> 3 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," ScalarizedVectors");
              }
              if ((uVar31 >> 4 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," ExpandedIntegers");
              }
              if ((uVar31 >> 5 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," ExpandedFloats");
              }
              if ((uVar31 >> 6 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," SplitVectors");
              }
              if ((uVar31 >> 7 & 1) != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," WidenedVectors");
              }
              if (uVar31 >> 8 != 0) {
                uVar13 = thunk_FUN_010210a8();
                FUN_005debd0(uVar13," PromotedFloats");
              }
              uVar13 = thunk_FUN_010210a8();
              auVar33 = FUN_005debd0(uVar13,"\n");
LAB_008f50f8:
              uVar16 = auVar33._0_8_;
              if ((int)in_x7 == -1) {
                iVar10 = (*puVar5 >> 1) + 1;
                if ((int)puVar25 == 0) goto LAB_008f5be8;
LAB_008f5110:
                puVar25 = (uint *)&DAT_00000018;
                uVar31 = 8;
                if (0x17 < (uint)(iVar10 * 4)) goto LAB_008f55c8;
LAB_008f5120:
                uVar19 = uVar31 - *(int *)((long)param_1 + 0x4c4);
                puVar25 = (uint *)(ulong)uVar19;
                if (uVar19 - iVar10 <= uVar31 >> 3) goto LAB_008f55cc;
              }
              else {
                iVar10 = 1;
                puVar20 = (uint *)0x0;
                do {
                  if ((puVar20 == (uint *)0x0) && ((int)in_x7 == -2)) {
                    puVar20 = puVar23;
                  }
                  uVar31 = (int)uVar16 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar16 = (ulong)(uVar31 & auVar33._8_4_);
                  puVar23 = in_x6 + uVar16 * 2;
                  uVar31 = in_x6[uVar16 * 2];
                  in_x7 = (uint *)(ulong)uVar31;
                  if (uVar31 == uVar14) goto LAB_008f4cfc;
                } while (uVar31 != 0xffffffff);
                if (puVar20 != (uint *)0x0) {
                  puVar23 = puVar20;
                }
                iVar10 = (*puVar5 >> 1) + 1;
                if ((int)puVar25 != 0) goto LAB_008f5110;
LAB_008f5be8:
                uVar31 = unaff_x23[2];
LAB_008f55b4:
                puVar25 = (uint *)(ulong)(uVar31 * 3);
                if ((uint)(iVar10 * 4) < uVar31 * 3) goto LAB_008f5120;
LAB_008f55c8:
                uVar31 = uVar31 * 2;
LAB_008f55cc:
                FUN_008f2c84(puVar5,uVar31);
                FUN_008f0e54(puVar5,&local_bc,&local_a8);
                puVar23 = local_a8;
                uVar14 = local_bc;
              }
              *puVar5 = *puVar5 & 1 | ((*puVar5 >> 1) + 1) * 2;
              if (*puVar23 != 0xffffffff) {
                *(int *)((long)param_1 + 0x4c4) = *(int *)((long)param_1 + 0x4c4) + -1;
              }
              *puVar23 = uVar14;
              uVar14 = 0;
              puVar23[1] = 0;
              goto LAB_008f4d00;
            }
            local_e0 = local_e0 & 0xffffffffffffff00 | (ulong)uVar22;
            puVar23 = puVar30;
            FUN_00b2b05c(&local_a8,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_e0);
            if (((uVar22 != local_a0) || (uVar22 == 0)) ||
               (*(long *)(*param_1 + ((long)(int)uVar22 + 0xe) * 8) == 0)) goto LAB_008f5624;
          }
          else if ((uVar31 - 1 & uVar31) != 0) {
            puVar24 = (uint *)thunk_FUN_010210a8();
            puVar23 = *(uint **)(puVar24 + 6);
            if ((ulong)(*(long *)(puVar24 + 4) - (long)puVar23) < 0x17) {
              puVar20 = (uint *)0x17;
              FUN_0101f278(puVar24,"Value in multiple maps!");
            }
            else {
              in_x6 = (uint *)0x6e692065756c6156;
              in_x7 = (uint *)0x6c7069746c756d20;
              *(undefined8 *)puVar23 = 0x6e692065756c6156;
              *(undefined8 *)(puVar23 + 2) = 0x6c7069746c756d20;
              builtin_strncpy((char *)((long)puVar23 + 0xf),"le maps!",8);
              *(long *)(puVar24 + 6) = *(long *)(puVar24 + 6) + 0x17;
              puVar20 = puVar24;
            }
            uVar14 = (uint)puVar20;
            goto joined_r0x008f558c;
          }
joined_r0x008f5870:
          lVar28 = lVar28 + 0x10;
          uVar29 = uVar29 + 1;
          if (uVar29 == uVar6) goto LAB_008f52a8;
          goto LAB_008f4c10;
        }
        uVar14 = local_a8[4];
        puVar20 = (uint *)(ulong)uVar14;
        local_bc = uVar14;
        if (uVar14 == 0) goto LAB_008f51f4;
        bVar27 = (byte)*puVar5;
        puVar25 = (uint *)(ulong)(bVar27 & 1);
        if ((bVar27 & 1) == 0) {
          puVar20 = (uint *)param_1[0x99];
          if ((int)param_1[0x9a] == 0) goto LAB_008f4cac;
          uVar31 = (int)param_1[0x9a] - 1;
          puVar23 = (uint *)(ulong)uVar31;
          uVar16 = (ulong)(uVar14 * 0x25 & uVar31);
          puVar24 = puVar20 + uVar16 * 2;
          uVar31 = puVar20[uVar16 * 2];
          in_x7 = (uint *)(ulong)uVar31;
          if (uVar31 == uVar14) goto LAB_008f4ca4;
          if (uVar31 == 0xffffffff) goto LAB_008f5a40;
        }
        else {
          puVar20 = (uint *)(param_1 + 0x99);
          uVar16 = (ulong)(uVar14 * 0x25 & 7);
          uVar31 = puVar20[uVar16 * 2];
          puVar23 = (uint *)(ulong)uVar31;
          puVar24 = puVar20 + uVar16 * 2;
          if (uVar31 == uVar14) goto LAB_008f4ca4;
          if (uVar31 == 0xffffffff) {
            puVar24 = (uint *)(param_1 + 0xa1);
            goto LAB_008f4ca4;
          }
          puVar23 = (uint *)0x7;
        }
        iVar10 = 1;
        goto LAB_008f5a68;
      }
LAB_008f52a8:
      lVar32 = *(long *)(lVar32 + 8);
    } while (lVar21 != lVar32);
    lVar21 = 0;
    if (local_88 != 0) {
      do {
        for (lVar32 = *(long *)(*(long *)(local_90 + lVar21 * 8) + 0x30); lVar32 != 0;
            lVar32 = *(long *)(lVar32 + 0x20)) {
        }
        lVar21 = lVar21 + 1;
      } while (local_88 != (uint)lVar21);
    }
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
  while (puVar20[uVar16 * 2] != 0xffffffff) {
LAB_008f5a68:
    uVar31 = (int)uVar16 + iVar10;
    iVar10 = iVar10 + 1;
    uVar16 = (ulong)(uVar31 & (uint)puVar23);
    in_x7 = puVar20 + uVar16 * 2;
    if (puVar20[uVar16 * 2] == uVar14) {
      puVar24 = in_x7;
      goto LAB_008f4ca4;
    }
  }
  if ((bVar27 & 1) == 0) {
LAB_008f5a40:
    puVar20 = (uint *)(param_1[0x99] + (ulong)*(uint *)(param_1 + 0x9a) * 8);
  }
  else {
    puVar24 = (uint *)(param_1 + 0xa1);
LAB_008f4ca4:
    puVar12 = (uint *)(param_1 + 0xa1);
    puVar20 = puVar24;
    if ((bVar27 & 1) != 0) goto LAB_008f4cb8;
  }
LAB_008f4cac:
  puVar23 = (uint *)param_1[0x99];
  puVar12 = puVar23 + (ulong)*(uint *)(param_1 + 0x9a) * 2;
LAB_008f4cb8:
  unaff_x23 = (uint *)(param_1 + 0x99);
  if (puVar20 == puVar12) {
    uVar14 = 0;
    goto LAB_008f4e1c;
  }
  for (lVar11 = *(long *)(lVar32 + 0x28); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
  }
  if ((bVar27 & 1) == 0) {
    in_x6 = *(uint **)unaff_x23;
    if ((int)param_1[0x9a] == 0) {
      uVar31 = 0;
      puVar23 = (uint *)0x0;
      iVar10 = (*puVar5 >> 1) + 1;
      goto LAB_008f55b4;
    }
    uVar31 = (int)param_1[0x9a] - 1;
  }
  else {
    uVar31 = 7;
    in_x6 = unaff_x23;
  }
  uVar16 = CONCAT44(0,uVar31 & uVar14 * 0x25);
  auVar33._8_4_ = uVar31;
  auVar33._0_8_ = uVar16;
  puVar23 = in_x6 + uVar16 * 2;
  in_x7 = (uint *)(ulong)in_x6[uVar16 * 2];
  if (in_x6[uVar16 * 2] != uVar14) goto LAB_008f50f8;
LAB_008f4cfc:
  uVar14 = puVar23[1];
LAB_008f4d00:
  local_a8 = (uint *)CONCAT44(local_a8._4_4_,uVar14);
  puVar20 = (uint *)FUN_008f06f8(puVar5,&local_a8);
  in_x6 = (uint *)(param_1 + 0xa1);
joined_r0x008f4d20:
  if ((*puVar5 & 1) == 0) goto LAB_008f4d8c;
  if (puVar20 != in_x6) {
    uVar14 = puVar20[1];
    in_x7 = (uint *)(ulong)uVar14;
    local_a8._4_4_ = (undefined4)((ulong)local_a8 >> 0x20);
    local_a8 = (uint *)CONCAT44(local_a8._4_4_,uVar14);
    uVar16 = (ulong)(uVar14 * 0x25 & 7);
    uVar31 = unaff_x23[uVar16 * 2];
    puVar23 = (uint *)(ulong)uVar31;
    puVar20 = unaff_x23 + uVar16 * 2;
    if ((uVar14 != uVar31) && (puVar20 = in_x6, uVar31 != 0xffffffff)) {
      puVar23 = (uint *)0x7;
      puVar24 = unaff_x23;
LAB_008f4d60:
      iVar10 = 1;
      do {
        uVar14 = (int)uVar16 + iVar10;
        iVar10 = iVar10 + 1;
        uVar16 = (ulong)(uVar14 & (uint)puVar23);
        uVar14 = puVar24[uVar16 * 2];
        puVar25 = (uint *)(ulong)uVar14;
        puVar20 = puVar24 + uVar16 * 2;
        if ((uint)in_x7 == uVar14) goto joined_r0x008f4d20;
      } while (uVar14 != 0xffffffff);
      puVar20 = in_x6;
      if ((*puVar5 & 1) == 0) {
LAB_008f4dd8:
        puVar24 = *(uint **)unaff_x23;
        puVar12 = (uint *)(*(long *)unaff_x23 + (ulong)unaff_x23[2] * 8);
        uVar14 = unaff_x23[2];
        puVar23 = puVar24 + (ulong)uVar14 * 2;
        puVar20 = puVar23;
        if (puVar12 != puVar23) {
          do {
            uVar31 = puVar12[1];
            in_x7 = (uint *)(ulong)uVar31;
            local_a8 = (uint *)CONCAT44(local_a8._4_4_,uVar31);
            if (uVar14 != 0) {
              puVar23 = (uint *)(ulong)(uVar14 - 1);
              uVar16 = (ulong)(uVar14 - 1 & uVar31 * 0x25);
              puVar20 = puVar24 + uVar16 * 2;
              uVar14 = puVar24[uVar16 * 2];
              puVar25 = (uint *)(ulong)uVar14;
              if (uVar31 != uVar14) goto code_r0x008f4dd0;
            }
LAB_008f4d8c:
            uVar14 = unaff_x23[2];
            puVar24 = *(uint **)unaff_x23;
            puVar23 = puVar24 + (ulong)uVar14 * 2;
            bVar8 = puVar20 == puVar23;
            puVar12 = puVar20;
            puVar20 = puVar23;
            if (bVar8) break;
          } while( true );
        }
        goto LAB_008f4df8;
      }
    }
    goto joined_r0x008f4d20;
  }
LAB_008f4df8:
  uVar14 = 1;
  FUN_008eeb6c(param_1,&local_a8);
  FUN_008f241c(param_1 + 0x2b,&local_a8);
  puVar20 = (uint *)(ulong)local_bc;
  uVar31 = uVar14;
  if (local_bc == 0) goto LAB_008f51f8;
LAB_008f4e1c:
  bVar27 = *(byte *)(param_1 + 0x44);
  if ((bVar27 & 1) == 0) {
    puVar20 = (uint *)param_1[0x45];
    in_x7 = puVar20;
    if ((int)param_1[0x46] == 0) {
      uVar16 = 0;
      in_x6 = (uint *)0x0;
    }
    else {
      uVar31 = (int)param_1[0x46] - 1;
      in_x6 = (uint *)(ulong)uVar31;
      puVar23 = (uint *)(ulong)(local_bc * 0x25 & uVar31);
      puVar24 = puVar20 + (long)puVar23 * 2;
      if (local_bc == puVar20[(long)puVar23 * 2]) goto LAB_008f4e50;
      if (puVar20[(long)puVar23 * 2] != 0xffffffff) goto LAB_008f548c;
LAB_008f5a08:
      puVar20 = (uint *)param_1[0x45];
      uVar16 = (ulong)*(uint *)(param_1 + 0x46);
    }
    puVar24 = puVar20 + uVar16 * 2;
LAB_008f56ac:
    puVar20 = (uint *)(param_1[0x45] + (ulong)*(uint *)(param_1 + 0x46) * 8);
  }
  else {
    puVar20 = (uint *)(param_1 + 0x45);
    puVar23 = (uint *)(ulong)(local_bc * 0x25 & 7);
    uVar31 = puVar20[(long)puVar23 * 2];
    in_x6 = (uint *)(ulong)uVar31;
    puVar24 = puVar20 + (long)puVar23 * 2;
    if (local_bc != uVar31) {
      if (uVar31 == 0xffffffff) {
        puVar24 = (uint *)(param_1 + 0x4d);
      }
      else {
        in_x6 = (uint *)0x7;
LAB_008f548c:
        iVar10 = 1;
        do {
          uVar31 = (int)puVar23 + iVar10;
          iVar10 = iVar10 + 1;
          puVar23 = (uint *)(ulong)(uVar31 & (uint)in_x6);
          puVar25 = puVar20 + (long)puVar23 * 2;
          if (puVar20[(long)puVar23 * 2] == local_bc) {
            puVar24 = puVar25;
            goto LAB_008f4e50;
          }
        } while (puVar20[(long)puVar23 * 2] != 0xffffffff);
        in_x7 = puVar20;
        if ((bVar27 & 1) == 0) goto LAB_008f5a08;
        puVar24 = (uint *)(param_1 + 0x4d);
      }
    }
LAB_008f4e50:
    in_x7 = puVar20;
    if ((bVar27 & 1) == 0) goto LAB_008f56ac;
    puVar20 = (uint *)(param_1 + 0x4d);
  }
  uVar31 = uVar14 | 2;
  if (puVar24 == puVar20) {
    uVar31 = uVar14;
  }
  puVar12 = (uint *)FUN_008f06f8(puVar2,&local_bc);
  puVar20 = (uint *)(ulong)(byte)*puVar2;
  puVar24 = (uint *)(param_1 + 99);
  if (((byte)*puVar2 & 1) == 0) {
    puVar20 = (uint *)param_1[0x5b];
    puVar24 = puVar20 + (ulong)*(uint *)(param_1 + 0x5c) * 2;
  }
  if (puVar12 != puVar24) {
    uVar31 = uVar31 | 4;
  }
  unaff_x23 = puVar2;
  if (local_bc == 0) goto LAB_008f51f8;
  uVar14 = *puVar3;
  if ((uVar14 & 1) == 0) {
    plVar17 = (long *)param_1[0x7a];
    if ((int)param_1[0x7b] == 0) {
      uVar16 = 0;
    }
    else {
      uVar19 = (int)param_1[0x7b] - 1;
      uVar16 = (ulong)(local_bc * 0x25 & uVar19);
      puVar23 = (uint *)(plVar17 + uVar16);
      if (local_bc == *(uint *)(plVar17 + uVar16)) goto LAB_008f4edc;
      puVar23 = puVar25;
      if (*(uint *)(plVar17 + uVar16) != 0xffffffff) goto LAB_008f5b34;
LAB_008f5994:
      plVar17 = (long *)param_1[0x7a];
      uVar16 = (ulong)*(uint *)(param_1 + 0x7b);
      puVar25 = puVar23;
    }
    puVar23 = (uint *)(plVar17 + uVar16);
LAB_008f4ee4:
    puVar20 = (uint *)(param_1[0x7a] + (ulong)*(uint *)(param_1 + 0x7b) * 8);
  }
  else {
    plVar17 = param_1 + 0x7a;
    uVar16 = (ulong)(local_bc * 0x25 & 7);
    puVar23 = (uint *)(plVar17 + uVar16);
    if (local_bc != *(uint *)(plVar17 + uVar16)) {
      if (*(uint *)(plVar17 + uVar16) != 0xffffffff) {
        uVar19 = 7;
LAB_008f5b34:
        iVar10 = 1;
        do {
          uVar18 = (int)uVar16 + iVar10;
          iVar10 = iVar10 + 1;
          uVar16 = (ulong)(uVar18 & uVar19);
          puVar23 = (uint *)(plVar17 + uVar16);
          puVar25 = puVar23;
          if (local_bc == *(uint *)(plVar17 + uVar16)) goto LAB_008f4edc;
        } while (*(uint *)(plVar17 + uVar16) != 0xffffffff);
        if ((uVar14 & 1) == 0) goto LAB_008f5994;
      }
      puVar23 = (uint *)(param_1 + 0x82);
    }
LAB_008f4edc:
    puVar20 = (uint *)(param_1 + 0x82);
    if ((uVar14 & 1) == 0) goto LAB_008f4ee4;
  }
  bVar27 = *(byte *)(param_1 + 0x4d);
  uVar14 = uVar31 | 8;
  if (puVar23 == puVar20) {
    uVar14 = uVar31;
  }
  if ((bVar27 & 1) == 0) {
    plVar17 = (long *)param_1[0x4e];
    if ((int)param_1[0x4f] != 0) {
      uVar18 = (int)param_1[0x4f] - 1;
      uVar31 = local_bc * 0x25 & uVar18;
      uVar19 = *(uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
      puVar23 = (uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
      if (local_bc != uVar19) {
        if (uVar19 != 0xffffffff) goto LAB_008f54bc;
        goto LAB_008f58a8;
      }
      goto joined_r0x008f53e4;
    }
    uVar16 = 0;
LAB_008f5720:
    puVar23 = (uint *)((long)plVar17 + uVar16 * 0xc);
    puVar20 = (uint *)(param_1[0x4e] + (ulong)*(uint *)(param_1 + 0x4f) * 0xc);
LAB_008f53fc:
    uVar31 = uVar14 | 0x10;
    if (puVar23 == puVar20) {
      uVar31 = uVar14;
    }
    bVar27 = (byte)*puVar4 & 1;
    if (((byte)*puVar4 & 1) == 0) goto LAB_008f5418;
LAB_008f4f58:
    plVar17 = param_1 + 0x6d;
    uVar14 = local_bc * 0x25 & 7;
    uVar19 = *(uint *)((long)plVar17 + (ulong)uVar14 * 0xc);
    puVar23 = (uint *)((long)plVar17 + (ulong)uVar14 * 0xc);
    if ((local_bc != uVar19) && (puVar23 = puVar3, uVar19 != 0xffffffff)) {
      uVar19 = 7;
LAB_008f54f0:
      iVar10 = 1;
      do {
        uVar14 = uVar14 + iVar10;
        iVar10 = iVar10 + 1;
        uVar14 = uVar14 & uVar19;
        puVar25 = (uint *)((long)plVar17 + (ulong)uVar14 * 0xc);
        uVar18 = *(uint *)((long)plVar17 + (ulong)uVar14 * 0xc);
        puVar23 = puVar25;
        if (local_bc == uVar18) goto joined_r0x008f4f84;
      } while (uVar18 != 0xffffffff);
      puVar23 = puVar3;
      if (bVar27 == 0) goto LAB_008f59d0;
    }
joined_r0x008f4f84:
    if (bVar27 == 0) {
      puVar20 = (uint *)(param_1[0x6d] + (ulong)*(uint *)(param_1 + 0x6e) * 0xc);
      goto LAB_008f5370;
    }
    bVar27 = *(byte *)(param_1 + 0x82);
    uVar14 = uVar31 | 0x20;
    if (puVar23 == puVar3) {
      uVar14 = uVar31;
    }
    bVar26 = bVar27 & 1;
    if ((bVar27 & 1) == 0) goto LAB_008f5388;
LAB_008f4fa4:
    plVar17 = param_1 + 0x83;
    uVar31 = local_bc * 0x25 & 7;
    puVar23 = (uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
    uVar19 = *(uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
    if (local_bc != uVar19) {
      if (uVar19 != 0xffffffff) {
        uVar19 = 7;
LAB_008f5b64:
        iVar10 = 1;
        do {
          uVar31 = uVar31 + iVar10;
          iVar10 = iVar10 + 1;
          uVar31 = uVar31 & uVar19;
          puVar23 = (uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
          uVar18 = *(uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
          puVar25 = puVar23;
          if (local_bc == uVar18) goto LAB_008f4fd4;
        } while (uVar18 != 0xffffffff);
        if (bVar26 == 0) {
LAB_008f595c:
          plVar17 = (long *)param_1[0x83];
          uVar16 = (ulong)*(uint *)(param_1 + 0x84);
          puVar25 = puVar23;
          goto LAB_008f53a0;
        }
      }
      puVar23 = (uint *)(param_1 + 0x8f);
    }
LAB_008f4fd4:
    puVar20 = (uint *)(param_1 + 0x8f);
    if (bVar26 == 0) goto LAB_008f4fdc;
  }
  else {
    plVar17 = param_1 + 0x4e;
    uVar31 = local_bc * 0x25 & 7;
    uVar19 = *(uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
    puVar23 = (uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
    if ((local_bc != uVar19) && (puVar23 = puVar2, uVar19 != 0xffffffff)) {
      uVar18 = 7;
LAB_008f54bc:
      iVar10 = 1;
      do {
        uVar31 = uVar31 + iVar10;
        iVar10 = iVar10 + 1;
        uVar31 = uVar31 & uVar18;
        puVar25 = (uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
        uVar19 = *(uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
        puVar23 = puVar25;
        if (local_bc == uVar19) goto joined_r0x008f53e4;
      } while (uVar19 != 0xffffffff);
      puVar23 = puVar2;
      if ((bVar27 & 1) == 0) {
LAB_008f58a8:
        plVar17 = (long *)param_1[0x4e];
        uVar16 = (ulong)*(uint *)(param_1 + 0x4f);
        goto LAB_008f5720;
      }
    }
joined_r0x008f53e4:
    if ((bVar27 & 1) == 0) {
      puVar20 = (uint *)(param_1[0x4e] + (ulong)*(uint *)(param_1 + 0x4f) * 0xc);
      goto LAB_008f53fc;
    }
    uVar31 = uVar14 | 0x10;
    if (puVar23 == puVar2) {
      uVar31 = uVar14;
    }
    bVar27 = (byte)*puVar4 & 1;
    if (((byte)*puVar4 & 1) != 0) goto LAB_008f4f58;
LAB_008f5418:
    plVar17 = (long *)param_1[0x6d];
    if ((int)param_1[0x6e] == 0) {
      uVar16 = 0;
    }
    else {
      uVar19 = (int)param_1[0x6e] - 1;
      uVar14 = local_bc * 0x25 & uVar19;
      uVar18 = *(uint *)((long)plVar17 + (ulong)uVar14 * 0xc);
      puVar23 = (uint *)((long)plVar17 + (ulong)uVar14 * 0xc);
      if (local_bc == uVar18) goto joined_r0x008f4f84;
      if (uVar18 != 0xffffffff) goto LAB_008f54f0;
LAB_008f59d0:
      plVar17 = (long *)param_1[0x6d];
      uVar16 = (ulong)*(uint *)(param_1 + 0x6e);
    }
    puVar23 = (uint *)((long)plVar17 + uVar16 * 0xc);
    puVar20 = (uint *)(param_1[0x6d] + (ulong)*(uint *)(param_1 + 0x6e) * 0xc);
LAB_008f5370:
    bVar27 = *(byte *)(param_1 + 0x82);
    uVar14 = uVar31 | 0x20;
    if (puVar23 == puVar20) {
      uVar14 = uVar31;
    }
    bVar26 = bVar27 & 1;
    if ((bVar27 & 1) != 0) goto LAB_008f4fa4;
LAB_008f5388:
    plVar17 = (long *)param_1[0x83];
    if ((int)param_1[0x84] != 0) {
      uVar19 = (int)param_1[0x84] - 1;
      uVar31 = local_bc * 0x25 & uVar19;
      puVar23 = (uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
      uVar18 = *(uint *)((long)plVar17 + (ulong)uVar31 * 0xc);
      if (local_bc != uVar18) {
        puVar23 = puVar25;
        if (uVar18 != 0xffffffff) goto LAB_008f5b64;
        goto LAB_008f595c;
      }
      goto LAB_008f4fd4;
    }
    uVar16 = 0;
LAB_008f53a0:
    puVar23 = (uint *)((long)plVar17 + uVar16 * 0xc);
LAB_008f4fdc:
    puVar20 = (uint *)(param_1[0x83] + (ulong)*(uint *)(param_1 + 0x84) * 0xc);
  }
  bVar27 = *(byte *)(param_1 + 0x8f);
  uVar31 = uVar14 | 0x40;
  if (puVar23 == puVar20) {
    uVar31 = uVar14;
  }
  if ((bVar27 & 1) == 0) {
    puVar20 = (uint *)param_1[0x90];
    if ((int)param_1[0x91] != 0) {
      uVar14 = (int)param_1[0x91] - 1;
      uVar16 = (ulong)(local_bc * 0x25 & uVar14);
      puVar23 = puVar20 + uVar16 * 2;
      if (local_bc == puVar20[uVar16 * 2]) goto LAB_008f5030;
      if (puVar20[uVar16 * 2] != 0xffffffff) goto LAB_008f5aa4;
LAB_008f591c:
      puVar20 = (uint *)(param_1[0x90] + (ulong)*(uint *)(param_1 + 0x91) * 8);
    }
LAB_008f5038:
    puVar23 = (uint *)(param_1[0x90] + (ulong)*(uint *)(param_1 + 0x91) * 8);
  }
  else {
    puVar20 = (uint *)(param_1 + 0x90);
    uVar16 = (ulong)(local_bc * 0x25 & 7);
    puVar23 = puVar20 + uVar16 * 2;
    if (local_bc != puVar20[uVar16 * 2]) {
      if (puVar20[uVar16 * 2] == 0xffffffff) {
        puVar23 = puVar5;
      }
      else {
        uVar14 = 7;
LAB_008f5aa4:
        iVar10 = 1;
        do {
          uVar19 = (int)uVar16 + iVar10;
          iVar10 = iVar10 + 1;
          uVar16 = (ulong)(uVar19 & uVar14);
          puVar25 = puVar20 + uVar16 * 2;
          if (local_bc == puVar20[uVar16 * 2]) {
            puVar23 = puVar25;
            goto LAB_008f5030;
          }
        } while (puVar20[uVar16 * 2] != 0xffffffff);
        if ((bVar27 & 1) == 0) goto LAB_008f591c;
        puVar23 = puVar5;
      }
    }
LAB_008f5030:
    puVar20 = puVar23;
    puVar23 = puVar5;
    if ((bVar27 & 1) == 0) goto LAB_008f5038;
  }
  bVar27 = *(byte *)(param_1 + 99);
  in_x6 = (uint *)(ulong)(uVar31 | 0x80);
  uVar14 = uVar31 | 0x80;
  if (puVar20 == puVar23) {
    uVar14 = uVar31;
  }
  if ((bVar27 & 1) == 0) {
    puVar24 = (uint *)param_1[100];
    in_x7 = puVar24;
    if ((int)param_1[0x65] == 0) {
LAB_008f56f8:
      puVar12 = (uint *)(param_1[100] + (ulong)*(uint *)(param_1 + 0x65) * 8);
      goto LAB_008f5090;
    }
    uVar31 = (int)param_1[0x65] - 1;
    in_x6 = (uint *)(ulong)uVar31;
    puVar23 = (uint *)(ulong)(local_bc * 0x25 & uVar31);
    puVar20 = puVar24 + (long)puVar23 * 2;
    if (local_bc != puVar24[(long)puVar23 * 2]) {
      if (puVar24[(long)puVar23 * 2] != 0xffffffff) goto LAB_008f5458;
      goto LAB_008f58e0;
    }
  }
  else {
    puVar24 = (uint *)(param_1 + 100);
    puVar23 = (uint *)(ulong)(local_bc * 0x25 & 7);
    uVar31 = puVar24[(long)puVar23 * 2];
    in_x6 = (uint *)(ulong)uVar31;
    puVar20 = puVar24 + (long)puVar23 * 2;
    in_x7 = puVar24;
    if ((local_bc != uVar31) && (puVar20 = puVar4, uVar31 != 0xffffffff)) {
      in_x6 = (uint *)0x7;
LAB_008f5458:
      iVar10 = 1;
      do {
        uVar31 = (int)puVar23 + iVar10;
        iVar10 = iVar10 + 1;
        puVar23 = (uint *)(ulong)(uVar31 & (uint)in_x6);
        puVar25 = puVar24 + (long)puVar23 * 2;
        puVar20 = puVar25;
        in_x7 = puVar24;
        if (local_bc == puVar24[(long)puVar23 * 2]) goto joined_r0x008f5324;
      } while (puVar24[(long)puVar23 * 2] != 0xffffffff);
      puVar20 = puVar4;
      if ((bVar27 & 1) == 0) {
LAB_008f58e0:
        puVar24 = (uint *)(param_1[100] + (ulong)*(uint *)(param_1 + 0x65) * 8);
        goto LAB_008f56f8;
      }
    }
  }
joined_r0x008f5324:
  puVar24 = puVar20;
  if ((bVar27 & 1) == 0) {
    puVar12 = (uint *)(param_1[100] + (ulong)*(uint *)(param_1 + 0x65) * 8);
  }
  else {
    puVar12 = puVar4;
  }
LAB_008f5090:
  iVar10 = *(int *)(lVar32 + 0x14);
  puVar20 = (uint *)(ulong)(uVar14 | 0x100);
  uVar31 = uVar14 | 0x100;
  if (puVar24 == puVar12) {
    uVar31 = uVar14;
  }
  if (iVar10 == -3) goto LAB_008f5204;
LAB_008f50a8:
  if (iVar10 == -1) {
    if (uVar31 < 2) goto joined_r0x008f5870;
  }
  else if (uVar31 == 0) goto joined_r0x008f5870;
  uVar13 = thunk_FUN_010210a8();
  FUN_005debd0(uVar13,"Unprocessed value in a map!");
  uVar14 = (uint)puVar20;
joined_r0x008f558c:
  if ((uVar31 & 1) == 0) goto LAB_008f50c8;
  uVar13 = thunk_FUN_010210a8();
  FUN_005debd0(uVar13," ReplacedValues");
  goto joined_r0x008f50c8;
code_r0x008f4dd0:
  if (uVar14 != 0xffffffff) goto LAB_008f4d60;
  goto LAB_008f4dd8;
}

