// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_006b9820
// address: 0x6b9820
// body: available
// range: 0x6b9820-0x6bae63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006bace4) */
/* WARNING: Removing unreachable block (ram,0x006bac74) */
/* WARNING: Removing unreachable block (ram,0x006bac80) */
/* WARNING: Removing unreachable block (ram,0x006baa64) */
/* WARNING: Removing unreachable block (ram,0x006baa70) */
/* WARNING: Removing unreachable block (ram,0x006ba400) */
/* WARNING: Removing unreachable block (ram,0x006ba40c) */
/* WARNING: Removing unreachable block (ram,0x006b9a14) */
/* WARNING: Removing unreachable block (ram,0x006b9a20) */
/* WARNING: Removing unreachable block (ram,0x006b9a2c) */
/* WARNING: Removing unreachable block (ram,0x006b9a38) */
/* WARNING: Removing unreachable block (ram,0x006baad4) */
/* WARNING: Removing unreachable block (ram,0x006bab04) */
/* WARNING: Removing unreachable block (ram,0x006bacd4) */
/* WARNING: Removing unreachable block (ram,0x006b9edc) */

void FUN_006b9820(long param_1,uint *param_2,uint param_3,long param_4)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  size_t sVar11;
  void *__dest;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  ushort *puVar16;
  ushort uVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  short *psVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  char *__s;
  undefined1 auVar29 [16];
  ushort *local_40;
  undefined8 local_38;
  undefined8 local_30 [2];
  ushort *local_20;
  ushort local_18;
  uint local_14;
  int local_10 [4];
  
  uVar28 = *param_2;
  pcVar26 = *(char **)(param_2 + 4);
  lVar15 = (ulong)param_3 * 0x10;
  FUN_006d1eec(&local_40,uVar28);
  if (((int)param_3 < 0) || ((int)(uint)local_40[1] <= (int)param_3)) {
    cVar3 = pcVar26[lVar15];
    if (cVar3 != '\x01') {
      iVar14 = 0;
      goto joined_r0x006b9a88;
    }
    iVar8 = *(int *)(pcVar26 + lVar15 + 8);
    uVar7 = 0xffffffff;
    iVar14 = 0;
LAB_006ba350:
    bVar4 = iVar8 == 4 || iVar8 == 1;
LAB_006b9f40:
    if (*(char *)(param_1 + 0x34) < '\0') {
      uVar24 = 0;
      goto LAB_006b9f4c;
    }
    uVar24 = 0;
    if (bVar4 < 2) goto LAB_006b9fc8;
LAB_006b9f70:
    if (uVar24 != 0) {
      if (bVar4 == false) {
        if (*(char **)(param_4 + 0x10) == *(char **)(param_4 + 0x18)) {
          FUN_0101f278(param_4,":",1);
          pcVar26 = *(char **)(param_4 + 0x18);
        }
        else {
          **(char **)(param_4 + 0x18) = ':';
          pcVar26 = (char *)(*(long *)(param_4 + 0x18) + 1);
          *(char **)(param_4 + 0x18) = pcVar26;
        }
      }
      else {
        pcVar26 = *(char **)(param_4 + 0x18);
      }
      if (*(char **)(param_4 + 0x10) == pcVar26) {
        lVar15 = FUN_0101f278(param_4,"t",1);
      }
      else {
        *pcVar26 = 't';
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
        lVar15 = param_4;
      }
      FUN_0101f034(lVar15,uVar24 - 1);
    }
  }
  else {
    local_14 = 6;
    local_20 = local_40;
    local_10[0] = 1;
    if (local_40[1] == 0) {
LAB_006b9eec:
      local_18 = 0;
      local_14 = 7;
      local_10[0] = 0x10;
      if (param_3 != 0) {
LAB_006b9a70:
        cVar3 = pcVar26[lVar15];
joined_r0x006ba65c:
        if (cVar3 == '\x01') {
          iVar8 = *(int *)(pcVar26 + lVar15 + 8);
          uVar7 = 0xf;
          iVar14 = 0x10;
          goto LAB_006ba350;
        }
        iVar14 = 0x10;
        goto joined_r0x006b9a88;
      }
    }
    else {
      local_18 = 0;
      if ((char)local_40[2] == '\0') {
        bVar2 = (byte)local_40[2];
        if (local_40[1] == (ushort)bVar2) goto LAB_006b9eec;
        local_10[0] = 3;
        if (*local_40 - 0x141 < 0x672) {
          local_10[0] = 3;
          local_18 = (ushort)bVar2;
          if ((int)(uint)local_18 < (int)(local_40[1] - 1)) goto LAB_006ba36c;
          local_10[0] = 0xf;
          local_18 = local_40[1] - 1;
          if (*local_40 - 0x141 < 0x672) {
            if (param_3 != 0) goto LAB_006ba370;
            cVar3 = *pcVar26;
            iVar14 = local_10[0];
            if (cVar3 == '\x01') {
              iVar8 = *(int *)(pcVar26 + 8);
              uVar7 = 0xe;
              iVar14 = 0xf;
              goto LAB_006ba350;
            }
            goto joined_r0x006b9a88;
          }
          FUN_006d1fac(&local_20,0xf);
        }
        else {
          local_18 = (ushort)bVar2;
          FUN_006d21d8(&local_20,3);
        }
        if (param_3 == 0) goto LAB_006b9f00;
        if (local_10[0] != 0x10) goto LAB_006ba370;
        goto LAB_006b9a70;
      }
LAB_006ba36c:
      if (param_3 != 0) {
LAB_006ba370:
        uVar7 = 0;
LAB_006ba380:
        uVar7 = uVar7 + 1;
        if (local_10[0] - 1U < 2) goto LAB_006ba4e4;
LAB_006ba390:
        if (0xb < local_10[0] - 3U) goto LAB_006ba39c;
        if (0x671 < *local_20 - 0x141) {
          FUN_006d2644(&local_20);
          goto LAB_006ba644;
        }
        if (local_14 == 6) {
          local_18 = local_18 + 1;
          if (local_20[1] - 1 == (uint)local_18 || (int)(local_20[1] - 1) < (int)(uint)local_18)
          goto LAB_006ba690;
          if (local_10[0] - 3U < 6) {
            local_10[0] = local_10[0] + 6;
          }
          else if (local_10[0] == 0xe) {
            local_10[0] = 0xf;
          }
          else {
            local_10[0] = local_10[0] + -5;
          }
        }
        else {
          local_18 = local_18 + 2;
          if (local_20[1] - 1 == (uint)local_18 || (int)(local_20[1] - 1) < (int)(uint)local_18) {
            if (((local_14 - 3 < 2) || (local_14 < 2)) || (local_14 == 2)) goto LAB_006ba39c;
LAB_006ba690:
            uVar17 = local_20[1];
            if ((uVar17 == 0) || ((byte)local_20[2] == uVar17)) goto LAB_006ba39c;
            local_18 = uVar17 - 1;
            if (*local_20 - 0x141 < 0x672) goto LAB_006ba5f8;
LAB_006ba6c4:
            local_10[0] = 0xf;
            FUN_006d1fac(&local_20,0xf);
LAB_006ba644:
            if (uVar7 == param_3) goto LAB_006b9f00;
            if (local_10[0] == 0x10) {
              cVar3 = pcVar26[lVar15];
              goto joined_r0x006ba65c;
            }
            goto LAB_006ba380;
          }
          local_10[0] = local_10[0] + 1;
          if (local_10[0] == *(int *)(&DAT_01254894 + (ulong)local_14 * 8)) goto LAB_006ba3ac;
        }
        while( true ) {
          if (uVar7 == param_3) goto LAB_006b9f00;
          uVar7 = uVar7 + 1;
          if (1 < local_10[0] - 1U) break;
LAB_006ba4e4:
          local_18 = local_18 + 1;
          if ((byte)local_20[2] == local_18) {
            if (((local_14 - 3 < 2) || (local_14 < 2)) ||
               ((local_20[1] == 0 || (bVar2 = (byte)local_20[2], (ushort)bVar2 == local_20[1]))))
            goto LAB_006ba39c;
            local_18 = (ushort)bVar2;
            local_10[0] = 3;
            if (0x671 < *local_20 - 0x141) {
              FUN_006d21d8(&local_20,3);
              goto LAB_006ba644;
            }
            local_18 = (ushort)bVar2;
            if ((int)(local_20[1] - 1) <= (int)(uint)bVar2) {
              if (local_14 == 2) goto LAB_006ba39c;
              local_18 = local_20[1] - 1;
              if (0x671 < *local_20 - 0x141) goto LAB_006ba6c4;
              goto LAB_006ba5f8;
            }
          }
          else if (local_14 == 6) {
            local_10[0] = local_10[0] + 1;
          }
          else {
            local_10[0] = local_10[0] + 1;
            if (local_10[0] == *(int *)(&DAT_01254894 + (ulong)local_14 * 8)) goto LAB_006ba3ac;
          }
        }
        goto LAB_006ba390;
      }
    }
LAB_006b9f00:
    cVar3 = pcVar26[lVar15];
    iVar14 = local_10[0];
    if (cVar3 == '\x01') {
LAB_006b9f14:
      iVar14 = local_10[0];
      uVar7 = local_10[0] - 1;
      bVar4 = *(int *)(pcVar26 + lVar15 + 8) == 4 || *(int *)(pcVar26 + lVar15 + 8) == 1;
      if (1 < uVar7) goto LAB_006b9f40;
      iVar8 = local_10[0] + 0xe;
      if (iVar8 == 0x10) {
LAB_006bae2c:
        uVar24 = 0;
      }
      else {
        local_20 = local_40;
        local_10[0] = 1;
        local_18 = 0;
        local_14 = 6;
        uVar17 = local_40[1];
        if (((uVar17 == 0) || ((byte)local_40[2] == uVar17)) ||
           ((local_18 = uVar17 - 1, 0x671 < *local_40 - 0x141 &&
            (FUN_006d1fac(&local_20,0xf), local_10[0] != 0xf)))) goto LAB_006bae2c;
        local_14 = 6;
        local_10[0] = 1;
        local_18 = 0;
        uVar17 = local_40[1];
        if (((uVar17 == 0) || ((byte)local_40[2] == uVar17)) || (iVar8 != 0xf)) {
          iVar6 = 0x10;
        }
        else {
          local_18 = uVar17 - 1;
          iVar6 = 0xf;
          if (0x671 < *local_40 - 0x141) {
            FUN_006d1fac(&local_20,0xf);
            iVar6 = local_10[0];
          }
        }
        lVar12 = 0xffffffff0;
        if (iVar8 == iVar6) {
          lVar12 = (ulong)local_18 << 4;
        }
        local_20 = *(ushort **)(*(long *)(param_2 + 4) + lVar12 + 8);
        uVar24 = (uint)local_20 & 0xf;
      }
      if (*(char *)(param_1 + 0x34) < '\0') {
LAB_006b9f4c:
        if (((param_3 == (*(byte *)(param_1 + 0x35) & 3)) &&
            (iVar8 = FUN_006cdc04(uVar28), iVar8 != 1)) &&
           (uVar23 = (ulong)uVar28,
           (*(ulong *)(**(long **)(param_1 + 0x18) + uVar23 * 0x40 + 0x10) & 1) == 0)) {
          if (*(undefined1 **)(param_4 + 0x10) == *(undefined1 **)(param_4 + 0x18)) {
            FUN_0101f278(param_4,&DAT_012205b8,1);
          }
          else {
            **(undefined1 **)(param_4 + 0x18) = 0x40;
            *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
          }
          if ((*(byte *)(param_1 + 0x34) & 0x1f) < 0x10) {
            uVar27 = 1;
            uVar25 = (*(byte *)(param_1 + 0x35) & 0xf8) + 8;
            if (uVar25 < 0x21) goto LAB_006ba808;
            uVar21 = 0;
            if (DAT_013e0580 != 0) {
              uVar21 = uVar23 / DAT_013e0580;
            }
            lVar12 = uVar23 - uVar21 * DAT_013e0580;
            plVar13 = *(long **)(DAT_013e0578 + lVar12 * 8);
            if (plVar13 == (long *)0x0) goto LAB_006ba808;
            plVar13 = (long *)*plVar13;
            uVar27 = *(uint *)(plVar13 + 1);
            do {
              if (uVar28 == uVar27) {
                uVar27 = (uint)((double)uVar25 * 0.03125);
                if (uVar27 != 0) goto LAB_006ba808;
                goto LAB_006b9f70;
              }
              plVar13 = (long *)*plVar13;
              if (plVar13 == (long *)0x0) break;
              uVar27 = *(uint *)(plVar13 + 1);
              uVar23 = 0;
              if (DAT_013e0580 != 0) {
                uVar23 = uVar27 / DAT_013e0580;
              }
            } while (lVar12 == (ulong)uVar27 - uVar23 * DAT_013e0580);
          }
          uVar27 = 1;
LAB_006ba808:
          uVar28 = 0;
          lVar12 = param_4;
LAB_006ba828:
          __s = &UNK_0121fcf0 +
                *(ushort *)
                 (&DAT_0121db10 + (ulong)(*(int *)(pcVar26 + lVar15 + 8) + -1 + uVar28) * 2);
          if (__s == (char *)0x0) goto LAB_006ba868;
          sVar11 = strlen(__s);
          __dest = *(void **)(lVar12 + 0x18);
          if ((ulong)(*(long *)(lVar12 + 0x10) - (long)__dest) < sVar11) goto LAB_006ba8dc;
          do {
            if (sVar11 != 0) {
              memcpy(__dest,__s,sVar11);
              *(size_t *)(lVar12 + 0x18) = *(long *)(lVar12 + 0x18) + sVar11;
            }
LAB_006ba868:
            while( true ) {
              do {
                uVar28 = uVar28 + 1;
                if (uVar27 <= uVar28) goto LAB_006b9f70;
                if (*(char **)(param_4 + 0x18) == *(char **)(param_4 + 0x10)) {
                  lVar12 = FUN_0101f278(param_4,":",1);
                  goto LAB_006ba828;
                }
                **(char **)(param_4 + 0x18) = ':';
                *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
                __s = &UNK_0121fcf0 +
                      *(ushort *)
                       (&DAT_0121db10 + (ulong)(*(int *)(pcVar26 + lVar15 + 8) + -1 + uVar28) * 2);
              } while (__s == (char *)0x0);
              sVar11 = strlen(__s);
              __dest = *(void **)(param_4 + 0x18);
              lVar12 = param_4;
              if (sVar11 <= (ulong)(*(long *)(param_4 + 0x10) - (long)__dest)) break;
LAB_006ba8dc:
              FUN_0101f278(lVar12,__s,sVar11);
            }
          } while( true );
        }
      }
      if (bVar4 <= (uVar24 == 0)) {
LAB_006b9fc8:
        pcVar26 = &UNK_0121fcf0 +
                  *(ushort *)(&DAT_0121db10 + (ulong)(*(int *)(pcVar26 + lVar15 + 8) - 1) * 2);
        if (pcVar26 != (char *)0x0) {
          sVar11 = strlen(pcVar26);
          if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(void **)(param_4 + 0x18)) < sVar11) {
            FUN_0101f278(param_4,pcVar26,sVar11);
          }
          else if (sVar11 != 0) {
            memcpy(*(void **)(param_4 + 0x18),pcVar26,sVar11);
            *(size_t *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + sVar11;
          }
        }
      }
      goto LAB_006b9f70;
    }
