// 功能：功能未能确认；可见对 __ns_name_unpack、__ns_name_ntop 的调用。
// rea decompile_all
// name: FUN_00101020
// address: 0x101020
// body: available
// range: 0x101020-0x101b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x10169c to 0x100de0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00101020(long param_1,int param_2,char *param_3,int param_4,long *param_5,long param_6,
            ulong param_7,int *param_8,int *param_9,uint param_10,int *param_11,undefined8 *param_12
            )

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined *puVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  ushort *puVar16;
  ushort *puVar17;
  size_t sVar18;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  size_t sVar24;
  uint *puVar25;
  long lVar26;
  ushort *puVar27;
  long lVar28;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  char *pcVar32;
  char *local_5e8;
  undefined8 *local_5e0;
  uint local_5d8;
  int local_5d4;
  undefined8 *local_5d0;
  char *local_5a8;
  code *local_588;
  int local_574;
  undefined8 local_570;
  ushort local_568 [48];
  undefined1 auStack_508 [256];
  char acStack_408 [1032];
  
  uVar30 = -param_6 & 7;
  if ((param_7 <= uVar30) || (param_7 = param_7 - uVar30, param_7 < 400)) goto LAB_00101104;
  local_574 = (int)param_7 + -400;
  *param_5 = 0;
  if (param_7 - 400 != (long)local_574) {
    local_574 = 0x7fffffff;
  }
  if (param_4 == 0xc) {
    local_588 = __res_dnok;
  }
  else {
    if ((param_4 != 0x1c) && (param_4 != 1)) {
      iVar10 = 2;
      goto LAB_001010b8;
    }
    local_588 = __res_hnok;
  }
  uVar31 = (uint)(*(ushort *)(param_1 + 6) >> 8) | (*(ushort *)(param_1 + 6) & 0xff00ff) << 8;
  if ((ushort)(*(ushort *)(param_1 + 4) >> 8 | *(ushort *)(param_1 + 4) << 8) == 1) {
    lVar28 = (long)(int)(uVar31 + 1) + 0x32;
    if (param_7 <= (ulong)(lVar28 * 8)) goto LAB_00101104;
    pvVar21 = (void *)(param_1 + param_2);
    puVar1 = (undefined8 *)(param_6 + uVar30);
    local_570 = (char *)(puVar1 + lVar28);
    local_574 = local_574 + (uVar31 + 1) * -8;
    iVar10 = __ns_name_unpack(param_1,pvVar21,param_1 + 0xc,auStack_508,0xff);
    if (iVar10 == -1) {
      puVar6 = PTR_00113fa8;
      lVar28 = tpidr_el0;
      iVar10 = *(int *)(puVar6 + lVar28);
    }
    else {
      iVar11 = __ns_name_ntop(auStack_508,local_570,(long)local_574);
      if (iVar11 == -1) {
        puVar6 = PTR_00113fa8;
        lVar28 = tpidr_el0;
        iVar10 = *(int *)(puVar6 + lVar28);
        if (iVar10 == 0x5a) goto LAB_00101104;
      }
      else {
        if (iVar10 < 1) {
          if (iVar10 != 0) {
            puVar6 = PTR_00113fa8;
            lVar28 = tpidr_el0;
            iVar10 = *(int *)(puVar6 + lVar28);
            goto LAB_001011d0;
          }
        }
        else if (*local_570 == '.') {
          *local_570 = '\0';
        }
        iVar11 = (*local_588)(local_570);
        pcVar32 = local_570;
        if (iVar11 != 0) {
          bVar7 = param_4 == 1;
          bVar8 = param_4 == 0x1c;
          if (bVar7 || bVar8) {
            local_5e8 = local_570;
            sVar24 = strlen(local_570);
            iVar11 = (int)sVar24 + 1;
            if (0xff < iVar11) {
              *param_9 = 3;
              *param_8 = 2;
              return 0xfffffffe;
            }
            *param_5 = (long)pcVar32;
            local_574 = local_574 - iVar11;
            local_570 = pcVar32 + iVar11;
            if (local_574 < 0) {
LAB_00101104:
              *param_8 = 0x22;
              *param_9 = -1;
              return 0xfffffffe;
            }
          }
          else {
            local_5e8 = param_3;
          }
          *(undefined8 *)(param_6 + uVar30) = 0;
          param_5[1] = (long)puVar1;
          puVar22 = puVar1 + 0x32;
          puVar1[0x32] = 0;
          puVar6 = PTR_00113fa8;
          param_5[3] = (long)puVar22;
          lVar28 = tpidr_el0;
          local_5d8 = 0;
          local_5d4 = 0;
          pvVar19 = (void *)(param_1 + 0xc + (long)iVar10 + 4);
          uVar29 = 0;
          local_5e0 = puVar22;
          local_5d0 = puVar1;
          local_5a8 = param_3;
LAB_001012c0:
          uVar31 = uVar31 - 1;
          if (uVar31 != 0xffffffff) {
            do {
              if (((uVar29 ^ 1) & (uint)(pvVar19 < pvVar21)) == 0) break;
              uVar29 = 1;
              iVar10 = __ns_name_unpack(param_1,pvVar21,pvVar19,auStack_508,0xff);
              if (iVar10 == -1) goto LAB_001012c0;
              iVar11 = __ns_name_ntop(auStack_508,local_570,(long)local_574);
              pvVar20 = pvVar19;
              if (iVar11 == -1) {
LAB_001010e0:
                uVar29 = 1;
                pvVar19 = pvVar20;
                if (*(int *)(puVar6 + lVar28) != 0x5a) goto LAB_001012c0;
                goto LAB_00101104;
              }
              if (iVar10 < 0) goto LAB_001012c0;
              iVar11 = (*local_588)(local_570);
              if (iVar11 == 0) goto LAB_001012c0;
              pvVar19 = (void *)((long)pvVar19 + (long)iVar10);
              pvVar20 = (void *)((long)pvVar19 + 10);
              if (pvVar21 < pvVar20) goto LAB_001012c0;
              iVar10 = __ns_get16(pvVar19);
              iVar11 = __ns_get16((long)pvVar19 + 2);
              iVar12 = __ns_get32((long)pvVar19 + 4);
              iVar13 = __ns_get16((long)pvVar19 + 8);
              pcVar32 = local_570;
              sVar24 = (size_t)iVar13;
              pvVar19 = pvVar20;
              if ((long)pvVar21 - (long)pvVar20 < (long)sVar24) goto LAB_001012c0;
              if (iVar11 != 1) {
                pvVar19 = (void *)((long)pvVar20 + sVar24);
                uVar29 = 0;
                goto LAB_001012c0;
              }
              if (bVar7 || bVar8) {
                if (iVar10 == 5) {
                  if ((param_11 != (int *)0x0) && (iVar12 < *param_11)) {
                    *param_11 = iVar12;
                  }
                  if (puVar1 + 0x2f <= local_5d0) {
                    uVar29 = 0;
                    goto LAB_001012c0;
                  }
                  iVar10 = __dn_expand(param_1,pvVar21,pvVar20,acStack_408,0x401);
                  if (iVar10 < 0) goto LAB_00101674;
                  iVar11 = (*local_588)(acStack_408);
                  pcVar32 = local_570;
                  if (iVar11 == 0) goto LAB_00101674;
                  *local_5d0 = local_570;
                  local_5d0 = local_5d0 + 1;
                  sVar24 = strlen(local_570);
                  iVar11 = (int)sVar24 + 1;
                  pvVar19 = (void *)((long)pvVar20 + (long)iVar10);
                  if (iVar11 < 0x100) {
                    pcVar32 = pcVar32 + iVar11;
                    iVar11 = local_574 - iVar11;
                    local_574 = iVar11;
                    local_570 = pcVar32;
                    sVar24 = strlen(acStack_408);
                    iVar10 = (int)sVar24 + 1;
                    if (iVar11 < iVar10) goto LAB_00101104;
                    if (iVar10 < 0x100) {
                      *param_5 = (long)pcVar32;
                      pvVar20 = memcpy(pcVar32,acStack_408,(long)iVar10);
                      local_570 = (char *)((long)pvVar20 + (long)iVar10);
                      uVar29 = 0;
                      local_574 = local_574 - iVar10;
                      goto LAB_001012c0;
                    }
                  }
                  uVar29 = 1;
                  goto LAB_001012c0;
                }
                if (!bVar8 || iVar10 != 1) goto LAB_0010167c;
                if (param_10 != 0) {
                  local_5d8 = param_10;
                  goto LAB_00101684;
                }
              }
              else {
                if (param_4 == 0xc && iVar10 == 5) {
                  if ((param_11 != (int *)0x0) && (iVar12 < *param_11)) {
                    *param_11 = iVar12;
                  }
                  iVar10 = __dn_expand(param_1,pvVar21,pvVar20,acStack_408,0x401);
                  if ((iVar10 < 0) || (iVar11 = __res_dnok(acStack_408), iVar11 == 0))
                  goto LAB_00101674;
                  sVar24 = strlen(acStack_408);
                  pvVar19 = (void *)((long)pvVar20 + (long)iVar10);
                  iVar10 = (int)sVar24 + 1;
                  if (local_574 < iVar10) goto LAB_00101104;
                  if (0xff < iVar10) goto LAB_00101674;
                  local_5a8 = local_570;
                  pvVar20 = memcpy(local_570,acStack_408,(long)iVar10);
                  local_570 = (char *)((long)pvVar20 + (long)iVar10);
                  local_574 = local_574 - iVar10;
                  uVar29 = 0;
                  goto LAB_001012c0;
                }
LAB_0010167c:
                if (param_4 == iVar10) {
LAB_00101684:
                  if (iVar10 == 0xc) {
                    iVar10 = strcasecmp(local_5a8,local_570);
                    if (iVar10 == 0) {
                      uVar29 = 1;
                      iVar10 = __ns_name_unpack(param_1,pvVar21,pvVar20,auStack_508,0xff);
                      if (iVar10 == -1) goto LAB_001012c0;
                      iVar11 = __ns_name_ntop(auStack_508,local_570,(long)local_574);
                      if (iVar11 == -1) goto LAB_001010e0;
                      if (iVar10 < 0) goto LAB_001012c0;
                      iVar10 = __res_hnok(local_570);
                      pcVar32 = local_570;
                      if (iVar10 == 0) goto LAB_001012c0;
                      if ((param_11 != (int *)0x0) && (iVar12 < *param_11)) {
                        *param_11 = iVar12;
                      }
                      *param_5 = (long)local_570;
                      if (local_5d8 == 0) goto LAB_00101590;
                      sVar24 = strlen(local_570);
                      iVar10 = (int)sVar24 + 1;
                      if (0xff < iVar10) {
                        uVar29 = local_5d8;
                        goto LAB_001012c0;
                      }
                      local_570 = pcVar32 + iVar10;
                      local_574 = local_574 - iVar10;
                      lVar28 = param_5[2];
                      goto joined_r0x00101778;
                    }
                  }
                  else {
                    if ((iVar10 != 0x1c) && (iVar10 != 1)) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    iVar14 = strcasecmp((char *)*param_5,local_570);
                    iVar11 = local_574;
                    if (iVar14 == 0) goto code_r0x001017c0;
                  }
                }
              }
              uVar31 = uVar31 - 1;
              pvVar19 = (void *)((long)pvVar20 + sVar24);
              uVar29 = 0;
              if (uVar31 == 0xffffffff) break;
            } while( true );
          }
          if (local_5d4 == 0) goto LAB_00101a2c;
          puVar6 = PTR_00113fc0;
          lVar28 = tpidr_el0;
          lVar28 = *(long *)(puVar6 + lVar28);
          *local_5d0 = 0;
          *local_5e0 = 0;
          if (((*(byte *)(lVar28 + 0x188) & 0xf0) == 0) || (!bVar7 || local_5d4 < 2))
          goto LAB_00101560;
          bVar5 = *(byte *)(lVar28 + 0x188) >> 4;
          if (0x30 < local_5d4) {
            local_5d4 = 0x30;
          }
          lVar26 = 0;
          iVar10 = 0;
          goto LAB_00101438;
        }
        puVar6 = PTR_00113fa8;
        lVar28 = tpidr_el0;
        iVar10 = 0x4a;
        *(undefined4 *)(puVar6 + lVar28) = 0x4a;
      }
    }
LAB_001011d0:
    *param_8 = iVar10;
  }
  iVar10 = 3;
  param_8 = param_9;
