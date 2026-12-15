// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00116214
// address: 0x116214
// body: available
// range: 0x116214-0x11691f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116214(long param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8 [2];
  
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    if (0xffffffff < *(long *)(param_1 + 0x3018)) {
      FUN_0012b2d0(param_1,"Warning : filelength > 0xffffffff. This is bad!!!!\n");
    }
    local_18 = 0;
    local_10 = 0;
    local_8[0] = 0;
    FUN_0012c820(param_1,&DAT_001427ff,0);
    iVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    *(undefined8 *)(param_1 + 0x2fc4) = 0x6000000000001;
    do {
      FUN_0012c820(param_1,&DAT_00142776,&local_20,&local_24);
      uVar2 = local_20;
      if (local_20 == 0x4d524f46) {
        if (uVar10 != 0) {
          return 0x67;
        }
        if (*(ulong *)(param_1 + 0x3018) - 8 == (ulong)local_24) {
          FUN_0012b2d0(param_1,"FORM : %u\n");
        }
        else {
          FUN_0012b2d0(param_1,"FORM : %u (should be %u)\n",(ulong)local_24,
                       (*(ulong *)(param_1 + 0x3018) & 0xffffffff) - 8);
        }
        FUN_0012c820(param_1,&DAT_00147347,&local_20);
        uVar11 = local_20;
        bVar1 = false;
        uVar10 = 3;
        FUN_0012b2d0(param_1," %M\n",local_20);
      }
      else {
        if (local_20 < 0x4d524f47) {
          if (local_20 != 0x454d414e) {
            if ((local_20 != 0x48545541) && (local_20 != 0x20296328)) goto LAB_00116368;
            goto LAB_00116324;
          }
          if ((uVar10 >> 1 & 1) == 0) {
            return 0x67;
          }
          FUN_0012b2d0(param_1,&DAT_00145e48,0x454d414e,local_24);
          sVar6 = strlen((char *)(param_1 + 0x1010));
          uVar9 = (ulong)local_24;
          if (sVar6 == uVar9) goto LAB_00116700;
          if (0xff < local_24) {
            return 0x6b;
          }
          FUN_0012c820(param_1,&DAT_00147184,(char *)(param_1 + 0x1010));
          *(undefined1 *)(param_1 + (ulong)local_24 + 0x1010) = 0;
        }
        else {
          if (local_20 != 0x4f4e4e41) {
            if (local_20 < 0x4f4e4e42) {
              if (local_20 == 0x4e414843) {
                if ((uVar10 >> 1 & 1) == 0) {
                  return 0x67;
                }
                FUN_0012b2d0(param_1,&DAT_00145e48,0x4e414843,local_24);
                iVar4 = FUN_0012c820(param_1,&DAT_00143610,&local_1c);
                iVar12 = iVar12 + iVar4;
                if (local_1c == 2 || local_1c == 4) {
                  pcVar8 = "  Channels : %d => mono\n";
                }
                else if (local_1c == 6) {
                  pcVar8 = "  Channels : %d => stereo\n";
                  *(undefined4 *)(param_1 + 0x2fc4) = 2;
                }
                else {
                  pcVar8 = "  Channels : %d *** assuming mono\n";
                }
                FUN_0012b2d0(param_1,pcVar8);
                uVar9 = (ulong)(local_24 - iVar12);
                goto LAB_00116700;
              }
            }
            else {
              if (local_20 == 0x52444856) {
                if ((uVar10 & 3) == 0) {
                  return 0x67;
                }
                FUN_0012b2d0(param_1," VHDR : %d\n",local_24);
                FUN_0012c820(param_1,"E4442114",&local_18,(long)&local_18 + 4,&local_10,
                             (long)&local_10 + 4,(long)&local_10 + 6,(long)&local_10 + 7,local_8);
                FUN_0012b2d0(param_1,"  OneShotHiSamples  : %d\n",local_18 & 0xffffffff);
                FUN_0012b2d0(param_1,"  RepeatHiSamples   : %d\n",local_18._4_4_);
                FUN_0012b2d0(param_1,"  samplesPerHiCycle : %d\n",local_10 & 0xffffffff);
                FUN_0012b2d0(param_1,"  Sample Rate       : %d\n",local_10._4_2_);
                FUN_0012b2d0(param_1,"  Octave            : %d\n",local_10._6_1_);
                FUN_0012b2d0(param_1,"  Compression       : %d => ",local_10._7_1_);
                if (local_10._7_1_ == '\x01') {
                  pcVar8 = "Fibonacci delta\n";
LAB_001165d0:
                  FUN_0012b2d0(param_1,pcVar8);
                }
                else {
                  if (local_10._7_1_ == '\0') {
                    pcVar8 = "None.\n";
                    goto LAB_001165d0;
                  }
                  if (local_10._7_1_ == '\x02') {
                    pcVar8 = "Exponential delta\n";
                    goto LAB_001165d0;
                  }
                }
                FUN_0012b2d0(param_1,"  Volume            : %d\n",local_8[0]);
                *(uint *)(param_1 + 0x2fc0) = (uint)local_10._4_2_;
                if (uVar11 == 0x58565338) {
                  *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 1;
                  uVar3 = 1;
LAB_001165b8:
                  *(undefined4 *)(param_1 + 0x304c) = uVar3;
                }
                else if (uVar11 == 0x56533631) {
                  *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 2;
                  uVar3 = 2;
                  goto LAB_001165b8;
                }
                uVar10 = uVar10 | 4;
                goto LAB_001165c0;
              }
              if (local_20 == 0x59444f42) {
                if ((uVar10 >> 2 & 1) == 0) {
                  return 0x68;
                }
                *(ulong *)(param_1 + 0x3038) = (ulong)local_24;
                lVar5 = FUN_0012ea78(param_1);
                *(long *)(param_1 + 0x3030) = lVar5;
                if (lVar5 < 0) {
                  return 0x68;
                }
                if (*(long *)(param_1 + 0x3018) - lVar5 < *(long *)(param_1 + 0x3038)) {
                  FUN_0012b2d0(param_1," BODY : %D (should be %D)\n");
                  *(long *)(param_1 + 0x3038) =
                       *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
                }
                else {
                  FUN_0012b2d0(param_1," BODY : %D\n");
                }
                uVar10 = uVar10 | 8;
                bVar1 = false;
                if (*(int *)(param_1 + 0x2fd0) != 0) {
                  FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3038),1);
                  goto LAB_001165c0;
                }
                goto LAB_00116454;
              }
            }
LAB_00116368:
            if (local_24 < 0xffff0000) {
              if (((((local_20 >> 0x18) - 0x20 < 0x5f) && ((local_20 >> 0x10 & 0xff) - 0x20 < 0x5f))
                  && ((local_20 >> 8 & 0xff) - 0x20 < 0x5f)) && ((local_20 & 0xff) - 0x20 < 0x5f)) {
                pcVar8 = "%M : %u (unknown marker)\n";
                goto LAB_00116334;
              }
              local_24 = FUN_0012ea78(param_1);
              uVar2 = local_20;
              if ((local_24 & 3) != 0) {
                FUN_0012b2d0(param_1,"  Unknown chunk marker at position %d. Resynching.\n",
                             local_24 - 4);
                uVar9 = 0xfffffffd;
                goto LAB_00116700;
              }
              lVar5 = FUN_0012ea78(param_1);
              FUN_0012b2d0(param_1,"*** Unknown chunk marker (%X) at position %D. Exiting parser.\n"
                           ,uVar2,lVar5 + -8);
            }
            else {
              lVar5 = FUN_0012ea78(param_1);
              FUN_0012b2d0(param_1,
                           "*** Unknown chunk marker (%X) at position %D with length %u. Exiting parser.\n"
                           ,uVar2,lVar5 + -8,local_24);
            }
            bVar1 = true;
            goto LAB_00116454;
          }
LAB_00116324:
          if ((uVar10 >> 1 & 1) == 0) {
            return 0x67;
          }
          pcVar8 = " %M : %u\n";
LAB_00116334:
          FUN_0012b2d0(param_1,pcVar8,local_20,local_24);
          uVar9 = (ulong)local_24;
LAB_00116700:
          FUN_0012c820(param_1,&DAT_00142dbd,uVar9);
        }
