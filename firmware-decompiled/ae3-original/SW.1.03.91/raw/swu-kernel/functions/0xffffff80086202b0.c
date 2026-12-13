// 功能：功能未能确认；根据 bVar11 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086202b0
// address: 0xffffff80086202b0
// body: available
// range: 0xffffff80086202b0-0xffffff800862033b inclusive
// range: 0xffffff8008620340-0xffffff80086203b3 inclusive
// range: 0xffffff80086203b8-0xffffff80086204eb inclusive
// range: 0xffffff80086204f0-0xffffff800862086b inclusive
// range: 0xffffff8008620870-0xffffff800862099b inclusive
// range: 0xffffff80086209a0-0xffffff8008620dd3 inclusive
// range: 0xffffff8008620dd8-0xffffff8008621723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80086202b0(undefined8 *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  char *pcVar18;
  long *plVar19;
  long *plVar20;
  undefined2 *puVar21;
  uint uVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  byte *pbVar25;
  long *plVar26;
  undefined2 local_38;
  undefined1 local_36;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 local_2a;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined1 local_22;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  plVar20 = (long *)*param_1;
  lVar15 = *plVar20;
  if (*(int *)(param_2 + 0x78) == 0) {
    uVar14 = 0xffffffac;
    goto LAB_ffffff8008620c88;
  }
  cVar3 = '\x05';
  if (((uint)*(undefined8 *)(*(long *)(lVar15 + 0x540) + 0xf08) >> 0x17 & 1) == 0)
  goto LAB_ffffff8008620300;
  bVar11 = **(byte **)(param_2 + 200);
  FUN_ffffff80084cc610(param_2,1);
  if (0xe < bVar11) {
LAB_ffffff8008620394:
    FUN_ffffff8008621d20
              (s__s_unexpected_SMP_command_0x_02x_ffffff80087ed1a8,*(long *)(lVar15 + 0x540) + 0x38,
               bVar11,lVar15 + 0x14);
    goto switchD_ffffff80086203cc_caseD_e;
  }
  if (param_1[0x61] == 0) {
    if (bVar11 != 1 && bVar11 != 0xb) goto LAB_ffffff8008620394;
  }
  else {
    iVar4 = FUN_ffffff800826f4f0(bVar11,param_1[0x61] + 0x68);
    if (iVar4 == 0) goto LAB_ffffff8008620394;
  }
  switch(bVar11) {
  case 1:
    cVar3 = '\n';
    if (5 < *(uint *)(param_2 + 0x78)) {
      cVar3 = '\a';
      if (*(char *)(*plVar20 + 0x36) == '\x01') {
        lVar15 = *(long *)(*plVar20 + 0x540);
        pbVar25 = *(byte **)(param_2 + 200);
        puVar17 = *(undefined8 **)(plVar20[0x23] + 0x308);
        if ((puVar17 == (undefined8 *)0x0) &&
           (puVar17 = (undefined8 *)FUN_ffffff800861db30(plVar20), puVar17 == (undefined8 *)0x0)) {
          cVar3 = '\b';
        }
        else {
          uVar10 = 7;
          if ((*(ulong *)(lVar15 + 0xf08) & 0x10000) != 0) {
            uVar10 = 0x1f;
          }
          uVar10 = (int)(char)pbVar25[2] & uVar10;
          if ((((uint)*(undefined8 *)(lVar15 + 0xf08) >> 5 & 1) != 0) ||
             (cVar3 = '\x05', (uVar10 & 1) == 0)) {
            if ((((uint)*(undefined8 *)(lVar15 + 0xf08) >> 0x11 & 1) != 0) &&
               ((uVar10 >> 3 & 1) == 0)) goto LAB_ffffff8008620994;
            *(undefined1 *)(puVar17 + 0xe) = 1;
            *(undefined4 *)((long)puVar17 + 0x71) = *(undefined4 *)pbVar25;
            *(undefined4 *)((long)puVar17 + 0x73) = *(undefined4 *)(pbVar25 + 2);
            FUN_ffffff80084cc610(param_2,6);
            if (pbVar25[1] == 1) {
              FUN_ffffff800826f480(0xb,puVar17 + 0x25);
            }
            if (*(char *)(*plVar20 + 0x35) == '\x01') {
              if ((((uint)*(undefined8 *)(*plVar20 + 0xa0) >> 9 & 1) != 0) ||
                 (cVar3 = '\x0e', (*(ulong *)(lVar15 + 0xf08) >> 0x24 & 1) != 0)) {
                FUN_ffffff800826f480(5,puVar17 + 0x25);
                FUN_ffffff800861e3d8(*puVar17,(long)puVar17 + 0xdf,pbVar25,&local_10);
                bVar11 = pbVar25[3];
                if (local_10._3_1_ < pbVar25[3]) {
                  bVar11 = local_10._3_1_;
                }
                if (bVar11 <= *(byte *)(*(long *)(*(long *)(*(long *)(*plVar20 + 0x540) + 0xa88) +
                                                 0x308) + 0x72) && 6 < bVar11) {
                  *(byte *)(*(long *)(plVar20[0x23] + 0x308) + 0xde) = bVar11;
                  *(undefined1 *)((long)puVar17 + 0x77) = 2;
                  *(byte *)((long)puVar17 + 0xdf) = *(byte *)((long)puVar17 + 0xdf) & 0xf6;
                  *(undefined4 *)(puVar17 + 0xf) = (undefined4)local_10;
                  *(undefined4 *)((long)puVar17 + 0x7a) = local_10._2_4_;
                  FUN_ffffff800861e5e8(plVar20[0x23],2,6,&local_10);
                  FUN_ffffff800861ef58(puVar17);
                  goto switchD_ffffff80086203cc_caseD_e;
                }
                goto LAB_ffffff8008620f64;
              }
            }
            else {
              FUN_ffffff800861f908(plVar20,plVar20[0x23],pbVar25,&local_10,uVar10);
              if ((local_10._2_1_ >> 3 & 1) != 0) {
                FUN_ffffff800826f480(5,puVar17 + 0x25);
              }
              lVar15 = *plVar20;
              uVar22 = 2;
              if ((*(char *)(lVar15 + 0x5e) != '\x03') && ((uVar10 >> 2 & 1) != 0)) {
                uVar22 = (uVar10 >> 3 & 1) + 3;
              }
              if (*(byte *)(lVar15 + 0x5b) < uVar22) {
                *(char *)(lVar15 + 0x5b) = (char)uVar22;
                lVar15 = *plVar20;
              }
              if (*(byte *)(lVar15 + 0x5b) < 3) {
LAB_ffffff800862141c:
                bVar11 = pbVar25[3];
                if (local_10._3_1_ < pbVar25[3]) {
                  bVar11 = local_10._3_1_;
                }
                if (*(byte *)(*(long *)(*(long *)(*(long *)(lVar15 + 0x540) + 0xa88) + 0x308) + 0x72
                             ) < bVar11 || bVar11 < 7) goto LAB_ffffff8008620f64;
                *(byte *)(*(long *)(plVar20[0x23] + 0x308) + 0xde) = bVar11;
                FUN_ffffff80083592f0((long)puVar17 + 0x7e,0x10);
                *(undefined1 *)((long)puVar17 + 0x77) = 2;
                *(undefined4 *)(puVar17 + 0xf) = (undefined4)local_10;
                *(undefined4 *)((long)puVar17 + 0x7a) = local_10._2_4_;
                FUN_ffffff800861e5e8(plVar20[0x23],2,6,&local_10);
                FUN_ffffff800826f450(4,puVar17 + 0x25);
                FUN_ffffff800826f480(3,puVar17 + 0xd);
                if (((uint)puVar17[0x25] >> 5 & 1) != 0) {
                  FUN_ffffff800826f480(0xc,puVar17 + 0xd);
                  *(byte *)((long)puVar17 + 0xdf) = *(byte *)((long)puVar17 + 0xdf) & 0xf6;
                  goto switchD_ffffff80086203cc_caseD_e;
                }
                iVar4 = FUN_ffffff800861fb40(*plVar20,plVar20[0x23],uVar10,local_10 & 0xff,*pbVar25)
                ;
                if (iVar4 == 0) goto switchD_ffffff80086203cc_caseD_e;
                cVar3 = '\b';
              }
              else {
                bVar11 = *(byte *)(lVar15 + 0x5e);
                bVar1 = *pbVar25;
                if (bVar11 < 5 && bVar1 < 5) {
                  if (((uint)puVar17[0x25] >> 5 & 1) == 0) {
                    bVar11 = (&DAT_ffffff800870dc98)[(ulong)bVar1 * 5 + (ulong)bVar11];
                  }
                  else {
                    bVar11 = (&DAT_ffffff800870dc78)[(ulong)bVar1 * 5 + (ulong)bVar11];
                  }
                  if (1 < bVar11) goto LAB_ffffff800862141c;
                }
LAB_ffffff8008620994:
                cVar3 = '\x03';
              }
            }
          }
        }
      }
    }
    break;
  case 2:
    cVar3 = '\n';
    if (5 < *(uint *)(param_2 + 0x78)) {
      cVar3 = '\a';
      if (*(char *)(*plVar20 + 0x36) == '\0') {
        lVar15 = *(long *)(*plVar20 + 0x540);
        pbVar25 = *(byte **)(param_2 + 200);
        plVar26 = *(long **)(plVar20[0x23] + 0x308);
        FUN_ffffff80084cc610(param_2,6);
        bVar11 = *(byte *)((long)plVar26 + 0x74);
        if (pbVar25[3] < *(byte *)((long)plVar26 + 0x74)) {
          bVar11 = pbVar25[3];
        }
        if (bVar11 <= *(byte *)(*(long *)(*(long *)(*(long *)(*plVar20 + 0x540) + 0xa88) + 0x308) +
                               0x72) && 6 < bVar11) {
          *(byte *)(*(long *)(plVar20[0x23] + 0x308) + 0xde) = bVar11;
          uVar10 = 7;
          if ((*(ulong *)(lVar15 + 0xf08) & 0x10000) != 0) {
            uVar10 = 0x1f;
          }
          uVar10 = (int)(char)pbVar25[2] & uVar10;
          if ((((uint)*(undefined8 *)(lVar15 + 0xf08) >> 0x11 & 1) != 0) && ((uVar10 >> 3 & 1) == 0)
             ) goto LAB_ffffff8008620994;
          if (pbVar25[1] == 1) {
            FUN_ffffff800826f480(0xb,plVar26 + 0x25);
          }
          *(undefined1 *)((long)plVar26 + 0x77) = 2;
          *(undefined4 *)(plVar26 + 0xf) = *(undefined4 *)pbVar25;
          *(undefined4 *)((long)plVar26 + 0x7a) = *(undefined4 *)(pbVar25 + 2);
          bVar11 = *(byte *)((long)plVar26 + 0xdf) & pbVar25[5];
          *(byte *)((long)plVar26 + 0xdf) = bVar11;
          lVar15 = *plVar20;
          if (*(char *)(lVar15 + 0x35) == '\x01') {
            *(byte *)((long)plVar26 + 0xdf) = bVar11 & 0xf6;
            FUN_ffffff800861ef58(plVar26);
            goto switchD_ffffff80086203cc_caseD_e;
          }
          if (((*(byte *)((long)plVar26 + 0x73) >> 3 & 1) == 0) || ((uVar10 >> 3 & 1) == 0)) {
            if (3 < *(byte *)(lVar15 + 0x5b)) {
              *(undefined1 *)(lVar15 + 0x5b) = 3;
              lVar15 = *plVar20;
            }
          }
          else {
            FUN_ffffff800826f480(5,plVar26 + 0x25);
            lVar15 = *plVar20;
          }
          if (2 < *(byte *)(lVar15 + 0x5b)) {
            bVar11 = *(byte *)((long)plVar26 + 0x71);
            cVar3 = '\x03';
            bVar1 = *pbVar25;
            if (4 < bVar11 || 4 < bVar1) break;
            if (((uint)plVar26[0x25] >> 5 & 1) == 0) {
              bVar11 = (&DAT_ffffff800870dc98)[(ulong)bVar1 * 5 + (ulong)bVar11];
            }
            else {
              bVar11 = (&DAT_ffffff800870dc78)[(ulong)bVar1 * 5 + (ulong)bVar11];
            }
            if (bVar11 < 2) goto LAB_ffffff8008620994;
          }
          FUN_ffffff80083592f0((long)plVar26 + 0x7e,0x10);
          bVar11 = *(byte *)((long)plVar26 + 0xdf) & pbVar25[5];
          *(byte *)((long)plVar26 + 0xdf) = bVar11;
          if (((uint)plVar26[0x25] >> 5 & 1) != 0) {
            *(byte *)((long)plVar26 + 0xdf) = bVar11 & 0xf6;
            FUN_ffffff800826f480(0xc,plVar26 + 0xd);
            cVar3 = FUN_ffffff800861eb38(plVar26);
            goto joined_r0xffffff8008621268;
          }
          iVar4 = FUN_ffffff800861fb40
                            (*plVar20,plVar20[0x23],uVar10 | *(byte *)((long)plVar26 + 0x73),
                             *(undefined1 *)((long)plVar26 + 0x71),*pbVar25);
          if (iVar4 != 0) goto LAB_ffffff8008620574;
          FUN_ffffff800826f480(1,plVar26 + 0x25);
          if ((plVar26[0x25] & 1U) == 0) goto switchD_ffffff80086203cc_caseD_e;
LAB_ffffff8008621164:
          cVar3 = FUN_ffffff800861ea58(plVar26);
          goto joined_r0xffffff8008621268;
        }
LAB_ffffff8008620f64:
        cVar3 = '\x06';
      }
    }
    break;
  case 3:
    cVar3 = '\n';
    if (0xf < *(uint *)(param_2 + 0x78)) {
      plVar26 = *(long **)(plVar20[0x23] + 0x308);
      uVar14 = (*(undefined8 **)(param_2 + 200))[1];
      *(undefined8 *)((long)plVar26 + 0x9e) = **(undefined8 **)(param_2 + 200);
      *(undefined8 *)((long)plVar26 + 0xa6) = uVar14;
      FUN_ffffff80084cc610(param_2,0x10);
      if (((uint)plVar26[0x25] >> 5 & 1) == 0) {
LAB_ffffff8008620e48:
        if (*(char *)(*plVar20 + 0x37) == '\0') {
          if ((plVar26[0x25] & 1U) == 0) {
            FUN_ffffff800826f480(1,plVar26 + 0x25);
            goto switchD_ffffff80086203cc_caseD_e;
          }
          goto LAB_ffffff8008621164;
        }
        lVar15 = plVar20[0x23];
      }
      else {
        if (((uint)plVar26[0x25] >> 6 & 1) == 0) {
          FUN_ffffff8008621d20(s_Unexpected_SMP_Pairing_Confirm_ffffff80087ed0a8);
          plVar19 = (long *)*plVar26;
          if (*(char *)(*plVar19 + 0x37) != '\0') goto LAB_ffffff8008620574;
          lVar15 = *(long *)(*plVar19 + 0x540);
          if (((uint)*(undefined8 *)(lVar15 + 0xf08) >> 0x11 & 1) == 0) {
            FUN_ffffff8008621d20(s_Trying_to_fall_back_to_legacy_SM_ffffff80087ed100);
            *(byte *)((long)plVar26 + 0xdf) =
                 *(byte *)((long)plVar26 + 0x75) & *(byte *)((long)plVar26 + 0x7d);
            bVar11 = 7;
            if ((*(ulong *)(lVar15 + 0xf08) & 0x10000) != 0) {
              bVar11 = 0x1f;
            }
            iVar4 = FUN_ffffff800861fb40
                              (*plVar19,plVar19[0x23],*(byte *)((long)plVar26 + 0x73) & bVar11,
                               (char)plVar26[0xf],*(undefined1 *)((long)plVar26 + 0x71));
            if (iVar4 == 0) {
              FUN_ffffff800826f450(5,plVar26 + 0x25);
              goto LAB_ffffff8008620e48;
            }
            cVar3 = '\b';
            FUN_ffffff8008621d20(s_Failed_to_fall_back_to_legacy_SM_ffffff80087ed128);
          }
          else {
            cVar3 = '\b';
            FUN_ffffff8008621d20(s_Refusing_SMP_SC__>_legacy_fallba_ffffff80087ed0c8);
          }
          break;
        }
        if ((char)plVar26[0x26] == '\x02' || (char)plVar26[0x26] == '\x05') {
          cVar3 = FUN_ffffff800861e870(plVar26,3);
          goto joined_r0xffffff8008621268;
        }
        if (*(char *)(*(long *)*plVar26 + 0x37) == '\0') goto switchD_ffffff80086203cc_caseD_e;
        lVar15 = ((long *)*plVar26)[0x23];
      }
      FUN_ffffff800861e5e8(lVar15,4,0x10,(long)plVar26 + 0x7e);
      FUN_ffffff800826f480(4,plVar26 + 0xd);
      goto switchD_ffffff80086203cc_caseD_e;
    }
    break;
  case 4:
    cVar3 = '\n';
    if (0xf < *(uint *)(param_2 + 0x78)) {
      lVar15 = *plVar20;
      puVar6 = *(undefined8 **)(plVar20[0x23] + 0x308);
      uVar14 = (*(undefined8 **)(param_2 + 200))[1];
      puVar17 = (undefined8 *)((long)puVar6 + 0x8e);
      *puVar17 = **(undefined8 **)(param_2 + 200);
      *(undefined8 *)((long)puVar6 + 0x96) = uVar14;
      FUN_ffffff80084cc610(param_2,0x10);
      if (((uint)puVar6[0x25] >> 5 & 1) == 0) {
        plVar26 = (long *)*puVar6;
        uVar8 = puVar6[0x41];
        lVar15 = *plVar26;
        if ((uVar8 != 0) && (uVar8 < 0xfffffffffffff001)) {
          lVar16 = (long)puVar6 + 0xae;
          iVar4 = FUN_ffffff800861e4a8
                            (uVar8,lVar16,puVar17,puVar6 + 0xe,(long)puVar6 + 0x77,
                             *(undefined1 *)(lVar15 + 0x28),lVar15 + 0x22,
                             *(undefined1 *)(lVar15 + 0x2f),lVar15 + 0x29,&local_20);
          if (iVar4 == 0) {
            lVar5 = FUN_ffffff8008234790((long)puVar6 + 0x9e,&local_20,0x10);
            if (lVar5 != 0) {
              cVar3 = '\x04';
              FUN_ffffff8008621d20(s_Pairing_failed__confirmation_val_ffffff80087ed150);
              break;
            }
            if (*(char *)(lVar15 + 0x37) == '\0') {
              FUN_ffffff800861e5e8(plVar26[0x23],4,0x10,(long)puVar6 + 0x7e);
              local_10 = *(ulong *)((long)puVar6 + 0x8e);
              local_8 = *(undefined8 *)((long)puVar6 + 0x7e);
              iVar4 = FUN_ffffff800861d2b8(puVar6[0x41],lVar16,&local_10);
              if (iVar4 != 0) {
                FUN_ffffff8008621d20(s_Encrypt_data_error_ffffff80087ed038);
              }
              FUN_ffffff80085f3b40
                        (*(undefined8 *)(lVar15 + 0x540),lVar15 + 0x14,
                         *(undefined1 *)(lVar15 + 0x1a),0,*(char *)(lVar15 + 0x5b) == '\x03',
                         &local_10,*(undefined1 *)((long)puVar6 + 0xde),0,0);
              goto switchD_ffffff80086203cc_caseD_e;
            }
            local_10 = *(ulong *)((long)puVar6 + 0x7e);
            local_8 = *(undefined8 *)((long)puVar6 + 0x8e);
            iVar4 = FUN_ffffff800861d2b8(puVar6[0x41],lVar16,&local_10);
            if (iVar4 != 0) {
              FUN_ffffff8008621d20(s_Encrypt_data_error_ffffff80087ed038);
            }
            iVar4 = FUN_ffffff800826f530(2,lVar15 + 0xa0);
            if (iVar4 == 0) {
              FUN_ffffff80085f6380(lVar15,0,0,&local_10,*(undefined1 *)((long)puVar6 + 0xde));
              *(undefined1 *)(lVar15 + 0x5d) = *(undefined1 *)((long)puVar6 + 0xde);
              FUN_ffffff800826f480(0x10,lVar15 + 0xa0);
              goto switchD_ffffff80086203cc_caseD_e;
            }
          }
        }
        goto LAB_ffffff8008620574;
      }
      if (*(char *)(lVar15 + 0x37) == '\0') {
        cVar3 = *(char *)(puVar6 + 0x26);
        lVar16 = (long)puVar6 + 0x192;
        lVar5 = (long)puVar6 + 0x132;
        puVar23 = (undefined8 *)((long)puVar6 + 0x7e);
        puVar13 = puVar17;
        if (cVar3 == '\x04') {
          FUN_ffffff800861e5e8(plVar20[0x23],4,0x10,puVar23);
        }
        else {
          if (cVar3 == '\x05' || cVar3 == '\x02') goto LAB_ffffff80086211ec;
          FUN_ffffff800861e5e8(plVar20[0x23],4,0x10,puVar23);
        }
LAB_ffffff8008620f0c:
        FUN_ffffff800826f480(0xd,puVar6 + 0xd);
      }
      else {
        cVar3 = *(char *)(puVar6 + 0x26);
        lVar16 = (long)puVar6 + 0x132;
        lVar5 = (long)puVar6 + 0x192;
        puVar13 = (undefined8 *)((long)puVar6 + 0x7e);
        puVar23 = puVar17;
        if (cVar3 == '\x04') goto LAB_ffffff8008620f0c;
        if (cVar3 == '\x05' || cVar3 == '\x02') {
LAB_ffffff80086211ec:
          cVar3 = FUN_ffffff800861e870(puVar6,4);
          goto joined_r0xffffff8008621268;
        }
        cVar3 = '\b';
        iVar4 = FUN_ffffff800861d600(puVar6[0x42],lVar5,lVar16,puVar17,0,&local_10);
        if (iVar4 != 0) break;
        cVar3 = '\x04';
        lVar7 = FUN_ffffff8008234790((long)puVar6 + 0x9e,&local_10,0x10);
        if (lVar7 != 0) break;
      }
      iVar4 = FUN_ffffff800861d690(puVar6,(long)puVar6 + 0x1f2,(long)puVar6 + 0xae);
      if (iVar4 == 0) {
        if ((*(byte *)(puVar6 + 0x26) & 0xfb) == 0) {
          if (*(char *)(lVar15 + 0x37) != '\0') {
            FUN_ffffff800861e760(puVar6);
            FUN_ffffff800826f480(0xd,puVar6 + 0xd);
          }
          goto switchD_ffffff80086203cc_caseD_e;
        }
        iVar4 = FUN_ffffff800861d950(puVar6[0x42],lVar16,lVar5,puVar13,puVar23,&local_10);
        if ((iVar4 == 0) &&
           (iVar4 = FUN_ffffff800860bb40
                              (*(undefined8 *)(lVar15 + 0x540),lVar15 + 0x14,
                               *(undefined1 *)(lVar15 + 0x35),*(undefined1 *)(lVar15 + 0x1a),
                               local_10 & 0xffffffff,0), iVar4 == 0)) {
          FUN_ffffff800826f480(8,puVar6 + 0x25);
          goto switchD_ffffff80086203cc_caseD_e;
        }
      }
LAB_ffffff8008620574:
      cVar3 = '\b';
    }
    break;
  case 5:
    uVar14 = 0xffffffff;
    FUN_ffffff800861eee0(plVar20,0);
LAB_ffffff8008620c88:
    if (param_1[0x61] != 0) {
      FUN_ffffff800803d770(param_1[0x61] + 8);
    }
    FUN_ffffff80085f6098(*(undefined8 *)*param_1,5);
    return uVar14;
  case 6:
    cVar3 = '\n';
    if (0xf < *(uint *)(param_2 + 0x78)) {
      puVar17 = *(undefined8 **)(param_2 + 200);
      lVar15 = *(long *)(plVar20[0x23] + 0x308);
      FUN_ffffff800826f480(7,lVar15 + 0x68);
      FUN_ffffff80084cc610(param_2,0x10);
      uVar14 = puVar17[1];
      *(undefined8 *)(lVar15 + 0xae) = *puVar17;
      *(undefined8 *)(lVar15 + 0xb6) = uVar14;
      goto switchD_ffffff80086203cc_caseD_e;
    }
    break;
  case 7:
    cVar3 = '\n';
    if (9 < *(uint *)(param_2 + 0x78)) {
      lVar16 = *plVar20;
      puVar21 = *(undefined2 **)(param_2 + 200);
      lVar15 = *(long *)(plVar20[0x23] + 0x308);
      uVar14 = *(undefined8 *)(lVar16 + 0x540);
      bVar11 = *(byte *)(lVar15 + 0xdf);
      *(byte *)(lVar15 + 0xdf) = bVar11 & 0xfe;
      if ((bVar11 >> 1 & 1) == 0) {
        if ((bVar11 >> 2 & 1) != 0) {
          FUN_ffffff800826f480(10,lVar15 + 0x68);
        }
      }
      else {
        FUN_ffffff800826f480(8,lVar15 + 0x68);
      }
      FUN_ffffff80084cc610(param_2,10);
      uVar14 = FUN_ffffff80085f3b40
                         (uVar14,lVar16 + 0x14,*(undefined1 *)(lVar16 + 0x1a),1,
                          *(char *)(lVar16 + 0x5a) == '\x03',lVar15 + 0xae,
                          *(undefined1 *)(lVar15 + 0xde),*puVar21,*(undefined8 *)(puVar21 + 1));
      *(undefined8 *)(lVar15 + 0x108) = uVar14;
      bVar11 = *(byte *)(lVar15 + 0xdf);
joined_r0xffffff8008620774:
      if ((bVar11 & 7) == 0) {
        FUN_ffffff800861ef58(lVar15);
      }
      goto switchD_ffffff80086203cc_caseD_e;
    }
    break;
  case 8:
    cVar3 = '\n';
    if (0xf < *(uint *)(param_2 + 0x78)) {
      puVar17 = *(undefined8 **)(param_2 + 200);
      lVar15 = *(long *)(plVar20[0x23] + 0x308);
      FUN_ffffff800826f480(9,lVar15 + 0x68);
      FUN_ffffff80084cc610(param_2,0x10);
      uVar14 = puVar17[1];
      *(undefined8 *)(lVar15 + 0xe7) = *puVar17;
      *(undefined8 *)(lVar15 + 0xef) = uVar14;
      goto switchD_ffffff80086203cc_caseD_e;
    }
    break;
  case 9:
    cVar3 = '\n';
    if (6 < *(uint *)(param_2 + 0x78)) {
      pcVar18 = *(char **)(param_2 + 200);
      lVar16 = *plVar20;
      lVar15 = *(long *)(plVar20[0x23] + 0x308);
      bVar11 = *(byte *)(lVar15 + 0xdf);
      *(byte *)(lVar15 + 0xdf) = bVar11 & 0xfd;
      if ((bVar11 >> 2 & 1) != 0) {
        FUN_ffffff800826f480(10,lVar15 + 0x68);
      }
      FUN_ffffff80084cc610(param_2,7);
      local_10 = (ulong)local_10._6_2_ << 0x30;
      iVar4 = FUN_ffffff8008270110(pcVar18 + 1,&local_10,6);
      if ((iVar4 == 0) || ((*pcVar18 != '\0' && ((pcVar18[6] & 0xc0U) != 0xc0)))) {
        FUN_ffffff8008621d20(s_Ignoring_IRK_with_no_identity_ad_ffffff80087ed180);
      }
      else {
        *(undefined4 *)(lVar15 + 0xe0) = *(undefined4 *)(pcVar18 + 1);
        *(undefined4 *)(lVar15 + 0xe2) = *(undefined4 *)(pcVar18 + 3);
        cVar3 = *pcVar18;
        *(char *)(lVar15 + 0xe6) = cVar3;
        uVar2 = (ushort)(local_20 >> 0x30);
        if ((*(char *)(lVar16 + 0x1a) == '\x01') && ((*(byte *)(lVar16 + 0x19) & 0xc0) == 0x40)) {
          local_20 = CONCAT26(uVar2,CONCAT42(*(undefined4 *)(lVar16 + 0x16),
                                             (short)*(undefined4 *)(lVar16 + 0x14)));
        }
        else {
          local_20 = (ulong)uVar2 << 0x30;
        }
        uVar14 = FUN_ffffff80085f3c40
                           (*(undefined8 *)(*plVar20 + 0x540),lVar15 + 0xe0,cVar3,lVar15 + 0xe7,
                            &local_20);
        *(undefined8 *)(lVar15 + 0x118) = uVar14;
      }
      bVar11 = *(byte *)(lVar15 + 0xdf);
      goto joined_r0xffffff8008620774;
    }
    break;
  case 10:
    cVar3 = '\n';
    if (0xf < *(uint *)(param_2 + 0x78)) {
      puVar17 = *(undefined8 **)(param_2 + 200);
      lVar16 = *(long *)(plVar20[0x23] + 0x308);
      *(byte *)(lVar16 + 0xdf) = *(byte *)(lVar16 + 0xdf) & 0xfb;
      FUN_ffffff80084cc610(param_2,0x10);
      lVar15 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
      if (lVar15 != 0) {
        if (*(byte *)(*plVar20 + 0x5a) < 3) {
          *(undefined1 *)(lVar15 + 7) = 1;
        }
        else {
          *(undefined1 *)(lVar15 + 7) = 3;
        }
        uVar14 = puVar17[1];
        *(undefined8 *)(lVar15 + 8) = *puVar17;
        *(undefined8 *)(lVar15 + 0x10) = uVar14;
      }
      *(long *)(lVar16 + 0xf8) = lVar15;
      FUN_ffffff800861ef58(lVar16);
      goto switchD_ffffff80086203cc_caseD_e;
    }
    break;
  case 0xb:
    cVar3 = '\n';
    if (*(int *)(param_2 + 0x78) != 0) {
      lVar15 = *plVar20;
      cVar3 = '\a';
      if (*(char *)(lVar15 + 0x36) == '\0') {
        lVar16 = *(long *)(lVar15 + 0x540);
        uVar10 = 7;
        if ((*(ulong *)(lVar16 + 0xf08) & 0x10000) != 0) {
          uVar10 = 0x1f;
        }
        uVar10 = (int)**(char **)(param_2 + 200) & uVar10;
        if ((((uint)*(undefined8 *)(lVar16 + 0xf08) >> 0x11 & 1) == 0) ||
           (cVar3 = '\x03', (uVar10 >> 3 & 1) != 0)) {
          uVar22 = 2;
          if ((*(char *)(lVar15 + 0x5e) != '\x03') && ((uVar10 >> 2 & 1) != 0)) {
            uVar22 = (uVar10 >> 3 & 1) + 3;
          }
          cVar3 = FUN_ffffff8008620220(lVar15,uVar22,1);
          if (cVar3 != '\0') {
            FUN_ffffff800861f628(*plVar20,*(undefined1 *)(lVar15 + 0x5a));
            goto switchD_ffffff80086203cc_caseD_e;
          }
          if (*(byte *)(lVar15 + 0x5b) < uVar22) {
            *(char *)(lVar15 + 0x5b) = (char)uVar22;
          }
          cVar3 = FUN_ffffff800861f628(*plVar20,*(undefined1 *)(lVar15 + 0x5b));
          if (cVar3 != '\0') goto switchD_ffffff80086203cc_caseD_e;
          lVar15 = FUN_ffffff800861db30(plVar20);
          if (lVar15 == 0) goto LAB_ffffff8008620574;
          if ((((uint)*(undefined8 *)(lVar16 + 0xf08) >> 5 & 1) != 0) ||
             (cVar3 = '\x05', (uVar10 & 1) == 0)) {
            FUN_ffffff80084cc610(param_2,1);
            local_10 = local_10 & 0xffff000000000000;
            FUN_ffffff800861f908(plVar20,plVar20[0x23],&local_10,0,uVar10);
            *(undefined1 *)(lVar15 + 0x70) = 1;
            *(undefined4 *)(lVar15 + 0x71) = (undefined4)local_10;
            *(undefined4 *)(lVar15 + 0x73) = local_10._2_4_;
            FUN_ffffff800861e5e8(plVar20[0x23],1,6,&local_10);
            FUN_ffffff800826f480(2,lVar15 + 0x68);
            goto switchD_ffffff80086203cc_caseD_e;
          }
        }
      }
    }
    break;
  case 0xc:
    cVar3 = '\n';
    if (0x3f < *(uint *)(param_2 + 0x78)) {
      puVar6 = *(undefined8 **)(param_2 + 200);
      lVar15 = *plVar20;
      puVar13 = *(undefined8 **)(plVar20[0x23] + 0x308);
      uVar14 = puVar6[1];
      puVar17 = (undefined8 *)((long)puVar13 + 0x192);
      uVar24 = *(undefined8 *)(lVar15 + 0x540);
      *puVar17 = *puVar6;
      *(undefined8 *)((long)puVar13 + 0x19a) = uVar14;
      uVar14 = puVar6[3];
      *(undefined8 *)((long)puVar13 + 0x1a2) = puVar6[2];
      *(undefined8 *)((long)puVar13 + 0x1aa) = uVar14;
      uVar14 = puVar6[5];
      *(undefined8 *)((long)puVar13 + 0x1b2) = puVar6[4];
      *(undefined8 *)((long)puVar13 + 0x1ba) = uVar14;
      uVar14 = puVar6[7];
      *(undefined8 *)((long)puVar13 + 0x1c2) = puVar6[6];
      *(undefined8 *)((long)puVar13 + 0x1ca) = uVar14;
      if (((uint)puVar13[0x25] >> 10 & 1) != 0) {
        iVar4 = FUN_ffffff800861d600(puVar13[0x42],puVar17,puVar17,(long)puVar13 + 0xbe,0,&local_10)
        ;
        if (iVar4 != 0) goto LAB_ffffff8008620574;
        cVar3 = '\x04';
        lVar16 = FUN_ffffff8008234790(&local_10,(long)puVar13 + 0x9e,0x10);
        if (lVar16 != 0) break;
      }
      if ((*(char *)(lVar15 + 0x37) != '\0') ||
         (cVar3 = FUN_ffffff800861eb38(puVar13), cVar3 == '\0')) {
        cVar3 = FUN_ffffff8008623720(puVar17,(long)puVar13 + 0x172,(long)puVar13 + 0x1d2);
        if (cVar3 == '\0') goto LAB_ffffff8008620574;
        puVar6 = puVar13 + 0x25;
        FUN_ffffff800826f480(6,puVar6);
        if ((((uint)puVar13[0x25] >> 10 & 1) == 0) && (((uint)puVar13[0x25] >> 0xb & 1) == 0)) {
          if (*(char *)(*(long *)*puVar13 + 0x37) == '\0') {
            pbVar25 = (byte *)(puVar13 + 0xf);
            pbVar9 = (byte *)((long)puVar13 + 0x71);
          }
          else {
            pbVar25 = (byte *)((long)puVar13 + 0x71);
            pbVar9 = (byte *)(puVar13 + 0xf);
          }
          bVar11 = *pbVar25;
          if (((pbVar25[2] | pbVar9[2]) >> 2 & 1) == 0) {
            *(undefined1 *)(puVar13 + 0x26) = 0;
          }
          else {
            if (bVar11 < 5 && *pbVar9 < 5) {
              lVar16 = (ulong)*pbVar9 * 5;
              if (((uint)puVar13[0x25] >> 5 & 1) == 0) {
                bVar11 = (&DAT_ffffff800870dc98)[lVar16 + (ulong)bVar11];
              }
              else {
                bVar11 = (&DAT_ffffff800870dc78)[lVar16 + (ulong)bVar11];
              }
              if (bVar11 != 1) {
                *(byte *)(puVar13 + 0x26) = bVar11;
                if (1 < bVar11) goto LAB_ffffff8008620cd0;
                goto LAB_ffffff8008621630;
              }
            }
            *(byte *)(puVar13 + 0x26) = (byte)((ulong)puVar13[0x25] >> 4) & 1 ^ 1;
          }
LAB_ffffff8008621630:
          *(undefined1 *)(lVar15 + 0x5b) = 2;
        }
        else {
          *(undefined1 *)(puVar13 + 0x26) = 4;
LAB_ffffff8008620cd0:
          *(undefined1 *)(lVar15 + 0x5b) = 4;
        }
        lVar16 = FUN_ffffff8008234790(&DAT_ffffff800870dc18,puVar17,0x40);
        if (lVar16 == 0) {
          FUN_ffffff800826f480(7,puVar6);
        }
        cVar3 = *(char *)(puVar13 + 0x26);
        if (cVar3 == '\x05') {
          FUN_ffffff80083592f0(lVar15 + 0x60,4);
          *(undefined1 *)(lVar15 + 100) = 0;
          *(uint *)(lVar15 + 0x60) = *(uint *)(lVar15 + 0x60) % 1000000;
          *(undefined1 *)((long)puVar13 + 0x131) = 0;
          iVar4 = FUN_ffffff800860bd48
                            (uVar24,lVar15 + 0x14,*(undefined1 *)(lVar15 + 0x35),
                             *(undefined1 *)(lVar15 + 0x1a),*(undefined4 *)(lVar15 + 0x60),
                             *(undefined1 *)(lVar15 + 100));
          if (iVar4 == 0) {
            FUN_ffffff800826f480(3,puVar13 + 0xd);
            cVar3 = FUN_ffffff800861e870(puVar13,0xc);
            goto joined_r0xffffff8008621268;
          }
        }
        else {
          if (cVar3 == '\x04') {
            if (*(char *)(lVar15 + 0x37) != '\0') {
              FUN_ffffff800861e5e8(plVar20[0x23],4,0x10,(long)puVar13 + 0x7e);
            }
            FUN_ffffff800826f480(4,puVar13 + 0xd);
            goto switchD_ffffff80086203cc_caseD_e;
          }
          if (*(char *)(lVar15 + 0x37) != '\0') {
            FUN_ffffff800826f480(3,puVar13 + 0xd);
            cVar3 = *(char *)(puVar13 + 0x26);
          }
          if (cVar3 == '\x02') {
            iVar4 = FUN_ffffff800860bbe0
                              (uVar24,lVar15 + 0x14,*(undefined1 *)(lVar15 + 0x35),
                               *(undefined1 *)(lVar15 + 0x1a));
            if (iVar4 == 0) {
              FUN_ffffff800826f480(3,puVar13 + 0xd);
              FUN_ffffff800826f480(8,puVar6);
              goto switchD_ffffff80086203cc_caseD_e;
            }
          }
          else {
            if (*(char *)(*plVar20 + 0x37) != '\0') goto switchD_ffffff80086203cc_caseD_e;
            iVar4 = FUN_ffffff800861d600
                              (puVar13[0x42],(long)puVar13 + 0x132,puVar17,(long)puVar13 + 0x7e,0,
                               &local_10);
            if (iVar4 == 0) {
              FUN_ffffff800861e5e8(plVar20[0x23],3,0x10,&local_10);
              FUN_ffffff800826f480(4,puVar13 + 0xd);
              goto switchD_ffffff80086203cc_caseD_e;
            }
          }
        }
        goto LAB_ffffff8008620574;
      }
joined_r0xffffff8008621268:
      if (cVar3 == '\0') goto switchD_ffffff80086203cc_caseD_e;
    }
    break;
  case 0xd:
    cVar3 = '\n';
    if (0xf < *(uint *)(param_2 + 0x78)) {
      lVar16 = *plVar20;
      uVar14 = *(undefined8 *)(param_2 + 200);
      local_30 = (undefined2)*(undefined4 *)(lVar16 + 0x22);
      local_28 = (undefined2)*(undefined4 *)(lVar16 + 0x29);
      uStack_2e = (undefined2)*(undefined4 *)(lVar16 + 0x24);
      uStack_2c = (undefined2)((uint)*(undefined4 *)(lVar16 + 0x24) >> 0x10);
      local_2a = *(undefined1 *)(lVar16 + 0x28);
      local_22 = *(undefined1 *)(lVar16 + 0x2f);
      uStack_26 = (undefined2)*(undefined4 *)(lVar16 + 0x2b);
      uStack_24 = (undefined2)((uint)*(undefined4 *)(lVar16 + 0x2b) >> 0x10);
      lVar15 = *(long *)(plVar20[0x23] + 0x308);
      if (*(char *)(lVar16 + 0x37) == '\0') {
        local_38 = *(undefined2 *)(lVar15 + 0x71);
        puVar21 = &local_30;
        local_36 = *(undefined1 *)(lVar15 + 0x73);
        puVar12 = &local_28;
      }
      else {
        local_38 = *(undefined2 *)(lVar15 + 0x78);
        puVar21 = &local_28;
        local_36 = *(undefined1 *)(lVar15 + 0x7a);
        puVar12 = &local_30;
      }
      local_20 = 0;
      uStack_18 = 0;
      cVar3 = *(char *)(lVar15 + 0x130);
      if (cVar3 == '\x02' || cVar3 == '\x05') {
        local_20 = (ulong)*(uint *)(lVar16 + 0x60);
      }
      else if (cVar3 == '\x04') {
        local_20 = *(ulong *)(lVar15 + 0xce);
        uStack_18 = *(undefined8 *)(lVar15 + 0xd6);
      }
      cVar3 = '\b';
      iVar4 = FUN_ffffff800861d888
                        (*(undefined8 *)(lVar15 + 0x210),lVar15 + 0x1f2,lVar15 + 0x8e,lVar15 + 0x7e,
                         &local_20,&local_38,puVar21,puVar12,&local_10);
      if (iVar4 == 0) {
        cVar3 = '\v';
        lVar5 = FUN_ffffff8008234790(uVar14,&local_10,0x10);
        if (lVar5 == 0) {
          if (*(char *)(lVar16 + 0x37) == '\0') {
            if (((uint)*(undefined8 *)(lVar15 + 0x128) >> 8 & 1) != 0) {
              FUN_ffffff800826f480(9,lVar15 + 0x128);
              goto switchD_ffffff80086203cc_caseD_e;
            }
            FUN_ffffff800861e760(lVar15);
          }
          FUN_ffffff800861da88(lVar15);
          if (*(char *)(lVar16 + 0x37) != '\0') {
            FUN_ffffff80085f6380(lVar16,0,0,lVar15 + 0xae,*(undefined1 *)(lVar15 + 0xde));
            *(undefined1 *)(lVar16 + 0x5d) = *(undefined1 *)(lVar15 + 0xde);
          }
          goto switchD_ffffff80086203cc_caseD_e;
        }
      }
    }
    break;
  case 0xe:
    goto switchD_ffffff80086203cc_caseD_e;
  default:
    cVar3 = '\a';
  }
LAB_ffffff8008620300:
  FUN_ffffff800861eee0(plVar20,cVar3);
switchD_ffffff80086203cc_caseD_e:
  FUN_ffffff80084c9b70(param_2);
  return 0;
}