LAB_001010b8:
  *param_8 = iVar10;
  return 0xffffffff;
code_r0x001017c0:
  iVar14 = 4;
  if ((iVar10 != 1) && (iVar14 = 0x10, iVar10 != 0x1c)) {
    iVar14 = -1;
  }
  if (iVar13 == iVar14) {
    pvVar19 = (void *)((long)pvVar20 + sVar24);
    uVar29 = 0;
    if (*(int *)((long)param_5 + 0x14) == iVar13) {
      if (local_5d4 == 0) {
        if ((param_11 != (int *)0x0) && (iVar12 < *param_11)) {
          *param_11 = iVar12;
        }
        if (param_12 != (undefined8 *)0x0) {
          *param_12 = pcVar32;
        }
        *param_5 = (long)pcVar32;
        sVar18 = strlen(pcVar32);
        iVar10 = (int)sVar18 + 1;
        local_574 = iVar11 - iVar10;
        pcVar32 = pcVar32 + iVar10;
      }
      local_574 = ((uint)pcVar32 & 3) + local_574 + -4;
      local_570 = (char *)(((ulong)pcVar32 & 0xfffffffffffffffc) + 4);
      if (local_574 < iVar13) goto LAB_00101104;
      *local_5e0 = local_570;
      local_5d4 = local_5d4 + 1;
      pvVar19 = memcpy(local_570,pvVar20,sVar24);
      local_570 = (char *)((long)pvVar19 + sVar24);
      local_574 = local_574 - iVar13;
      pvVar19 = (void *)((long)pvVar20 + sVar24);
      local_5e0 = local_5e0 + 1;
    }
  }
  else {
LAB_00101674:
    uVar29 = 1;
  }
  goto LAB_001012c0;
