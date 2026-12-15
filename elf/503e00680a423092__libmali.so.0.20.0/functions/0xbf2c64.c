// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf2c64
// address: 0xbf2c64
// body: available
// range: 0xbf2c64-0xbf417f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf2c64(undefined8 *param_1,undefined8 *param_2,long param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  void *pvVar16;
  ulong uVar17;
  void *pvVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_110;
  long local_108;
  undefined8 *local_100;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 local_40;
  void *local_38;
  uint local_30;
  undefined8 local_28;
  undefined8 local_20;
  void *local_18;
  uint local_10;
  undefined4 local_8;
  
  lVar13 = (long)param_2 - (long)param_1;
  if (0x6e7 < lVar13) {
    if (param_3 != 0) {
      puVar28 = param_1 + 0xd;
      puVar1 = param_1 + 6;
      puVar2 = param_1 + 10;
      puVar3 = param_1 + 4;
      puVar4 = param_1 + 8;
      local_110 = param_2;
      local_108 = param_3;
LAB_00bf2ce4:
      lVar13 = param_1[0x11];
      local_108 = local_108 + -1;
      lVar26 = (((long)local_110 - (long)param_1 >> 3) * 0x4ec4ec4ec4ec4ec5) / 2;
      if (lVar13 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
      }
      auVar31 = FUN_00f0c9c8(uVar14);
      uVar17 = auVar31._8_8_;
      lVar13 = param_1[lVar26 * 0xd + 4];
      if (lVar13 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
      }
      auVar32 = FUN_00f0c9c8(uVar14);
      uVar30 = auVar32._8_8_;
      sVar5 = uVar17;
      if (uVar30 < uVar17) {
        sVar5 = uVar30;
      }
      if ((sVar5 == 0) || (uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5), uVar12 == 0)) {
        if (uVar30 != uVar17) {
          uVar12 = (uint)(uVar17 <= uVar30);
          goto LAB_00bf2d80;
        }
        lVar13 = param_1[0x11];
        if (lVar13 == 0) {
          lVar19 = param_1[lVar26 * 0xd + 4];
          lVar20 = 0;
          if (lVar19 != 0) goto LAB_00bf386c;
          uVar12 = FUN_00fd9610(param_1 + 0x13,param_1 + lVar26 * 0xd + 6);
LAB_00bf3b74:
          uVar12 = uVar12 >> 0x1f;
          goto LAB_00bf2d80;
        }
        uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
        lVar19 = param_1[lVar26 * 0xd + 4];
        lVar20 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
        if (lVar19 != 0) {
LAB_00bf386c:
          if (*(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18) != lVar20) {
            if (lVar13 != 0) {
              uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
              goto LAB_00bf3890;
            }
            uVar17 = 0;
LAB_00bf38a4:
            uVar12 = (uint)(uVar17 < *(ulong *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) &
                                                         0xfffffff) * -0x18));
            goto LAB_00bf2d80;
          }
LAB_00bf3b68:
          uVar12 = FUN_00fd9610(param_1 + 0x13,param_1 + lVar26 * 0xd + 6);
          goto LAB_00bf3b74;
        }
        if (lVar20 == 0) goto LAB_00bf3b68;
LAB_00bf3890:
        uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
        if (lVar19 != 0) goto LAB_00bf38a4;
LAB_00bf2d88:
        if (lVar13 == 0) {
          auVar31 = FUN_00f0c9c8(0);
          lVar13 = local_110[-9];
          if (lVar13 == 0) goto LAB_00bf3ad4;
LAB_00bf2db8:
          uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          auVar31 = FUN_00f0c9c8(*(undefined8 *)
                                  (lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18));
          lVar13 = local_110[-9];
          if (lVar13 != 0) goto LAB_00bf2db8;
LAB_00bf3ad4:
          uVar14 = 0;
        }
        uVar30 = auVar31._8_8_;
        auVar32 = FUN_00f0c9c8(uVar14);
        uVar17 = auVar32._8_8_;
        sVar5 = uVar30;
        if (uVar17 < uVar30) {
          sVar5 = uVar17;
        }
        if ((sVar5 == 0) || (uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5), uVar12 == 0)) {
          if (uVar30 != uVar17) {
            uVar12 = (uint)(uVar30 < uVar17);
            goto LAB_00bf2df4;
          }
          lVar13 = param_1[0x11];
          if (lVar13 == 0) {
            lVar20 = 0;
            lVar19 = local_110[-9];
            if (lVar19 != 0) goto LAB_00bf3a60;
            uVar12 = FUN_00fd9610(param_1 + 0x13,local_110 + -7);
LAB_00bf3ff0:
            uVar12 = uVar12 >> 0x1f;
            goto LAB_00bf2df4;
          }
          uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
          lVar19 = local_110[-9];
          lVar20 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
          if (lVar19 != 0) {
LAB_00bf3a60:
            if (*(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18) != lVar20)
            {
              if (lVar13 != 0) {
                uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                goto LAB_00bf3a84;
              }
              uVar17 = 0;
LAB_00bf3a98:
              uVar12 = (uint)(uVar17 < *(ulong *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) &
                                                           0xfffffff) * -0x18));
              goto LAB_00bf2df4;
            }
