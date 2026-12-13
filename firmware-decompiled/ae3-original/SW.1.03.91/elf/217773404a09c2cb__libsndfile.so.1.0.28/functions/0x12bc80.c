// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0012bc80
// address: 0x12bc80
// body: available
// range: 0x12bc80-0x12c81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012bc80(long param_1,byte *param_2,double param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined1 param_9)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar11;
  undefined1 uVar10;
  undefined1 uVar9;
  undefined1 uVar8;
  undefined1 uVar7;
  bool bVar12;
  int iVar13;
  double *pdVar14;
  size_t sVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  long lVar19;
  int iVar20;
  byte *pbVar21;
  void *__src;
  char *pcVar22;
  undefined1 uStack0000000000000000;
  double *pdVar23;
  int local_b8;
  int local_b4;
  double local_30 [4];
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_b8 = -0x30;
  bVar12 = false;
  iVar20 = 0;
  local_b4 = -0x80;
  pdVar23 = (double *)register0x00000008;
  local_30[0] = param_3;
  local_30[1] = (double)param_4;
  local_30[2] = (double)param_5;
  local_30[3] = (double)param_6;
  local_10 = param_7;
  uStack_8 = param_8;
LAB_0012bd08:
  while( true ) {
    pbVar21 = param_2 + 1;
    bVar5 = *param_2;
    if ((bVar5 == 0) ||
       ((*(long *)(param_1 + 0x2d50) <= *(long *)(param_1 + 0x2d40) + 0x10 &&
        (iVar13 = FUN_0012ba0c(param_1,0x10), iVar13 != 0)))) {
      return iVar20;
    }
    param_2 = pbVar21;
    if (bVar5 != 100) break;
    iVar13 = local_b4;
    if ((local_b4 < 0) && (iVar13 = local_b4 + 0x10, iVar13 < 1)) {
      pdVar14 = (double *)((long)local_30 + (long)local_b4);
      local_b4 = iVar13;
    }
    else {
      local_b4 = iVar13;
      pdVar14 = pdVar23;
      pdVar23 = pdVar23 + 1;
    }
    if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
      FUN_001378f8();
    }
    else {
      FUN_001379e4(*pdVar14,*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40));
    }
    *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + 8;
LAB_0012c310:
    iVar20 = iVar20 + 8;
  }
  if (bVar5 < 0x65) {
    if (bVar5 == 0x34) {
      iVar13 = local_b8;
      if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
        pdVar14 = (double *)(&param_9 + local_b8);
        local_b8 = iVar13;
      }
      else {
        local_b8 = iVar13;
        pdVar14 = pdVar23;
        pdVar23 = pdVar23 + 1;
      }
      dVar17 = (double)(ulong)*(uint *)pdVar14;
      if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
LAB_0012c204:
        FUN_0012b214(param_1);
      }
      else {
LAB_0012c40c:
        FUN_0012b1b4(param_1,dVar17);
      }