LAB_001165c0:
        bVar1 = false;
      }
LAB_00116454:
    } while (((*(int *)(param_1 + 0x2fd0) != 0) || (uVar10 >> 3 == 0)) &&
            ((lVar5 = FUN_0012ea78(param_1), lVar5 < *(long *)(param_1 + 0x3018) + -4 && (!bVar1))))
    ;
    if (local_10._7_1_ != '\0') {
      return 0x6a;
    }
    if (*(long *)(param_1 + 0x3030) < 1) {
      return 0x69;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    iVar12 = *(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x304c);
    *(int *)(param_1 + 0x3048) = iVar12;
    if (iVar12 != 0) {
      lVar5 = 0;
      if ((long)iVar12 != 0) {
        lVar5 = *(long *)(param_1 + 0x3038) / (long)iVar12;
      }
      *(long *)(param_1 + 0x2fb8) = lVar5;
    }
    FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3030),0);
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if (*(int *)(param_1 + 0x2fa0) != 0) {
      return 0x1d;
    }
    uVar10 = *(uint *)(param_1 + 0x2fc8);
    if ((uVar10 & 0xfff0000) != 0x60000) {
      return 1;
    }
    if ((uVar10 >> 0x1c & 1) != 0) {
      *(uint *)(param_1 + 0x2f8c) = uVar10 & 0x30000000;
      return 0x20;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
    uVar7 = FUN_00115fbc(param_1,0);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    *(code **)(param_1 + 0x3110) = FUN_00115fbc;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_001161e0;
  uVar7 = FUN_00133680(param_1);
  return uVar7;
}