LAB_00bf3fe0:
            uVar12 = FUN_00fd9610(param_1 + 0x13,local_110 + -7);
            goto LAB_00bf3ff0;
          }
          if (lVar20 == 0) goto LAB_00bf3fe0;
LAB_00bf3a84:
          uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
          if (lVar19 != 0) goto LAB_00bf3a98;
        }
        else {
          uVar12 = uVar12 >> 0x1f;
LAB_00bf2df4:
          if (uVar12 != 0) {
LAB_00bf38c4:
            local_38 = (void *)*puVar1;
            uVar21 = *puVar4;
            uVar6 = *(undefined4 *)(param_1 + 0xb);
            local_18 = (void *)*puVar2;
            uVar7 = *(undefined4 *)(param_1 + 7);
            uVar14 = param_1[9];
            uVar23 = *puVar3;
            uVar22 = param_1[5];
            uVar29 = *param_1;
            *param_1 = *puVar28;
            uVar25 = param_1[1];
            param_1[1] = param_1[0xe];
            uVar24 = param_1[2];
            uVar10 = *(undefined1 *)(param_1 + 3);
            uVar8 = *(undefined4 *)(param_1 + 0xc);
            param_1[2] = param_1[0xf];
            *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_1 + 0x10);
            *puVar3 = param_1[0x11];
            param_1[5] = param_1[0x12];
            *puVar1 = param_1[0x13];
            *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_1 + 0x14);
            *puVar4 = param_1[0x15];
            param_1[9] = param_1[0x16];
            *puVar2 = param_1[0x17];
            *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_1 + 0x18);
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x19);
            *puVar28 = uVar29;
            param_1[0xe] = uVar25;
            param_1[0xf] = uVar24;
            *(undefined1 *)(param_1 + 0x10) = uVar10;
            param_1[0x11] = uVar23;
            param_1[0x12] = uVar22;
            param_1[0x13] = local_38;
            *(undefined4 *)(param_1 + 0x14) = uVar7;
            param_1[0x15] = uVar21;
            param_1[0x16] = uVar14;
            param_1[0x17] = local_18;
            *(undefined4 *)(param_1 + 0x18) = uVar6;
            *(undefined4 *)(param_1 + 0x19) = uVar8;
            goto LAB_00bf3058;
          }
        }
        lVar13 = param_1[lVar26 * 0xd + 4];
        if (lVar13 == 0) {
          auVar31 = FUN_00f0c9c8(0);
          lVar13 = local_110[-9];
          if (lVar13 == 0) goto LAB_00bf3b98;
LAB_00bf2e2c:
          uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          auVar31 = FUN_00f0c9c8(*(undefined8 *)
                                  (lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18));
          lVar13 = local_110[-9];
          if (lVar13 != 0) goto LAB_00bf2e2c;
LAB_00bf3b98:
          uVar14 = 0;
        }
        uVar30 = auVar31._8_8_;
        auVar32 = FUN_00f0c9c8(uVar14);
        uVar17 = auVar32._8_8_;
        sVar5 = uVar30;
        if (uVar17 < uVar30) {
          sVar5 = uVar17;
        }
        if ((sVar5 == 0) || (uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5), uVar12 == 0)) {
          if (uVar17 == uVar30) {
            lVar13 = param_1[lVar26 * 0xd + 4];
            if (lVar13 == 0) {
              lVar20 = 0;
              lVar19 = local_110[-9];
              if (lVar19 != 0) goto LAB_00bf3f58;
              uVar12 = FUN_00fd9610(param_1 + lVar26 * 0xd + 6,local_110 + -7);
LAB_00bf40cc:
              uVar12 = uVar12 >> 0x1f;
            }
            else {
              uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
              lVar19 = local_110[-9];
              lVar20 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
              if (lVar19 == 0) {
                if (lVar20 == 0) goto LAB_00bf40bc;
LAB_00bf3f7c:
                uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
                if (lVar19 == 0) goto LAB_00bf2e6c;
              }
              else {
LAB_00bf3f58:
                if (lVar20 == *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) *
                                                 -0x18)) {
LAB_00bf40bc:
                  uVar12 = FUN_00fd9610(param_1 + lVar26 * 0xd + 6,local_110 + -7);
                  goto LAB_00bf40cc;
                }
                if (lVar13 != 0) {
                  uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                  goto LAB_00bf3f7c;
                }
                uVar17 = 0;
              }
              uVar12 = (uint)(uVar17 < *(ulong *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) &
                                                           0xfffffff) * -0x18));
            }
          }
          else {
            uVar12 = (uint)(uVar30 <= uVar17);
          }
        }
        else {
          uVar12 = uVar12 >> 0x1f;
        }
        if (uVar12 != 0) {
LAB_00bf3648:
          uVar24 = *param_1;
          uVar6 = *(undefined4 *)(param_1 + 7);
          uVar21 = *puVar3;
          uVar14 = param_1[5];
          uVar23 = param_1[1];
          uVar22 = param_1[2];
          uVar10 = *(undefined1 *)(param_1 + 3);
          *(undefined4 *)(param_1 + 7) = 0;
          local_38 = (void *)*puVar1;
          uVar29 = *puVar4;
          uVar7 = *(undefined4 *)(param_1 + 0xb);
          uVar25 = param_1[9];
          *(undefined4 *)(param_1 + 0xb) = 0;
          uVar8 = *(undefined4 *)(param_1 + 0xc);
          local_18 = (void *)*puVar2;
          *param_1 = local_110[-0xd];
          param_1[1] = local_110[-0xc];
          param_1[2] = local_110[-0xb];
          *(undefined1 *)(param_1 + 3) = *(undefined1 *)(local_110 + -10);
          *puVar3 = local_110[-9];
          param_1[5] = local_110[-8];
          *puVar1 = local_110[-7];
          *(undefined4 *)(param_1 + 7) = *(undefined4 *)(local_110 + -6);
          *(undefined4 *)(local_110 + -6) = 0;
          *puVar4 = local_110[-5];
          param_1[9] = local_110[-4];
          local_68 = uVar24;
          local_60 = uVar23;
          local_58 = uVar22;
          local_50 = uVar10;
          local_48 = uVar21;
          local_40 = uVar14;
          local_30 = uVar6;
          local_28 = uVar29;
          local_20 = uVar25;
          local_10 = uVar7;
          local_8 = uVar8;
          if ((0x40 < *(uint *)(param_1 + 0xb)) && ((void *)*puVar2 != (void *)0x0)) {
            operator_delete__((void *)*puVar2);
          }
          *puVar2 = local_110[-3];
          *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(local_110 + -2);
          *(undefined4 *)(local_110 + -2) = 0;
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_110 + -1);
          local_110[-0xd] = uVar24;
          local_110[-0xc] = uVar23;
          local_110[-0xb] = uVar22;
          *(undefined1 *)(local_110 + -10) = uVar10;
          local_110[-9] = uVar21;
          local_110[-8] = uVar14;
          if ((0x40 < *(uint *)(local_110 + -6)) &&
             (pvVar16 = (void *)local_110[-7], pvVar16 != (void *)0x0)) {
            operator_delete__(pvVar16);
          }
          local_110[-7] = local_38;
          *(undefined4 *)(local_110 + -6) = uVar6;
          local_30 = 0;
          local_110[-5] = uVar29;
          local_110[-4] = uVar25;
          if ((0x40 < *(uint *)(local_110 + -2)) &&
             (pvVar16 = (void *)local_110[-3], pvVar16 != (void *)0x0)) {
            operator_delete__(pvVar16);
          }
          local_110[-3] = local_18;
          *(undefined4 *)(local_110 + -2) = uVar7;
          *(undefined4 *)(local_110 + -1) = uVar8;
          goto LAB_00bf3058;
        }
      }
      else {
        uVar12 = uVar12 >> 0x1f;
LAB_00bf2d80:
        if (uVar12 == 0) {
          lVar13 = param_1[0x11];
          goto LAB_00bf2d88;
        }
        lVar13 = param_1[lVar26 * 0xd + 4];
        if (lVar13 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
        }
        auVar31 = FUN_00f0c9c8(uVar14);
        uVar17 = auVar31._8_8_;
        lVar13 = local_110[-9];
        if (lVar13 == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
        }
        auVar32 = FUN_00f0c9c8(uVar14);
        uVar30 = auVar32._8_8_;
        sVar5 = uVar17;
        if (uVar30 < uVar17) {
          sVar5 = uVar30;
        }
        if ((sVar5 == 0) || (uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5), uVar12 == 0)) {
          if (uVar17 != uVar30) {
            uVar12 = (uint)(uVar17 < uVar30);
            goto LAB_00bf35d0;
          }
          lVar13 = param_1[lVar26 * 0xd + 4];
          if (lVar13 == 0) {
            lVar20 = 0;
            lVar19 = local_110[-9];
            if (lVar19 != 0) goto LAB_00bf3b04;
            uVar12 = FUN_00fd9610(param_1 + lVar26 * 0xd + 6,local_110 + -7);
LAB_00bf3fcc:
            uVar12 = uVar12 >> 0x1f;
            goto LAB_00bf35d0;
          }
          uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
          lVar19 = local_110[-9];
          lVar20 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
          if (lVar19 != 0) {
LAB_00bf3b04:
            if (lVar20 != *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18))
            {
              if (lVar13 != 0) {
                uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                goto LAB_00bf3b28;
              }
              uVar17 = 0;
LAB_00bf3b3c:
              uVar12 = (uint)(uVar17 < *(ulong *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) &
                                                           0xfffffff) * -0x18));
              goto LAB_00bf35d0;
            }