LAB_0012c07c:
      iVar20 = iVar20 + 4;
      goto LAB_0012bd08;
    }
    if (bVar5 < 0x35) {
      if (bVar5 == 0x31) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        uVar6 = *(undefined1 *)pdVar14;
        iVar20 = iVar20 + 1;
        lVar16 = *(long *)(param_1 + 0x2d40);
        *(long *)(param_1 + 0x2d40) = lVar16 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
        goto LAB_0012bd08;
      }
      if (bVar5 < 0x32) {
        if (bVar5 != 0x20) goto LAB_0012bd50;
        goto LAB_0012bd08;
      }
      if (bVar5 == 0x32) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        lVar16 = *(long *)(param_1 + 0x2d40);
        uVar4 = *(undefined4 *)pdVar14;
        *(long *)(param_1 + 0x2d40) = lVar16 + 1;
        uVar7 = (undefined1)uVar4;
        uVar6 = (undefined1)((uint)uVar4 >> 8);
        if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
          lVar16 = *(long *)(param_1 + 0x2d40);
          *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar7;
        }
        else {
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar7;
          lVar16 = *(long *)(param_1 + 0x2d40);
          *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
        }
        iVar20 = iVar20 + 2;
        goto LAB_0012bd08;
      }
      if (bVar5 == 0x33) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        lVar16 = *(long *)(param_1 + 0x2d40);
        uVar4 = *(undefined4 *)pdVar14;
        *(long *)(param_1 + 0x2d40) = lVar16 + 1;
        uVar7 = (undefined1)((uint)uVar4 >> 8);
        uVar6 = (undefined1)((uint)uVar4 >> 0x10);
        if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
          lVar16 = *(long *)(param_1 + 0x2d40);
          *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar7;
          lVar16 = *(long *)(param_1 + 0x2d40);
          *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          *(char *)(*(long *)(param_1 + 0x2d38) + lVar16) = (char)uVar4;
        }
        else {
          *(char *)(*(long *)(param_1 + 0x2d38) + lVar16) = (char)uVar4;
          lVar16 = *(long *)(param_1 + 0x2d40);
          *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar7;
          lVar16 = *(long *)(param_1 + 0x2d40);
          *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
        }
        iVar20 = iVar20 + 3;
        goto LAB_0012bd08;
      }
    }
    else {
      if (bVar5 == 0x53) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        pcVar22 = (char *)*pdVar14;
        sVar15 = strlen(pcVar22);
        if ((*(long *)(param_1 + 0x2d50) < (long)(sVar15 + *(long *)(param_1 + 0x2d40))) &&
           (iVar13 = FUN_0012ba0c(param_1,sVar15), iVar13 != 0)) {
          return iVar20;
        }
        if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
          FUN_0012b214(param_1,sVar15 & 0xffffffff);
        }
        else {
          FUN_0012b1b4(param_1,sVar15 & 0xffffffff);
        }
        dVar17 = (double)(sVar15 + 1 & 0xfffffffffffffffe);
        memcpy((void *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40)),pcVar22,
               sVar15 + 1);
        lVar16 = (long)dVar17 + *(long *)(param_1 + 0x2d40);
        *(long *)(param_1 + 0x2d40) = lVar16;
        *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = 0;
LAB_0012c578:
        iVar20 = iVar20 + 4;