joined_r0x006b9a88:
    if (cVar3 == '\x04') {
      if (*(long *)(pcVar26 + lVar15 + 8) == 0) {
        lVar15 = 0;
      }
      else {
        lVar15 = *(long *)(pcVar26 + lVar15 + 8) + -8;
      }
      uVar7 = iVar14 - 1;
      FUN_006cd61c(param_4,lVar15);
    }
    else {
      if (cVar3 == '\x02') {
        uVar23 = *(ulong *)(pcVar26 + lVar15 + 8);
        if ((*(ulong *)(**(long **)(param_1 + 0x18) + (ulong)*param_2 * 0x40 + 0x10) & 1) == 0)
        goto LAB_006b98c4;
LAB_006ba2f8:
        if (uVar23 == 0) {
          pcVar26 = *(char **)(param_4 + 0x18);
          uVar21 = 0xffffffffffffffff;
          uVar7 = 1;
          iVar8 = 0;
          goto LAB_006b98dc;
        }
        uVar24 = 0x40;
LAB_006ba030:
        iVar8 = iVar14 + 6;
        if ((iVar14 - 3U < 6) || ((iVar8 = iVar14 + 0xe, iVar8 != 0x10 && (iVar8 != 0)))) {
          local_14 = 6;
          local_18 = 0;
          local_10[0] = 1;
          uVar17 = local_40[1];
          local_20 = local_40;
          if (uVar17 == 0) {
LAB_006ba138:
            local_10[0] = 0x10;
            local_14 = 7;
LAB_006ba148:
            if (iVar8 != local_10[0]) goto LAB_006ba274;
          }
          else {
            uVar7 = iVar8 - 1;
            if (1 < uVar7) {
              iVar6 = iVar8;
LAB_006ba098:
              bVar2 = (byte)local_40[2];
              if (bVar2 == uVar17) goto LAB_006ba138;
              uVar7 = iVar6 - 3;
              if (uVar7 < 6) {
                iVar19 = 0;
                if (*local_40 - 0x141 < 0x672) goto LAB_006ba0d8;
LAB_006ba77c:
                local_18 = (ushort)bVar2;
                local_10[0] = iVar6;
                FUN_006d21d8(&local_20,iVar6);
              }
              else {
                uVar7 = iVar6 - 9;
                if (uVar7 < 6) {
                  iVar19 = 1;
                  if (0x671 < *local_40 - 0x141) goto LAB_006ba77c;
LAB_006ba0d8:
                  uVar7 = iVar19 + (uint)bVar2 + uVar7 * 2;
                  local_18 = (ushort)uVar7;
                  local_10[0] = iVar6;
                  if ((int)(uVar7 & 0xffff) < (int)(local_40[1] - 1)) goto LAB_006ba148;
                  FUN_005bcd74(&local_14);
                  iVar6 = local_10[0];
                }
                if (iVar6 != 0xf) goto LAB_006ba138;
                local_18 = local_20[1] - 1;
                if (*local_20 - 0x141 < 0x672) {
                  local_10[0] = 0xf;
                }
                else {
                  FUN_006d1fac(&local_20,0xf);
                }
              }
              goto LAB_006ba148;
            }
            uVar25 = (uint)(byte)local_40[2];
            if ((uVar7 & 0xff) <= (uint)(byte)local_40[2]) {
              uVar25 = uVar7;
            }
            local_18 = (ushort)(byte)uVar25;
            if ((uint)(byte)local_40[2] <= (uVar25 & 0xff)) {
              iVar6 = 3;
              local_10[0] = 3;
              uVar17 = local_40[1];
              goto LAB_006ba098;
            }
          }
          if (iVar14 - 3U < 6) {
            iVar8 = iVar14 + 6;
LAB_006ba160:
            local_20 = local_40;
            local_10[0] = 1;
            local_18 = 0;
            local_14 = 6;
            uVar17 = local_40[1];
            if (uVar17 == 0) {
LAB_006ba730:
              local_10[0] = 0x10;
LAB_006ba208:
              lVar15 = 0xffffffff0;
              if (iVar8 != local_10[0]) goto LAB_006ba214;
            }
            else {
              uVar7 = iVar8 - 1;
              if (1 < uVar7) {
                iVar6 = iVar8;
LAB_006ba19c:
                bVar2 = (byte)local_40[2];
                if (bVar2 == uVar17) goto LAB_006ba730;
                uVar7 = iVar6 - 3;
                if (uVar7 < 6) {
                  iVar19 = 0;
                  if (*local_40 - 0x141 < 0x672) goto LAB_006ba1e0;
LAB_006baa10:
                  local_18 = (ushort)bVar2;
                  local_10[0] = iVar6;
                  FUN_006d21d8(&local_20,iVar6);
                }
                else {
                  uVar7 = iVar6 - 9;
                  if (uVar7 < 6) {
                    iVar19 = 1;
                    if (0x671 < *local_40 - 0x141) goto LAB_006baa10;
LAB_006ba1e0:
                    uVar7 = iVar19 + (uint)bVar2 + uVar7 * 2;
                    local_18 = (ushort)uVar7;
                    local_10[0] = iVar6;
                    if ((int)(uVar7 & 0xffff) < (int)(local_40[1] - 1)) goto LAB_006ba208;
                    FUN_005bcd74(&local_14);
                    iVar6 = local_10[0];
                  }
                  if (iVar6 != 0xf) goto LAB_006ba730;
                  local_18 = local_20[1] - 1;
                  if (*local_20 - 0x141 < 0x672) {
                    local_10[0] = 0xf;
                  }
                  else {
                    FUN_006d1fac(&local_20,0xf);
                  }
                }
                goto LAB_006ba208;
              }
              uVar25 = (uint)(byte)local_40[2];
              if ((uVar7 & 0xff) <= (uint)(byte)local_40[2]) {
                uVar25 = uVar7;
              }
              local_18 = (ushort)(byte)uVar25;
              if ((uint)(byte)local_40[2] <= (uVar25 & 0xff)) {
                iVar6 = 3;
                local_10[0] = 3;
                uVar17 = local_40[1];
                goto LAB_006ba19c;
              }
            }
            lVar15 = (ulong)local_18 << 4;
          }
          else {
            iVar8 = iVar14 + 0xe;
            if ((iVar8 != 0x10) && (iVar8 != 0)) goto LAB_006ba160;
            lVar15 = 0xffffffff0;
          }
LAB_006ba214:
          local_38 = *(undefined8 *)(*(long *)(param_2 + 4) + lVar15 + 8);
          FUN_006d33e0(local_30,uVar28);
          FUN_006d7edc(&local_20,&local_38,local_30);
          uVar21 = FUN_006d0e94(&local_20);
          uVar20 = uVar21 & 0xffffffff;
          if (local_20 != (ushort *)local_10) {
            free(local_20);
          }
          uVar25 = (uint)uVar21;
          if (uVar25 == 0) goto LAB_006ba274;
          uVar7 = 0;
          if (uVar25 != 0) {
            uVar7 = uVar24 / uVar25;
          }
          if (uVar7 == 0) goto LAB_006ba274;
        }
        else {
LAB_006ba274:
          uVar7 = FUN_006ce2f4(uVar28,iVar14);
          uVar28 = 0;
          if (uVar7 != 0) {
            uVar28 = uVar24 / uVar7;
          }
          uVar20 = (ulong)uVar28;
        }
        iVar8 = (int)uVar20;
        if (iVar8 == 0x40) {
          uVar21 = 0xffffffffffffffff;
        }
        else {
          uVar21 = (1L << (uVar20 & 0x3f)) - 1;
        }
        if (1 < uVar7) {
          if (*(char **)(param_4 + 0x10) == *(char **)(param_4 + 0x18)) {
            FUN_0101f278(param_4,"{",1);
            pcVar26 = *(char **)(param_4 + 0x18);
          }
          else {
            **(char **)(param_4 + 0x18) = '{';
            pcVar26 = (char *)(*(long *)(param_4 + 0x18) + 1);
            *(char **)(param_4 + 0x18) = pcVar26;
          }
          goto LAB_006b98dc;
        }
        if (uVar7 != 0) {
          pcVar26 = *(char **)(param_4 + 0x18);
          goto LAB_006b98dc;
        }
      }
      else {
        if ((*(ulong *)(**(long **)(param_1 + 0x18) + (ulong)*param_2 * 0x40 + 0x10) & 1) != 0) {
          uVar23 = *(ulong *)(pcVar26 + lVar15 + 8);
          goto LAB_006ba2f8;
        }
        uVar23 = (ulong)(uint)(float)*(double *)(pcVar26 + lVar15 + 8);
LAB_006b98c4:
        uVar24 = 0x20;
        if (uVar23 != 0) goto LAB_006ba030;
        pcVar26 = *(char **)(param_4 + 0x18);
        uVar21 = 0xffffffff;
        iVar8 = 0x20;
        uVar7 = 1;
LAB_006b98dc:
        uVar20 = 0;
        uVar28 = 0;
        while( true ) {
          uVar18 = uVar23 >> (uVar20 & 0x3f) & uVar21;
          if (DAT_013e3e00 == '\0') {
            if (*(char **)(param_4 + 0x10) == pcVar26) {
              lVar15 = FUN_0101f278(param_4,"#",1);
            }
            else {
              *pcVar26 = '#';
              *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
              lVar15 = param_4;
            }
            FUN_0101f034(lVar15,uVar18);
          }
          else {
            if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar26) < 3) {
              FUN_0101f278(param_4,&DAT_012205c0,3);
            }
            else {
              pcVar26[0] = '#';
              pcVar26[1] = '0';
              pcVar26[2] = 'x';
              *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 3;
            }
            FUN_0101f0b4(param_4,uVar18);
          }
          if (uVar28 < uVar7 - 1) {
            if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(undefined2 **)(param_4 + 0x18)) < 2) {
              FUN_0101f278(param_4,&DAT_011cf468,2);
            }
            else {
              **(undefined2 **)(param_4 + 0x18) = 0x202c;
              *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 2;
            }
          }
          if (uVar28 + 1 == uVar7) break;
          uVar28 = uVar28 + 1;
          uVar20 = (ulong)(uint)((int)uVar20 + iVar8);
          pcVar26 = *(char **)(param_4 + 0x18);
        }
        if (1 < uVar28 + 1) {
          if (*(undefined1 **)(param_4 + 0x10) == *(undefined1 **)(param_4 + 0x18)) {
            FUN_0101f278(param_4,&DAT_011b5b88,1);
          }
          else {
            **(undefined1 **)(param_4 + 0x18) = 0x7d;
            *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
          }
        }
      }
      uVar7 = iVar14 - 1;
    }
  }
  if (1 < uVar7) {
    return;
  }
  iVar8 = iVar14 + 0xe;
  if (iVar8 == 0x10) {
    return;
  }
  local_14 = 6;
  local_10[0] = 1;
  local_18 = local_40[1];
  if (local_18 == 0) {
    return;
  }
  if ((byte)local_40[2] == local_18) {
    return;
  }
  local_18 = local_18 - 1;
  local_20 = local_40;
  if ((0x671 < *local_40 - 0x141) && (FUN_006d1fac((string *)&local_20,0xf), local_10[0] != 0xf)) {
    return;
  }
  FUN_006d33e0((string *)&local_20,*param_2,0xf);
  psVar9 = (short *)FUN_006d33f0((string *)&local_20);
  psVar10 = (short *)FUN_006d3464((string *)&local_20);
  lVar15 = (long)psVar10 - (long)psVar9;
  if (lVar15 >> 4 < 1) {
LAB_006b9bd8:
    lVar15 = lVar15 >> 2;
    if (lVar15 == 2) {
LAB_006babb8:
      if (*psVar9 == 5) goto LAB_006bab88;
      psVar9 = psVar9 + 2;
    }
    else {
      if (lVar15 == 3) {
        if (*psVar9 == 5) goto LAB_006bab88;
        psVar9 = psVar9 + 2;
        goto LAB_006babb8;
      }
      if (lVar15 != 1) goto LAB_006b9bf0;
    }
    if (*psVar9 == 5) {
      psVar10 = psVar9;
    }
  }
  else if (*psVar9 == 5) {
LAB_006bab88:
    psVar10 = psVar9;
  }
  else if (psVar9[2] == 5) {
    psVar10 = psVar9 + 2;
  }
  else if (psVar9[4] == 5) {
    psVar10 = psVar9 + 4;
  }
  else {
    psVar1 = psVar9 + (lVar15 >> 4) * 8;
    psVar22 = psVar9;
    if (psVar9[6] != 5) {
      while (psVar9 = psVar22 + 8, psVar9 != psVar1) {
        if (psVar22[8] == 5) goto LAB_006bab88;
        if (psVar22[10] == 5) {
          psVar10 = psVar22 + 10;
          goto LAB_006b9bf0;
        }
        if (psVar22[0xc] == 5) {
          psVar10 = psVar22 + 0xc;
          goto LAB_006b9bf0;
        }
        if (psVar22[0xe] == 5) {
          psVar10 = psVar22 + 0xe;
          goto LAB_006b9bf0;
        }
        psVar22 = psVar9;
      }
      lVar15 = (long)psVar10 - (long)psVar1;
      goto LAB_006b9bd8;
    }
    psVar10 = psVar9 + 6;
  }
