// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012f068
// address: 0x12f068
// body: available
// range: 0x12f068-0x12f787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012f068(long *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  ulong uVar6;
  short *__dest;
  undefined4 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  short *__src;
  short *psVar14;
  ulong *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *__src_00;
  ulong local_818;
  int local_808;
  int local_804;
  ulong local_7e8;
  ulong uStack_7e0;
  undefined8 local_7d8;
  short local_7d0 [200];
  ulong auStack_640 [200];
  
  uVar9 = 0;
  puVar15 = auStack_640;
  uVar10 = 0xfffffffe;
  uVar17 = 200;
  local_804 = 0;
  local_7d0[0] = 0;
  psVar14 = local_7d0;
  __src_00 = puVar15;
  __src = local_7d0;
  do {
    cVar3 = (&DAT_00211f60)[(int)uVar9];
    uVar5 = (uint)cVar3;
    lVar8 = (long)(int)uVar9;
    if (cVar3 == -10) {
LAB_0012f10c:
      bVar1 = (&DAT_00211ff0)[lVar8];
      if (bVar1 == 0) {
        if (local_804 != 3) goto LAB_0012f1a8;
        if ((int)uVar10 < 1) {
          if (uVar10 != 0) goto LAB_0012f1a8;
          uVar16 = 1;
          goto LAB_0012f1f4;
        }
        cVar3 = (&DAT_00211f60)[lVar8];
        uVar10 = 0xfffffffe;
        if (cVar3 != -10) goto LAB_0012f1b4;
        do {
          do {
            if (psVar14 == __src) {
              uVar16 = 1;
              __src = psVar14;
              goto LAB_0012f1f4;
            }
            psVar14 = psVar14 + -1;
            lVar8 = (long)*psVar14;
            puVar15 = puVar15 + -1;
LAB_0012f1a8:
            cVar3 = (&DAT_00211f60)[lVar8];
          } while (cVar3 == -10);
LAB_0012f1b4:
          uVar9 = (int)cVar3 + 1;
        } while (((0x36 < uVar9) || ((&DAT_00211f80)[(int)uVar9] != '\x01')) ||
                (uVar9 = (uint)(byte)(&DAT_00211fb8)[(int)uVar9], uVar9 == 0));
        puVar15 = puVar15 + 1;
        *puVar15 = local_818;
        local_804 = 3;
      }
      else {
        iVar12 = 1;
        uVar9 = (uint)bVar1;
        bVar2 = (&DAT_00212010)[(int)uVar9];
        uVar6 = puVar15[(int)(1 - (uint)bVar2)];
        if (uVar9 == 7) {
LAB_0012f2d0:
          local_7e8 = puVar15[-2];
          uStack_7e0 = *puVar15;
          uVar7 = (undefined4)puVar15[-1];
LAB_0012f2e4:
          uVar6 = FUN_0012ef58(2,uVar7,&local_7e8);
          psVar14 = psVar14 + -3;
          local_808 = -1;
          iVar12 = 2;
          puVar18 = puVar15 + -3;
        }
        else {
          uVar5 = (uint)bVar1;
          if (bVar1 < 8) {
            if (uVar9 == 4) {
              local_7e8 = puVar15[-2];
              uStack_7e0 = *puVar15;
              uVar7 = 0xf;
              goto LAB_0012f2e4;
            }
            if (uVar9 < 5) {
              if (uVar5 == 2) {
                if (*puVar15 == 0) {
                  uVar16 = 1;
                  goto LAB_0012f1f4;
                }
                psVar14 = psVar14 + -1;
                local_808 = -10;
                param_1[1] = *puVar15;
                puVar18 = puVar15 + -1;
              }
              else {
                if (uVar5 != 3) goto LAB_0012f468;
                uStack_7e0 = puVar15[-2];
                local_7e8 = puVar15[-4];
                psVar14 = psVar14 + -5;
                local_7d8 = *puVar15;
                uVar6 = FUN_0012ef58(3,0x10,&local_7e8);
                local_808 = -1;
                iVar12 = 2;
                puVar18 = puVar15 + -5;
              }
            }
            else {
              if (uVar5 == 5) {
                local_7e8 = puVar15[-2];
                uStack_7e0 = *puVar15;
                uVar7 = 0xe;
                goto LAB_0012f2e4;
              }
              if (uVar5 == 6) goto LAB_0012f2d0;
LAB_0012f468:
              psVar14 = psVar14 + -(ulong)bVar2;
              iVar12 = (byte)(&UNK_00212020)[(int)uVar5] - 0x10;
              local_808 = (int)(char)(&UNK_00212030)[iVar12];
              puVar18 = puVar15 + -(ulong)bVar2;
            }
          }
          else if (uVar5 == 10) {
            local_808 = -1;
            local_7e8 = *puVar15;
            psVar14 = psVar14 + -2;
            uVar6 = FUN_0012ef58(1,2,&local_7e8);
            iVar12 = 2;
            puVar18 = puVar15 + -2;
          }
          else {
            if (uVar5 < 0xb) {
              if ((uVar5 != 8) && (uVar5 != 9)) goto LAB_0012f468;
              goto LAB_0012f2d0;
            }
            if (uVar5 == 0xc) {
              uVar6 = FUN_0012ef58(0,1,0);
              psVar14 = psVar14 + -1;
              puVar18 = puVar15 + -1;
              if (uVar6 == 0) {
                local_808 = -1;
                iVar12 = 2;
              }
              else {
                local_808 = -1;
                iVar12 = 2;
                *(ulong *)(uVar6 + 8) = *puVar15;
              }
            }
            else if (uVar5 < 0xc) {
              uVar6 = FUN_0012ef58(0,0,0);
              psVar14 = psVar14 + -1;
              local_808 = -1;
              iVar12 = 2;
              puVar18 = puVar15 + -1;
            }
            else {
              if (uVar5 != 0xd) goto LAB_0012f468;
              psVar14 = psVar14 + -3;
              local_808 = -1;
              iVar12 = 2;
              uVar6 = puVar15[-1];
              puVar18 = puVar15 + -3;
            }
          }
        }
LAB_0012f2fc:
        sVar4 = *psVar14;
        puVar15 = puVar18 + 1;
        puVar18[1] = uVar6;
        uVar9 = sVar4 + local_808;
        if ((uVar9 < 0x37) && ((int)(char)(&DAT_00211f80)[(int)uVar9] == (int)sVar4)) {
          uVar9 = (uint)(byte)(&DAT_00211fb8)[(int)uVar9];
        }
        else {
          uVar9 = (uint)(char)(&UNK_00212038)[iVar12];
        }
      }
    }
    else {
      if (uVar10 == 0xfffffffe) {
        pbVar11 = (byte *)*param_1;
        bVar1 = *pbVar11;
        if (bVar1 != 0) {
LAB_0012f428:
          uVar10 = (uint)bVar1;
          if (uVar10 == 0x20 || uVar10 == 9) goto LAB_0012f420;
          pbVar13 = pbVar11 + 1;
          switch(bVar1) {
          case 0:
          case 10:
          case 0x3b:
            goto switchD_0012f5b4_caseD_0;
          case 0x21:
            if (pbVar11[1] == 0x3d) {
              uVar6 = 0xd;
LAB_0012f604:
              uVar10 = 0x102;
              local_818 = local_818 & 0xffffffff00000000 | uVar6;
              *param_1 = (long)(pbVar11 + 2);
              uVar9 = 6;
            }
            else {
              uVar10 = 0x21;
              *param_1 = (long)pbVar13;
              uVar9 = 10;
            }
            goto LAB_0012f0f4;
          case 0x25:
            uVar6 = 5;
            goto LAB_0012f694;
          case 0x26:
          case 0x7c:
            if (pbVar11[1] == uVar10) {
              pbVar13 = pbVar11 + 2;
              goto switchD_0012f5b4_caseD_28;
            }
            break;
          case 0x28:
          case 0x29:
          case 0x3a:
          case 0x3f:
          case 0x6e:
switchD_0012f5b4_caseD_28:
            *param_1 = (long)pbVar13;
            goto LAB_0012f0e4;
          case 0x2a:
            uVar6 = 3;
            goto LAB_0012f694;
          case 0x2b:
            uVar6 = 6;
            goto LAB_0012f6b8;
          case 0x2d:
            uVar6 = 7;
LAB_0012f6b8:
            uVar10 = 0x104;
            *param_1 = (long)pbVar13;
            local_818 = local_818 & 0xffffffff00000000 | uVar6;
            uVar9 = 8;
            goto LAB_0012f0f4;
          case 0x2f:
            uVar6 = 4;
LAB_0012f694:
            uVar10 = 0x105;
            *param_1 = (long)pbVar13;
            local_818 = local_818 & 0xffffffff00000000 | uVar6;
            uVar9 = 9;
            goto LAB_0012f0f4;
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            local_818 = (ulong)(int)(uVar10 - 0x30);
            bVar1 = pbVar11[1];
            while ((bVar1 - 0x30 & 0xff) < 10) {
              pbVar13 = pbVar13 + 1;
              local_818 = (long)(int)(bVar1 - 0x30) + local_818 * 10;
              bVar1 = *pbVar13;
            }
            uVar10 = 0x106;
            *param_1 = (long)pbVar13;
            uVar9 = 0xb;
            goto LAB_0012f0f4;
          case 0x3c:
            if (pbVar11[1] == 0x3d) {
              uVar6 = 10;
              goto LAB_0012f750;
            }
            uVar6 = 8;
LAB_0012f5d4:
            uVar10 = 0x103;
            *param_1 = (long)pbVar13;
            local_818 = local_818 & 0xffffffff00000000 | uVar6;
            uVar9 = 7;
            goto LAB_0012f0f4;
          case 0x3d:
            if (pbVar11[1] == 0x3d) {
              uVar6 = 0xc;
              goto LAB_0012f604;
            }
            break;
          case 0x3e:
            if (pbVar11[1] != 0x3d) {
              uVar6 = 9;
              goto LAB_0012f5d4;
            }
            uVar6 = 0xb;
LAB_0012f750:
            uVar10 = 0x103;
            local_818 = local_818 & 0xffffffff00000000 | uVar6;
            *param_1 = (long)(pbVar11 + 2);
            uVar9 = 7;
            goto LAB_0012f0f4;
          }
          uVar10 = 0x100;
          *param_1 = (long)pbVar13;
          uVar9 = 1;
          goto LAB_0012f0f4;
        }
switchD_0012f5b4_caseD_0:
        uVar10 = 0;
        *param_1 = (long)pbVar11;
        uVar9 = 0;
      }
      else {
LAB_0012f0e4:
        if ((int)uVar10 < 1) {
          uVar9 = 0;
          uVar10 = 0;
        }
        else {
          uVar9 = (uint)(byte)(&DAT_00212040)[(int)uVar10];
LAB_0012f0f4:
          uVar5 = (int)cVar3 + uVar9;
        }
      }
      if ((0x36 < uVar5) || ((int)(char)(&DAT_00211f80)[(int)uVar5] != uVar9)) goto LAB_0012f10c;
      uVar9 = (uint)(byte)(&DAT_00211fb8)[(int)uVar5];
      if (uVar9 == 0) {
        iVar12 = -0x10;
        uVar6 = puVar15[1];
        local_808 = 0;
        puVar18 = puVar15;
        goto LAB_0012f2fc;
      }
      uVar10 = 0xfffffffe;
      puVar15 = puVar15 + 1;
      *puVar15 = local_818;
      local_804 = local_804 - (uint)(local_804 != 0);
    }
    uVar6 = uVar17 * 2;
    psVar14[1] = (short)uVar9;
    psVar14 = psVar14 + 1;
    puVar18 = __src_00;
    __dest = __src;
    if (__src + (uVar17 - 1) <= psVar14) {
      lVar8 = (long)psVar14 - (long)__src >> 1;
      if (uVar17 < 10000) {
        if (10000 < uVar6) {
          uVar6 = 10000;
        }
        __dest = malloc(uVar6 * 10 + 7);
        if (__dest != (short *)0x0) {
          puVar18 = (ulong *)(__dest + uVar6);
          memcpy(__dest,__src,(lVar8 + 1) * 2);
          memcpy(puVar18,__src_00,(lVar8 + 1) * 8);
          if (__src != local_7d0) {
            free(__src);
          }
          psVar14 = __dest + lVar8;
          puVar15 = puVar18 + lVar8;
          if (psVar14 < __dest + (uVar6 - 1)) {
            uVar17 = uVar6;
            goto LAB_0012f3f8;
          }
          uVar16 = 1;
          goto LAB_0012f200;
        }
      }
      uVar16 = 2;
      goto LAB_0012f1f4;
    }
LAB_0012f3f8:
    __src_00 = puVar18;
    __src = __dest;
  } while (uVar9 != 9);
  uVar16 = 0;
LAB_0012f1f4:
  __dest = __src;
  if (__src != local_7d0) {
LAB_0012f200:
    free(__dest);
  }
  return uVar16;
LAB_0012f420:
  pbVar11 = pbVar11 + 1;
  bVar1 = *pbVar11;
  if (bVar1 == 0) goto switchD_0012f5b4_caseD_0;
  goto LAB_0012f428;
}