LAB_0012c57c:
        iVar20 = iVar20 + SUB84(dVar17,0);
        goto LAB_0012bd08;
      }
      if (bVar5 < 0x54) {
        if (bVar5 == 0x38) {
          iVar13 = local_b8;
          if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
            pdVar14 = (double *)(&param_9 + local_b8);
            local_b8 = iVar13;
          }
          else {
            local_b8 = iVar13;
            pdVar14 = pdVar23;
            pdVar23 = pdVar23 + 1;
          }
          dVar17 = *pdVar14;
          dVar18 = (double)((long)dVar17 >> 0x38);
          uVar6 = (undefined1)((ulong)dVar17 >> 8);
          uVar7 = (undefined1)((ulong)dVar17 >> 0x10);
          uVar8 = (undefined1)((ulong)dVar17 >> 0x18);
          uVar9 = (undefined1)((ulong)dVar17 >> 0x20);
          uVar10 = (undefined1)((ulong)dVar17 >> 0x28);
          uVar11 = (undefined1)((ulong)dVar17 >> 0x30);
          if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
            if (bVar12) goto LAB_0012c204;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(char *)(*(long *)(param_1 + 0x2d38) + lVar16) = (char)((ulong)dVar17 >> 0x38);
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar11;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar10;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar9;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar8;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar7;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
            lVar19 = *(long *)(param_1 + 0x2d38);
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            dVar18 = dVar17;
          }
          else {
            if (*(int *)(param_1 + 0x2d58) != 0x10000000) goto LAB_0012bd08;
            if (bVar12) goto LAB_0012c40c;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(char *)(*(long *)(param_1 + 0x2d38) + lVar16) = SUB81(dVar17,0);
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar6;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar7;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar8;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar9;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar10;
            lVar16 = *(long *)(param_1 + 0x2d40);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
            *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16) = uVar11;
            lVar16 = *(long *)(param_1 + 0x2d40);
            lVar19 = *(long *)(param_1 + 0x2d38);
            *(long *)(param_1 + 0x2d40) = lVar16 + 1;
          }
          *(char *)(lVar19 + lVar16) = SUB81(dVar18,0);
          goto LAB_0012c310;
        }
        if (bVar5 == 0x45) {
          *(undefined4 *)(param_1 + 0x2d58) = 0x20000000;
          goto LAB_0012bd08;
        }
      }
      else {
        if (bVar5 == 0x54) {
          bVar12 = false;
          goto LAB_0012bd08;
        }
        if (bVar5 == 0x62) {
          iVar13 = local_b8;
          if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
            pdVar14 = (double *)(&param_9 + local_b8);
            local_b8 = iVar13;
          }
          else {
            local_b8 = iVar13;
            pdVar14 = pdVar23;
            pdVar23 = pdVar23 + 1;
          }
          __src = (void *)*pdVar14;
          iVar13 = local_b8;
          if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
            pdVar14 = (double *)(&param_9 + local_b8);
            local_b8 = iVar13;
          }
          else {
            local_b8 = iVar13;
            pdVar14 = pdVar23;
            pdVar23 = pdVar23 + 1;
          }
          dVar17 = *pdVar14;
          if ((*(long *)(param_1 + 0x2d50) < (long)dVar17 + *(long *)(param_1 + 0x2d40)) &&
             (iVar13 = FUN_0012ba0c(param_1,dVar17), iVar13 != 0)) {
            return iVar20;
          }
          memcpy((void *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40)),__src,
                 (size_t)dVar17);
          goto LAB_0012be88;
        }
      }
    }
  }
  else {
    if (bVar5 == 0x6d) {
      iVar13 = local_b8;
      if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
        pdVar14 = (double *)(&param_9 + local_b8);
        local_b8 = iVar13;
      }
      else {
        local_b8 = iVar13;
        pdVar14 = pdVar23;
        pdVar23 = pdVar23 + 1;
      }
      FUN_0012b1b4(param_1,*(undefined4 *)pdVar14);
      goto LAB_0012c07c;
    }
    if (bVar5 < 0x6e) {
      if (bVar5 == 0x66) {
        iVar13 = local_b4;
        if ((local_b4 < 0) && (iVar13 = local_b4 + 0x10, iVar13 < 1)) {
          pdVar14 = (double *)((long)local_30 + (long)local_b4);
          local_b4 = iVar13;
        }
        else {
          local_b4 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
          FUN_00136550();
        }
        else {
          FUN_00136034((float)*pdVar14,*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40));
        }
        *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + 4;
        goto LAB_0012c07c;
      }
      if (bVar5 < 0x66) {
        *(undefined4 *)(param_1 + 0x2d58) = 0x10000000;
      }
      else {
        if (bVar5 != 0x68) {
          if (bVar5 == 0x6a) {
            iVar13 = local_b8;
            if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
              pdVar14 = (double *)(&param_9 + local_b8);
              local_b8 = iVar13;
            }
            else {
              local_b8 = iVar13;
              pdVar14 = pdVar23;
              pdVar23 = pdVar23 + 1;
            }
            dVar17 = *pdVar14;
            if ((*(long *)(param_1 + 0x2d50) < (long)dVar17 + *(long *)(param_1 + 0x2d40)) &&
               (iVar13 = FUN_0012ba0c(param_1,dVar17), iVar13 != 0)) {
              return iVar20;
            }
LAB_0012be88:
            *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + (long)dVar17;
            goto LAB_0012c57c;
          }
          goto LAB_0012bd50;
        }
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        iVar20 = iVar20 + 0x10;
        uVar3 = ((undefined8 *)*pdVar14)[1];
        puVar2 = (undefined8 *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40));
        *puVar2 = *(undefined8 *)*pdVar14;
        puVar2[1] = uVar3;
        *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + 0x10;
      }
      goto LAB_0012bd08;
    }
    if (bVar5 == 0x73) {
      iVar13 = local_b8;
      if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
        pdVar14 = (double *)(&param_9 + local_b8);
        local_b8 = iVar13;
      }
      else {
        local_b8 = iVar13;
        pdVar14 = pdVar23;
        pdVar23 = pdVar23 + 1;
      }
      pcVar22 = (char *)*pdVar14;
      sVar15 = strlen(pcVar22);
      uVar1 = sVar15 + 2;
      dVar17 = (double)(uVar1 & 0xfffffffffffffffe);
      if ((*(long *)(param_1 + 0x2d50) <= (long)dVar17 + *(long *)(param_1 + 0x2d40)) &&
         (iVar13 = FUN_0012ba0c(param_1,0x10), iVar13 != 0)) {
        return iVar20;
      }
      if (*(int *)(param_1 + 0x2d58) == 0x20000000) {
        FUN_0012b214(param_1,uVar1 & 0xfffffffe);
      }
      else {
        FUN_0012b1b4(param_1,uVar1 & 0xfffffffe);
      }
      memcpy((void *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40)),pcVar22,
             (size_t)dVar17);
      lVar16 = (long)dVar17 + *(long *)(param_1 + 0x2d40);
      *(long *)(param_1 + 0x2d40) = lVar16;
      *(undefined1 *)(*(long *)(param_1 + 0x2d38) + lVar16 + -1) = 0;
      goto LAB_0012c578;
    }
    if (bVar5 < 0x74) {
      if (bVar5 == 0x6f) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        dVar17 = *pdVar14;
        if ((*(long *)(param_1 + 0x2d50) <= (long)dVar17) &&
           (iVar13 = FUN_0012ba0c(param_1,dVar17), iVar13 != 0)) {
          return iVar20;
        }
        *(double *)(param_1 + 0x2d40) = dVar17;
        goto LAB_0012bd08;
      }
      if (bVar5 == 0x70) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        pcVar22 = (char *)*pdVar14;
        dVar17 = (double)strlen(pcVar22);
        if (((ulong)dVar17 & 1) == 0) {
          dVar17 = (double)((long)dVar17 + 1);
        }
        if (0xfe < (ulong)dVar17) {
          dVar17 = 1.25492674043677e-321;
        }
        if ((*(long *)(param_1 + 0x2d50) < (long)dVar17 + *(long *)(param_1 + 0x2d40)) &&
           (iVar13 = FUN_0012ba0c(param_1,dVar17), iVar13 != 0)) {
          return iVar20;
        }
        iVar20 = iVar20 + 1;
        lVar16 = *(long *)(param_1 + 0x2d40);
        *(long *)(param_1 + 0x2d40) = lVar16 + 1;
        *(char *)(*(long *)(param_1 + 0x2d38) + lVar16) = SUB81(dVar17,0);
        memcpy((void *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40)),pcVar22,
               (size_t)dVar17);
        *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + (long)dVar17;
        goto LAB_0012c57c;
      }
    }
    else {
      if (bVar5 == 0x74) {
        bVar12 = true;
        goto LAB_0012bd08;
      }
      if (bVar5 == 0x7a) {
        iVar13 = local_b8;
        if ((local_b8 < 0) && (iVar13 = local_b8 + 8, iVar13 < 1)) {
          pdVar14 = (double *)(&param_9 + local_b8);
          local_b8 = iVar13;
        }
        else {
          local_b8 = iVar13;
          pdVar14 = pdVar23;
          pdVar23 = pdVar23 + 1;
        }
        dVar17 = *pdVar14;
        if ((*(long *)(param_1 + 0x2d50) < (long)dVar17 + *(long *)(param_1 + 0x2d40)) &&
           (iVar13 = FUN_0012ba0c(param_1,dVar17), iVar13 != 0)) {
          return iVar20;
        }
        iVar20 = iVar20 + SUB84(dVar17,0);
        for (; dVar17 != 0.0; dVar17 = (double)((long)dVar17 - 1)) {
          *(undefined1 *)(*(long *)(param_1 + 0x2d38) + *(long *)(param_1 + 0x2d40)) = 0;
          *(long *)(param_1 + 0x2d40) = *(long *)(param_1 + 0x2d40) + 1;
        }
        goto LAB_0012bd08;
      }
    }
  }
LAB_0012bd50:
  FUN_0012b2d0(param_1,"*** Invalid format specifier `%c\'\n",bVar5);
  *(undefined4 *)(param_1 + 0x2f88) = 0x1e;
  goto LAB_0012bd08;
}

