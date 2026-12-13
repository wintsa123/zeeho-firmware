// 功能：功能未能确认；可见对 getpagesize、setvbuf 的调用。
// rea decompile_all
// name: FUN_00410b88
// address: 0x410b88
// body: available
// range: 0x410b88-0x411067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00410b88(undefined8 param_1,long param_2)

{
  uint *puVar1;
  ulong *puVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  FILE *__stream;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint unaff_w20;
  undefined1 auStack_20 [32];
  
  pbVar10 = (byte *)FUN_00408b94(0x90);
  DAT_004be038 = pbVar10;
  iVar7 = getpagesize();
  *(int *)(pbVar10 + 0x14) = iVar7;
  FUN_004087bc(0xffffffff,0,pbVar10 + 0xc);
  __stream = stdout;
  uVar14 = (ulong)((*(uint *)(pbVar10 + 0xc) | 0xf) * 0x58);
  pcVar11 = (char *)FUN_00408b4c(uVar14);
  setvbuf(__stream,pcVar11,0,uVar14);
  FUN_0047c67c(param_2,&DAT_0049cb8f);
  uVar12 = FUN_00408ca4(*(undefined8 *)(param_2 + (long)optind * 8),2);
  *(int *)(pbVar10 + 8) = (int)uVar12;
  uVar12 = FUN_00408e50(uVar12,0,2);
  *(undefined8 *)(pbVar10 + 0x30) = uVar12;
  printf("\x1b[?1049h");
  FUN_004089e0(0,pbVar10 + 0x50,6);
  FUN_00409b6c(0x700f44e,&DAT_00410a08);
  FUN_00410a38(0);
  pbVar10 = (byte *)FUN_004108ec(0);
LAB_00410c84:
  do {
    FUN_00408efc(pbVar10);
    pbVar5 = DAT_004be038;
    pbVar5[4] = 1;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    if (DAT_004be478 == 0) {
      unaff_w20 = FUN_00483d54(0,pbVar5 + 0x40,0xffffffff);
    }
    iVar7 = DAT_004be478;
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    if (iVar7 != 0) {
      unaff_w20 = 0x18;
    }
    pbVar10 = (byte *)(ulong)(unaff_w20 - 0x41);
    if (unaff_w20 - 0x41 < 0x1a) {
      unaff_w20 = unaff_w20 | 0x20;
    }
    if (unaff_w20 != 10) {
      if ((int)unaff_w20 < 0xb) {
        if (unaff_w20 != 0xfffffffb) {
          if ((int)unaff_w20 < -4) {
            if (unaff_w20 == 0xfffffff5) {
              iVar7 = *(int *)(pbVar5 + 0xc);
LAB_00410ec0:
              do {
                pbVar5 = DAT_004be038;
                lVar13 = *(long *)(DAT_004be038 + 0x20);
                puVar2 = (ulong *)(DAT_004be038 + 0x28);
                *(ulong *)(DAT_004be038 + 0x20) = lVar13 + 0x10U;
                if (*puVar2 <= lVar13 + 0x10U) {
                  FUN_00410ad0();
                  if (*(ulong *)(pbVar5 + 0x28) < *(ulong *)(pbVar5 + 0x20)) {
                    pbVar10 = (byte *)(*(ulong *)(pbVar5 + 0x20) - 0x10);
                    *(byte **)(pbVar5 + 0x20) = pbVar10;
                    if (pbVar10 < *(byte **)(pbVar5 + 0x18)) {
                      pbVar10 = (byte *)FUN_00410b34();
                    }
                    break;
                  }
                }
LAB_00410e6c:
                putchar_unlocked(10);
                pbVar10 = DAT_004be038;
                puVar1 = (uint *)(DAT_004be038 + 0xc);
                iVar9 = *(int *)(DAT_004be038 + 0x10);
                uVar8 = iVar9 + 1;
                *(uint *)(DAT_004be038 + 0x10) = uVar8;
                if (*puVar1 <= uVar8) {
                  *(int *)(pbVar10 + 0x10) = iVar9;
                  pbVar10 = (byte *)FUN_00410890();
                }
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            else if (unaff_w20 == 0xfffffff6) {
              iVar7 = *(int *)(pbVar5 + 0xc);
LAB_00410cfc:
              do {
                pbVar5 = DAT_004be038;
                if ((*(long *)(DAT_004be038 + 0x20) - *(long *)(DAT_004be038 + 0x18) < 0x10) &&
                   (pbVar10 = (byte *)FUN_00410b34(), (int)pbVar10 == 0)) break;
                *(long *)(pbVar5 + 0x20) = *(long *)(pbVar5 + 0x20) + -0x10;
LAB_00410f64:
                if (*(int *)(DAT_004be038 + 0x10) == 0) {
                  iVar9 = printf("\x1bM");
                  pbVar10 = (byte *)FUN_00410890(iVar9);
                }
                else {
                  *(int *)(DAT_004be038 + 0x10) = *(int *)(DAT_004be038 + 0x10) + -1;
                  uVar8 = printf("\x1b[A");
                  pbVar10 = (byte *)(ulong)uVar8;
                }
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
          else {
            if (unaff_w20 == 0xfffffffd) {
              iVar7 = 1;
              goto LAB_00410ec0;
            }
            if ((int)unaff_w20 < -3) {
LAB_00410e04:
              pbVar10 = *(byte **)(pbVar5 + 0x20);
              if (pbVar10 != *(byte **)(pbVar5 + 0x28)) {
                bVar6 = *pbVar10;
                if (*(int *)pbVar5 == 0) {
                  pbVar5[0] = 1;
                  pbVar5[1] = 0;
                  pbVar5[2] = 0;
                  pbVar5[3] = 0;
                  uVar8 = (uint)(byte)"0123456789ABCDEF"[bVar6 >> 4];
                }
                else {
                  pbVar10 = pbVar10 + 1;
                  pbVar5[0] = 0;
                  pbVar5[1] = 0;
                  pbVar5[2] = 0;
                  pbVar5[3] = 0;
                  *(byte **)(pbVar5 + 0x20) = pbVar10;
                  if (((ulong)pbVar10 & 0xf) == 0) {
                    if (*(byte **)(pbVar5 + 0x28) == pbVar10) {
                      FUN_00410ad0();
                    }
                    iVar7 = 1;
                    printf("\x1b[46D");
                    goto LAB_00410e6c;
                  }
                  putchar_unlocked((uint)(byte)"0123456789ABCDEF"[(ulong)bVar6 & 0xf]);
                  uVar8 = 0x20;
                }
                uVar8 = putchar_unlocked(uVar8);
                pbVar10 = (byte *)(ulong)uVar8;
              }
            }
            else if (unaff_w20 == 0xfffffffe) {
              iVar7 = 1;
              goto LAB_00410cfc;
            }
          }
          goto LAB_00410c84;
        }
        if (*(int *)pbVar5 == 0) {
          uVar14 = *(ulong *)(pbVar5 + 0x20);
          if ((uVar14 & 0xf) == 0) {
            if ((uVar14 != *(ulong *)(pbVar5 + 0x18)) ||
               (pbVar10 = (byte *)FUN_00410b34(), (int)pbVar10 != 0)) {
              pbVar5[0] = 1;
              pbVar5[1] = 0;
              pbVar5[2] = 0;
              pbVar5[3] = 0;
              *(long *)(pbVar5 + 0x20) = *(long *)(pbVar5 + 0x20) + -1;
              iVar7 = 1;
              printf("\x1b[46C");
              goto LAB_00410f64;
            }
            goto LAB_00410c84;
          }
          pbVar5[0] = 1;
          pbVar5[1] = 0;
          pbVar5[2] = 0;
          pbVar5[3] = 0;
          *(ulong *)(pbVar5 + 0x20) = uVar14 - 1;
          pcVar11 = "\x1b[2D";
        }
        else {
          pcVar11 = "\x1b[D";
          pbVar5[0] = 0;
          pbVar5[1] = 0;
          pbVar5[2] = 0;
          pbVar5[3] = 0;
        }
        uVar8 = printf(pcVar11);
        pbVar10 = (byte *)(ulong)uVar8;
        goto LAB_00410c84;
      }
      if ((int)unaff_w20 < 0x3a) {
        if (0x2f < (int)unaff_w20) goto LAB_00410d88;
        if (unaff_w20 == 0xd) goto LAB_00410fd8;
        if (unaff_w20 == 0x18) {
LAB_00410d5c:
          FUN_004109e0();
          return 0;
        }
      }
      else {
        pbVar10 = (byte *)(ulong)(unaff_w20 - 0x61);
        if (unaff_w20 - 0x61 < 6) {
          unaff_w20 = unaff_w20 - 0x27;
LAB_00410d88:
          if ((*(long *)(pbVar5 + 0x20) == *(long *)(pbVar5 + 0x28)) &&
             (iVar7 = FUN_00410ad0(), iVar7 == 0)) {
            lVar13 = *(long *)(pbVar5 + 0x30) + 1;
            *(long *)(pbVar5 + 0x30) = lVar13;
            if ((lVar13 < 1) || (iVar7 = ftruncate64(*(int *)(pbVar5 + 8),lVar13), iVar7 != 0)) {
              pbVar10 = (byte *)(*(long *)(pbVar5 + 0x30) + -1);
              *(byte **)(pbVar5 + 0x30) = pbVar10;
              goto LAB_00410c84;
            }
            *(long *)(pbVar5 + 0x28) = *(long *)(pbVar5 + 0x28) + 1;
          }
          unaff_w20 = unaff_w20 - 0x30;
          bVar4 = **(byte **)(pbVar5 + 0x20);
          bVar6 = bVar4 & 0xf0;
          if (*(int *)pbVar5 == 0) {
            bVar6 = bVar4 & 0xf;
            unaff_w20 = unaff_w20 * 0x10;
          }
          **(byte **)(pbVar5 + 0x20) = bVar6 + (char)unaff_w20;
          FUN_00410890();
          goto LAB_00410e04;
        }
      }
      goto LAB_00410c84;
    }
LAB_00410fd8:
    printf("\x1b[999;1H\x1b[K");
    iVar7 = FUN_0047fb10(0,"Go to (dec,0Xhex,0oct): ",auStack_20,0x1c);
    if (iVar7 < 1) goto LAB_00410d5c;
    lVar13 = FUN_0040a32c(auStack_20,0,0);
    if (*(long *)(pbVar5 + 0x30) <= lVar13) {
      lVar13 = *(long *)(pbVar5 + 0x30) + -1;
    }
    uVar3 = *(uint *)(pbVar5 + 0x14);
    uVar8 = uVar3 - 1 & (uint)lVar13;
    lVar13 = lVar13 - (ulong)uVar8;
    if (lVar13 < 0) {
      uVar8 = 0;
      lVar13 = 0;
    }
    if (uVar8 < 0x1ff && lVar13 != 0) {
      lVar13 = lVar13 - (ulong)uVar3;
      uVar8 = uVar8 + uVar3;
    }
    *(long *)(pbVar5 + 0x38) = lVar13;
    FUN_00410a38(uVar8);
    pbVar10 = (byte *)FUN_004108ec(uVar8);
  } while( true );
}