LAB_006b9bf0:
  psVar9 = (short *)FUN_006d3464((string *)&local_20);
  if (psVar10 == psVar9) {
    return;
  }
  if (iVar14 - 3U < 6) {
    iVar8 = iVar14 + 6;
LAB_006b9c18:
    local_20 = local_40;
    local_10[0] = 1;
    local_18 = 0;
    local_14 = 6;
    uVar17 = local_40[1];
    if (uVar17 == 0) {
LAB_006bab70:
      local_10[0] = 0x10;
LAB_006b9cb8:
      if (iVar8 != local_10[0]) goto LAB_006b9cc0;
    }
    else {
      uVar28 = iVar8 - 1;
      if (1 < uVar28) {
        iVar14 = iVar8;
LAB_006b9c54:
        bVar2 = (byte)local_40[2];
        if (bVar2 == uVar17) goto LAB_006bab70;
        uVar28 = iVar14 - 3;
        if (uVar28 < 6) {
          iVar6 = 0;
          uVar7 = uVar28;
          if (*local_40 - 0x141 < 0x672) goto LAB_006b9c94;
LAB_006bac34:
          local_18 = (ushort)bVar2;
          local_10[0] = iVar14;
          FUN_006d21d8((string *)&local_20);
        }
        else {
          if (iVar14 - 9U < 6) {
            iVar6 = 1;
            uVar7 = iVar14 - 9U;
            if (0x671 < *local_40 - 0x141) goto LAB_006bac34;
LAB_006b9c94:
            uVar7 = iVar6 + (uint)bVar2 + uVar7 * 2;
            local_18 = (ushort)uVar7;
            local_10[0] = iVar14;
            if ((int)(uVar7 & 0xffff) < (int)(local_40[1] - 1)) goto LAB_006b9cb8;
            if (uVar28 < 0xc) {
              iVar14 = 0xf;
              local_10[0] = 0xf;
            }
            else {
              iVar14 = 0x10;
              local_10[0] = 0x10;
            }
          }
          if (iVar14 != 0xf) goto LAB_006bab70;
          local_18 = local_40[1] - 1;
          if (*local_40 - 0x141 < 0x672) {
            local_10[0] = 0xf;
          }
          else {
            FUN_006d1fac((string *)&local_20);
          }
        }
        goto LAB_006b9cb8;
      }
      uVar7 = (uint)(byte)local_40[2];
      if ((uVar28 & 0xff) <= (uint)(byte)local_40[2]) {
        uVar7 = uVar28;
      }
      local_18 = (ushort)(byte)uVar7;
      if ((uint)(byte)local_40[2] <= (uVar7 & 0xff)) {
        iVar14 = 3;
        local_10[0] = 3;
        uVar17 = local_40[1];
        goto LAB_006b9c54;
      }
    }
    lVar15 = (ulong)local_18 << 4;
  }
  else {
    if (iVar8 != 0) goto LAB_006b9c18;
LAB_006b9cc0:
    lVar15 = 0xffffffff0;
  }
  local_30[0] = *(undefined8 *)(*(long *)(param_2 + 4) + lVar15 + 8);
  sVar5 = FUN_006d74c4(local_30,5);
  if (sVar5 != 0) {
    if (*(char **)(param_4 + 0x10) == *(char **)(param_4 + 0x18)) {
      param_4 = FUN_0101f278(param_4,".",1);
    }
    else {
      **(char **)(param_4 + 0x18) = '.';
      *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
    }
    auVar29 = FUN_006d6198(sVar5);
    if (auVar29._0_8_ == (char *)0x0) {
      local_20 = (ushort *)&DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_20,auVar29._0_8_,auVar29._8_8_,(allocator *)&local_38);
    }
    FUN_0101f278(param_4,local_20,*(undefined8 *)(local_20 + -0xc));
    if ((allocator *)(local_20 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      puVar16 = local_20 + -4;
      do {
        iVar8 = *(int *)puVar16;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar16,0x10);
        if (bVar4) {
          *(int *)puVar16 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20 + -0xc));
      }
    }
  }
  return;
LAB_006ba39c:
  local_14 = 7;
LAB_006ba3ac:
  local_10[0] = 0x10;
  if (uVar7 != param_3) goto LAB_006b9a70;
  cVar3 = pcVar26[lVar15];
  iVar14 = local_10[0];
  if (cVar3 == '\x01') goto LAB_006b9f14;
  goto joined_r0x006b9a88;
LAB_006ba5f8:
  local_10[0] = 0xf;
  if (uVar7 == param_3) goto LAB_006b9f00;
  goto LAB_006ba380;
}