LAB_00bf3fbc:
            uVar12 = FUN_00fd9610(param_1 + lVar26 * 0xd + 6,local_110 + -7);
            goto LAB_00bf3fcc;
          }
          if (lVar20 == 0) goto LAB_00bf3fbc;
LAB_00bf3b28:
          uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
          if (lVar19 != 0) goto LAB_00bf3b3c;
LAB_00bf35d4:
          lVar13 = param_1[0x11];
          if (lVar13 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          auVar31 = FUN_00f0c9c8(uVar14);
          uVar17 = auVar31._8_8_;
          lVar13 = local_110[-9];
          if (lVar13 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          auVar32 = FUN_00f0c9c8(uVar14);
          uVar30 = auVar32._8_8_;
          sVar5 = uVar17;
          if (uVar30 < uVar17) {
            sVar5 = uVar30;
          }
          if ((sVar5 == 0) || (uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5), uVar12 == 0)) {
            if (uVar17 != uVar30) {
              uVar12 = (uint)(uVar17 < uVar30);
              goto LAB_00bf3644;
            }
            lVar13 = param_1[0x11];
            if (lVar13 == 0) {
              lVar19 = 0;
              lVar26 = local_110[-9];
              if (lVar26 != 0) goto LAB_00bf4020;
              uVar12 = FUN_00fd9610(param_1 + 0x13,local_110 + -7);
LAB_00bf4094:
              uVar12 = uVar12 >> 0x1f;
              goto LAB_00bf3644;
            }
            uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
            lVar26 = local_110[-9];
            lVar19 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
            if (lVar26 != 0) {
LAB_00bf4020:
              if (lVar19 != *(long *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) & 0xfffffff) * -0x18
                                     )) {
                if (lVar13 != 0) {
                  uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                  goto LAB_00bf4044;
                }
                uVar17 = 0;
LAB_00bf4058:
                uVar12 = (uint)(uVar17 < *(ulong *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) &
                                                             0xfffffff) * -0x18));
                goto LAB_00bf3644;
              }