LAB_00101438:
  do {
    iVar11 = (int)lVar26;
    if (bVar5 == 0) {
LAB_00101af4:
      uVar9 = 0;
      uVar31 = 0;
    }
    else {
      uVar31 = 0;
      puVar25 = (uint *)(lVar28 + 0x194);
      if ((*(uint *)puVar22[lVar26] & *(uint *)(lVar28 + 400)) == *(uint *)(lVar28 + 0x18c))
      goto LAB_00101af4;
      do {
        uVar31 = uVar31 + 1;
        if (bVar5 == uVar31) {
          uVar9 = (ushort)bVar5;
          goto LAB_00101490;
        }
        uVar29 = *puVar25;
        puVar2 = puVar25 + 1;
        puVar25 = puVar25 + 2;
      } while (uVar29 != (*(uint *)puVar22[lVar26] & *puVar2));
      uVar9 = (ushort)uVar31;
    }
LAB_00101490:
    local_568[lVar26] = uVar9;
    if (iVar10 == 0 && 0 < iVar11) {
      if ((int)(short)local_568[lVar26 + -1] <= (int)uVar31) {
        iVar11 = 0;
      }
      iVar10 = iVar11;
    }
    lVar26 = lVar26 + 1;
  } while ((int)lVar26 < local_5d4);
  if (iVar10 != 0) {
    puVar27 = local_568 + iVar10;
    puVar22 = puVar22 + (long)iVar10 + -1;
    for (; iVar10 < local_5d4; iVar10 = iVar10 + 1) {
      puVar16 = puVar27;
      puVar23 = puVar22;
      do {
        uVar9 = puVar16[-1];
        if ((short)uVar9 <= (short)*puVar16) break;
        uVar3 = *puVar23;
        uVar4 = puVar23[1];
        puVar16[-1] = *puVar16;
        *puVar23 = uVar4;
        puVar23[1] = uVar3;
        puVar23 = puVar23 + -1;
        puVar17 = puVar16 + -1;
        *puVar16 = uVar9;
        puVar16 = puVar17;
      } while (puVar27 + (-1 - (ulong)(iVar10 - 1)) != puVar17);
      puVar27 = puVar27 + 1;
      puVar22 = puVar22 + 1;
    }
  }
LAB_00101560:
  if (*param_5 == 0) {
    sVar24 = strlen(local_5e8);
    iVar10 = (int)sVar24 + 1;
    if (local_574 < iVar10) goto LAB_00101104;
    if (0xff < iVar10) {
LAB_00101a2c:
      *param_9 = 3;
      *param_8 = 2;
      uVar15 = 0xfffffffe;
      if ((bVar7 || bVar8) && local_5d0 != puVar1) {
        uVar15 = 0;
      }
      return uVar15;
    }
    *param_5 = (long)local_570;
    pvVar21 = memcpy(local_570,local_5e8,(long)iVar10);
    local_570 = (char *)((long)pvVar21 + (long)iVar10);
    local_574 = local_574 - iVar10;
  }
  if (local_5d8 != 0) {
    lVar28 = param_5[2];
joined_r0x00101778:
    if ((lVar28 == 0x400000002) &&
       (iVar10 = FUN_00100f60(param_5,&local_570,&local_574), iVar10 != 0)) goto LAB_00101104;
  }
LAB_00101590:
  *param_9 = 0;
  return 1;
}