LAB_00bf4084:
              uVar12 = FUN_00fd9610(param_1 + 0x13,local_110 + -7);
              goto LAB_00bf4094;
            }
            if (lVar19 == 0) goto LAB_00bf4084;
LAB_00bf4044:
            uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
            if (lVar26 != 0) goto LAB_00bf4058;
            goto LAB_00bf38c4;
          }
          uVar12 = uVar12 >> 0x1f;
LAB_00bf3644:
          if (uVar12 == 0) goto LAB_00bf38c4;
          goto LAB_00bf3648;
        }
        uVar12 = uVar12 >> 0x1f;
LAB_00bf35d0:
        if (uVar12 == 0) goto LAB_00bf35d4;
      }
LAB_00bf2e6c:
      uVar25 = *param_1;
      uVar6 = *(undefined4 *)(param_1 + 7);
      uVar22 = *puVar3;
      uVar21 = param_1[5];
      uVar24 = param_1[1];
      uVar23 = param_1[2];
      uVar10 = *(undefined1 *)(param_1 + 3);
      *(undefined4 *)(param_1 + 7) = 0;
      local_38 = (void *)*puVar1;
      uVar14 = *puVar4;
      uVar29 = param_1[9];
      uVar7 = *(undefined4 *)(param_1 + 0xb);
      *(undefined4 *)(param_1 + 0xb) = 0;
      local_18 = (void *)*puVar2;
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      *param_1 = param_1[lVar26 * 0xd];
      param_1[1] = param_1[lVar26 * 0xd + 1];
      param_1[2] = param_1[lVar26 * 0xd + 2];
      *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_1 + lVar26 * 0xd + 3);
      *puVar3 = param_1[lVar26 * 0xd + 4];
      param_1[5] = param_1[lVar26 * 0xd + 5];
      *puVar1 = param_1[lVar26 * 0xd + 6];
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_1 + lVar26 * 0xd + 7);
      *(undefined4 *)(param_1 + lVar26 * 0xd + 7) = 0;
      *puVar4 = param_1[lVar26 * 0xd + 8];
      param_1[9] = param_1[lVar26 * 0xd + 9];
      local_68 = uVar25;
      local_60 = uVar24;
      local_58 = uVar23;
      local_50 = uVar10;
      local_48 = uVar22;
      local_40 = uVar21;
      local_30 = uVar6;
      local_28 = uVar14;
      local_20 = uVar29;
      local_10 = uVar7;
      local_8 = uVar8;
      if ((0x40 < *(uint *)(param_1 + 0xb)) && ((void *)*puVar2 != (void *)0x0)) {
        operator_delete__((void *)*puVar2);
      }
      *puVar2 = param_1[lVar26 * 0xd + 10];
      *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_1 + lVar26 * 0xd + 0xb);
      *(undefined4 *)(param_1 + lVar26 * 0xd + 0xb) = 0;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + lVar26 * 0xd + 0xc);
      param_1[lVar26 * 0xd] = uVar25;
      param_1[lVar26 * 0xd + 1] = uVar24;
      param_1[lVar26 * 0xd + 2] = uVar23;
      *(undefined1 *)(param_1 + lVar26 * 0xd + 3) = uVar10;
      param_1[lVar26 * 0xd + 4] = uVar22;
      param_1[lVar26 * 0xd + 5] = uVar21;
      if ((0x40 < *(uint *)(param_1 + lVar26 * 0xd + 7)) &&
         ((void *)param_1[lVar26 * 0xd + 6] != (void *)0x0)) {
        operator_delete__((void *)param_1[lVar26 * 0xd + 6]);
      }
      param_1[lVar26 * 0xd + 6] = local_38;
      *(undefined4 *)(param_1 + lVar26 * 0xd + 7) = uVar6;
      local_30 = 0;
      param_1[lVar26 * 0xd + 8] = uVar14;
      param_1[lVar26 * 0xd + 9] = uVar29;
      if ((0x40 < *(uint *)(param_1 + lVar26 * 0xd + 0xb)) &&
         ((void *)param_1[lVar26 * 0xd + 10] != (void *)0x0)) {
        operator_delete__((void *)param_1[lVar26 * 0xd + 10]);
      }
      param_1[lVar26 * 0xd + 10] = local_18;
      *(undefined4 *)(param_1 + lVar26 * 0xd + 0xb) = uVar7;
      *(undefined4 *)(param_1 + lVar26 * 0xd + 0xc) = uVar8;
LAB_00bf3058:
      local_178 = local_110;
      puVar27 = puVar28;
      do {
        do {
          param_2 = puVar27;
          lVar13 = param_2[4];
          if (lVar13 == 0) {
            auVar31 = FUN_00f0c9c8(0);
            lVar13 = param_1[4];
            if (lVar13 == 0) goto LAB_00bf34a8;
LAB_00bf3098:
            uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          else {
            auVar31 = FUN_00f0c9c8(*(undefined8 *)
                                    (lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18)
                                  );
            lVar13 = param_1[4];
            if (lVar13 != 0) goto LAB_00bf3098;
LAB_00bf34a8:
            uVar14 = 0;
          }
          uVar30 = auVar31._8_8_;
          auVar32 = FUN_00f0c9c8(uVar14);
          uVar17 = auVar32._8_8_;
          sVar5 = uVar30;
          if (uVar17 < uVar30) {
            sVar5 = uVar17;
          }
          if (sVar5 == 0) {
LAB_00bf33f4:
            if (uVar17 == uVar30) {
              lVar13 = param_2[4];
              if (lVar13 == 0) {
                lVar26 = param_1[4];
                lVar19 = 0;
                if (lVar26 == 0) {
                  uVar15 = FUN_00fd9610(param_2 + 6,puVar1);
                  goto LAB_00bf30d0;
                }
LAB_00bf3428:
                if (lVar19 == *(long *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) & 0xfffffff) *
                                                 -0x18)) {
LAB_00bf34c4:
                  uVar15 = FUN_00fd9610(param_2 + 6,puVar1);
                  goto LAB_00bf30d0;
                }
                if (lVar13 != 0) {
                  uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                  goto LAB_00bf344c;
                }
                uVar17 = 0;
LAB_00bf3460:
                uVar12 = (uint)(uVar17 < *(ulong *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) &
                                                             0xfffffff) * -0x18));
              }
              else {
                uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                lVar26 = param_1[4];
                lVar19 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
                if (lVar26 != 0) goto LAB_00bf3428;
                if (lVar19 == 0) goto LAB_00bf34c4;
LAB_00bf344c:
                uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
                if (lVar26 != 0) goto LAB_00bf3460;
                uVar12 = 0;
              }
            }
            else {
              uVar12 = (uint)(uVar30 <= uVar17);
            }
          }
          else {
            uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5);
            uVar15 = (ulong)uVar12;
            if (uVar12 == 0) goto LAB_00bf33f4;
LAB_00bf30d0:
            uVar12 = (uint)(uVar15 >> 0x1f) & 1;
          }
          puVar27 = param_2 + 0xd;
        } while (uVar12 != 0);
        do {
          puVar11 = local_178;
          local_178 = puVar11 + -0xd;
          lVar13 = param_1[4];
          if (lVar13 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          auVar31 = FUN_00f0c9c8(uVar14);
          uVar17 = auVar31._8_8_;
          lVar13 = puVar11[-9];
          if (lVar13 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          auVar32 = FUN_00f0c9c8(uVar14);
          uVar30 = auVar32._8_8_;
          sVar5 = uVar17;
          if (uVar30 < uVar17) {
            sVar5 = uVar30;
          }
          if (sVar5 == 0) {
LAB_00bf3368:
            if (uVar30 == uVar17) {
              lVar13 = param_1[4];
              if (lVar13 == 0) {
                lVar26 = puVar11[-9];
                lVar19 = 0;
                if (lVar26 == 0) {
                  uVar15 = FUN_00fd9610(puVar1,puVar11 + -7);
                  goto LAB_00bf3154;
                }
LAB_00bf339c:
                if (lVar19 == *(long *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) & 0xfffffff) *
                                                 -0x18)) {
LAB_00bf34d8:
                  uVar15 = FUN_00fd9610(puVar1,puVar11 + -7);
                  goto LAB_00bf3154;
                }
                if (lVar13 != 0) {
                  uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                  goto LAB_00bf33c0;
                }
                uVar17 = 0;
LAB_00bf33d4:
                uVar12 = (uint)(uVar17 < *(ulong *)(lVar26 + ((ulong)*(uint *)(lVar26 + 0x14) &
                                                             0xfffffff) * -0x18));
              }
              else {
                uVar17 = (ulong)*(uint *)(lVar13 + 0x14);
                lVar26 = puVar11[-9];
                lVar19 = *(long *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
                if (lVar26 != 0) goto LAB_00bf339c;
                if (lVar19 == 0) goto LAB_00bf34d8;
LAB_00bf33c0:
                uVar17 = *(ulong *)(lVar13 + (uVar17 & 0xfffffff) * -0x18);
                if (lVar26 != 0) goto LAB_00bf33d4;
                uVar12 = 0;
              }
            }
            else {
              uVar12 = (uint)(uVar17 <= uVar30);
            }
          }
          else {
            uVar12 = memcmp(auVar31._0_8_,auVar32._0_8_,sVar5);
            uVar15 = (ulong)uVar12;
            if (uVar12 == 0) goto LAB_00bf3368;
LAB_00bf3154:
            uVar12 = (uint)(uVar15 >> 0x1f) & 1;
          }
        } while (uVar12 != 0);
        if (local_178 <= param_2) goto LAB_00bf3530;
        uVar29 = *param_2;
        uVar25 = param_2[1];
        uVar24 = param_2[2];
        uVar10 = *(undefined1 *)(param_2 + 3);
        uVar23 = param_2[4];
        uVar22 = param_2[5];
        uVar6 = *(undefined4 *)(param_2 + 7);
        local_38 = (void *)param_2[6];
        *(undefined4 *)(param_2 + 7) = 0;
        uVar21 = param_2[8];
        uVar14 = param_2[9];
        uVar7 = *(undefined4 *)(param_2 + 0xb);
        local_18 = (void *)param_2[10];
        *(undefined4 *)(param_2 + 0xb) = 0;
        uVar8 = *(undefined4 *)(param_2 + 0xc);
        *param_2 = *local_178;
        param_2[1] = puVar11[-0xc];
        param_2[2] = puVar11[-0xb];
        *(undefined1 *)(param_2 + 3) = *(undefined1 *)(puVar11 + -10);
        param_2[4] = puVar11[-9];
        param_2[5] = puVar11[-8];
        param_2[6] = puVar11[-7];
        *(undefined4 *)(param_2 + 7) = *(undefined4 *)(puVar11 + -6);
        *(undefined4 *)(puVar11 + -6) = 0;
        param_2[8] = puVar11[-5];
        param_2[9] = puVar11[-4];
        local_68 = uVar29;
        local_60 = uVar25;
        local_58 = uVar24;
        local_50 = uVar10;
        local_48 = uVar23;
        local_40 = uVar22;
        local_30 = uVar6;
        local_28 = uVar21;
        local_20 = uVar14;
        local_10 = uVar7;
        local_8 = uVar8;
        if ((0x40 < *(uint *)(param_2 + 0xb)) && ((void *)param_2[10] != (void *)0x0)) {
          operator_delete__((void *)param_2[10]);
        }
        param_2[10] = puVar11[-3];
        *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(puVar11 + -2);
        *(undefined4 *)(puVar11 + -2) = 0;
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(puVar11 + -1);
        *local_178 = uVar29;
        puVar11[-0xc] = uVar25;
        puVar11[-0xb] = uVar24;
        *(undefined1 *)(puVar11 + -10) = uVar10;
        puVar11[-9] = uVar23;
        puVar11[-8] = uVar22;
        if ((0x40 < *(uint *)(puVar11 + -6)) && ((void *)puVar11[-7] != (void *)0x0)) {
          operator_delete__((void *)puVar11[-7]);
        }
        puVar11[-7] = local_38;
        *(undefined4 *)(puVar11 + -6) = uVar6;
        local_30 = 0;
        puVar11[-5] = uVar21;
        puVar11[-4] = uVar14;
        if ((0x40 < *(uint *)(puVar11 + -2)) && ((void *)puVar11[-3] != (void *)0x0)) {
          operator_delete__((void *)puVar11[-3]);
        }
        puVar27 = param_2 + 0xd;
        puVar11[-3] = local_18;
        *(undefined4 *)(puVar11 + -2) = uVar7;
        *(undefined4 *)(puVar11 + -1) = uVar8;
      } while( true );
    }
LAB_00bf3bd8:
    local_e0 = param_1 + 8;
    local_e8 = param_1 + 4;
    local_100 = param_1 + 10;
    local_170 = param_1 + 6;
    lVar13 = (lVar13 >> 3) * 0x4ec4ec4ec4ec4ec5;
    lVar26 = lVar13 + -2 >> 1;
    puVar28 = param_1 + lVar26 * 0xd + 6;
    while( true ) {
      local_68 = puVar28[-6];
      local_60 = puVar28[-5];
      local_58 = puVar28[-4];
      local_50 = *(undefined1 *)(puVar28 + -3);
      local_48 = puVar28[-2];
      local_40 = puVar28[-1];
      local_38 = (void *)*puVar28;
      local_28 = puVar28[2];
      local_20 = puVar28[3];
      local_18 = (void *)puVar28[4];
      local_10 = *(uint *)(puVar28 + 5);
      local_8 = *(undefined4 *)(puVar28 + 6);
      local_30 = *(uint *)(puVar28 + 1);
      *(undefined4 *)(puVar28 + 5) = 0;
      *(undefined4 *)(puVar28 + 1) = 0;
      FUN_00bf0e98(param_1,lVar26,lVar13,&local_68);
      if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
      if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
        operator_delete__(local_38);
      }
      if (lVar26 == 0) break;
      lVar26 = lVar26 + -1;
      puVar28 = puVar28 + -0xd;
    }
    do {
      puVar28 = param_2 + -0xd;
      uVar12 = *(uint *)(param_2 + -6);
      *(undefined4 *)(param_2 + -6) = 0;
      uVar9 = *(uint *)(param_2 + -2);
      *(undefined4 *)(param_2 + -2) = 0;
      uVar29 = *puVar28;
      *puVar28 = *param_1;
      uVar25 = param_2[-0xc];
      param_2[-0xc] = param_1[1];
      pvVar18 = (void *)param_2[-7];
      pvVar16 = (void *)param_2[-3];
      uVar24 = param_2[-0xb];
      uVar10 = *(undefined1 *)(param_2 + -10);
      uVar23 = param_2[-9];
      uVar22 = param_2[-8];
      uVar21 = param_2[-5];
      uVar14 = param_2[-4];
      uVar6 = *(undefined4 *)(param_2 + -1);
      param_2[-0xb] = param_1[2];
      *(undefined1 *)(param_2 + -10) = *(undefined1 *)(param_1 + 3);
      param_2[-9] = *local_e8;
      param_2[-8] = param_1[5];
      param_2[-7] = *local_170;
      *(undefined4 *)(param_2 + -6) = *(undefined4 *)(param_1 + 7);
      *(undefined4 *)(param_1 + 7) = 0;
      param_2[-5] = *local_e0;
      param_2[-4] = param_1[9];
      if ((0x40 < *(uint *)(param_2 + -2)) && ((void *)param_2[-3] != (void *)0x0)) {
        operator_delete__((void *)param_2[-3]);
      }
      param_2[-3] = *local_100;
      *(undefined4 *)(param_2 + -2) = *(undefined4 *)(param_1 + 0xb);
      *(undefined4 *)(param_1 + 0xb) = 0;
      *(undefined4 *)(param_2 + -1) = *(undefined4 *)(param_1 + 0xc);
      local_68 = uVar29;
      local_60 = uVar25;
      local_58 = uVar24;
      local_50 = uVar10;
      local_48 = uVar23;
      local_40 = uVar22;
      local_38 = pvVar18;
      local_30 = uVar12;
      local_28 = uVar21;
      local_20 = uVar14;
      local_18 = pvVar16;
      local_10 = uVar9;
      local_8 = uVar6;
      FUN_00bf0e98(param_1,0,((long)puVar28 - (long)param_1 >> 3) * 0x4ec4ec4ec4ec4ec5,&local_68);
      if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
      if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
        operator_delete__(local_38);
      }
      param_2 = puVar28;
    } while (0xcf < (long)puVar28 - (long)param_1);
  }
  return;
LAB_00bf3530:
  FUN_00bf2c64(param_2,local_110,local_108,param_4);
  lVar13 = (long)param_2 - (long)param_1;
  if (lVar13 < 0x6e8) {
    return;
  }
  if (local_108 == 0) goto LAB_00bf3bd8;
  local_110 = param_2;
  goto LAB_00bf2ce4;
}

