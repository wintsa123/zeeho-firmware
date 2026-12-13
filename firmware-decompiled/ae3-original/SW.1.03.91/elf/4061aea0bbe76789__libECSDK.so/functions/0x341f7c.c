// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00341f7c
// address: 0x341f7c
// body: available
// range: 0x341f7c-0x341f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00341f7c(long param_1,uint param_2,double *param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  long lVar6;
  
  if (param_1 != 0) {
    uVar1 = param_2 & 0xf00000;
    if (uVar1 == 0x300000) {
      if (param_3 != (double *)0x0) {
        if (param_2 == 0x300009) {
          *param_3 = (double)*(long *)(param_1 + 0xf60);
          return 0;
        }
        if (param_2 < 0x30000a) {
          if (param_2 == 0x300005) {
            lVar6 = *(long *)(param_1 + 0xf78);
          }
          else if (param_2 < 0x300006) {
            if (param_2 == 0x300003) {
              lVar6 = *(long *)(param_1 + 0xf58);
            }
            else {
              if (param_2 != 0x300004) {
                return 0x30;
              }
              lVar6 = *(long *)(param_1 + 0xf70);
            }
          }
          else {
            if (param_2 == 0x300007) {
              *param_3 = (double)*(long *)(param_1 + 0xf40);
              return 0;
            }
            if (0x300007 < param_2) {
              *param_3 = (double)*(long *)(param_1 + 0xf38);
              return 0;
            }
            lVar6 = *(long *)(param_1 + 0xf88);
          }
LAB_003426a0:
          *param_3 = (double)lVar6 / 1000000.0;
          return 0;
        }
        if (param_2 == 0x300010) {
          dVar5 = -1.0;
          if ((*(uint *)(param_1 + 0xf54) >> 5 & 1) != 0) {
            dVar5 = (double)*(long *)(param_1 + 0xf30);
          }
        }
        else {
          if (0x300010 < param_2) {
            if (param_2 == 0x300013) {
              lVar6 = *(long *)(param_1 + 0xf98);
            }
            else if (param_2 == 0x300021) {
              lVar6 = *(long *)(param_1 + 0xf80);
            }
            else {
              if (param_2 != 0x300011) {
                return 0x30;
              }
              lVar6 = *(long *)(param_1 + 0xf90);
            }
            goto LAB_003426a0;
          }
          if (param_2 == 0x30000a) {
            *param_3 = (double)*(long *)(param_1 + 0xf68);
            return 0;
          }
          if (param_2 != 0x30000f) {
            return 0x30;
          }
          dVar5 = -1.0;
          if ((*(uint *)(param_1 + 0xf54) >> 6 & 1) != 0) {
            dVar5 = (double)*(long *)(param_1 + 0xf28);
          }
        }
        *param_3 = dVar5;
        return 0;
      }
    }
    else {
      if (uVar1 < 0x300001) {
        if (uVar1 == 0x100000) {
          if (param_3 == (double *)0x0) {
            return 0x30;
          }
          if (param_2 == 0x10001f) {
            *param_3 = *(double *)(param_1 + 0x1600);
            return 0;
          }
          if (0x10001f < param_2) {
            if (param_2 == 0x100024) {
              *param_3 = *(double *)(param_1 + 0xda0);
              return 0;
            }
            if (param_2 < 0x100025) {
              if (param_2 == 0x100020) {
                *param_3 = (double)(param_1 + 0x1610);
                return 0;
              }
              return 0x30;
            }
            if (param_2 == 0x100029) {
              *param_3 = (double)(param_1 + 0x1648);
              return 0;
            }
            if (param_2 == 0x100031) {
              *param_3 = *(double *)(param_1 + 0x1680);
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x100012) {
            *param_3 = *(double *)(param_1 + 0x15f8);
            return 0;
          }
          if (param_2 < 0x100013) {
            if (param_2 != 0x100001) {
              return 0x30;
            }
            pcVar2 = "";
            if (*(char **)(param_1 + 0xef0) != (char *)0x0) {
              pcVar2 = *(char **)(param_1 + 0xef0);
            }
            *param_3 = (double)pcVar2;
            return 0;
          }
          if (param_2 == 0x100015) {
            *param_3 = *(double *)(param_1 + 3000);
            return 0;
          }
          if (param_2 == 0x10001e) {
            *param_3 = *(double *)(param_1 + 0x14e8);
            return 0;
          }
          return 0x30;
        }
        if (uVar1 != 0x200000) {
          return 0x30;
        }
        if (param_3 != (double *)0x0) {
          switch(param_2) {
          case 0x200002:
            *param_3 = (double)(long)*(int *)(param_1 + 0x15b8);
            return 0;
          case 0x20000b:
            *param_3 = *(double *)(param_1 + 0x15d0);
            return 0;
          case 0x20000c:
            *param_3 = *(double *)(param_1 + 0x15d8);
            return 0;
          case 0x20000d:
            *param_3 = *(double *)(param_1 + 0xa88);
            return 0;
          case 0x20000e:
            *param_3 = *(double *)(param_1 + 0x15c8);
            return 0;
          case 0x200014:
            *param_3 = *(double *)(param_1 + 0x6b0);
            return 0;
          case 0x200016:
            *param_3 = (double)(long)*(int *)(param_1 + 0x15bc);
            return 0;
          case 0x200017:
            *param_3 = *(double *)(param_1 + 0x15e8);
            return 0;
          case 0x200018:
            *param_3 = *(double *)(param_1 + 0x15e0);
            return 0;
          case 0x200019:
            *param_3 = (double)(long)*(int *)(param_1 + 0x1168);
            return 0;
          case 0x20001a:
            *param_3 = *(double *)(param_1 + 0x15f0);
            return 0;
          case 0x20001d:
            iVar3 = FUN_003228c8(param_1,0);
            if (iVar3 == -1) {
              *param_3 = -NAN;
              return 0;
            }
            *param_3 = (double)(long)iVar3;
            return 0;
          case 0x200023:
            *param_3 = (double)((ulong)*(byte *)(param_1 + 0x16a0) & 1);
            return 0;
          case 0x200025:
            *param_3 = *(double *)(param_1 + 0x1510);
            return 0;
          case 0x200026:
            *param_3 = *(double *)(param_1 + 0x1518);
            return 0;
          case 0x200027:
            *param_3 = *(double *)(param_1 + 0x1520);
            return 0;
          case 0x200028:
            *param_3 = *(double *)(param_1 + 0x1640);
            return 0;
          case 0x20002a:
            *param_3 = *(double *)(param_1 + 0x1678);
            return 0;
          case 0x20002e:
            iVar3 = *(int *)(param_1 + 0x15c0);
            if (iVar3 == 0xb) {
              *param_3 = 9.88131291682493e-324;
              return 0;
            }
            if (iVar3 < 0xc) {
              if (iVar3 == 10) {
                *param_3 = 4.94065645841247e-324;
                return 0;
              }
            }
            else {
              if (iVar3 == 0x14) {
                *param_3 = 1.48219693752374e-323;
                return 0;
              }
              if (iVar3 == 0x1e) {
                *param_3 = 1.48219693752374e-322;
                return 0;
              }
            }
LAB_00342418:
            *param_3 = 0.0;
            return 0;
          case 0x20002f:
            *param_3 = *(double *)(param_1 + 0xb38);
            return 0;
          case 0x200030:
            *param_3 = (double)(ulong)*(uint *)(param_1 + 0x1688);
            return 0;
          }
        }
      }
      else if (uVar1 == 0x500000) {
        if ((param_3 != (double *)0x0) && (param_2 == 0x50002c)) {
          uVar4 = FUN_003228c8(param_1,0);
          *(undefined4 *)param_3 = uVar4;
          return 0;
        }
      }
      else {
        if (uVar1 == 0x600000) {
          if (param_3 == (double *)0x0) {
            return 0x30;
          }
          if (param_2 == 0x600032) {
            *param_3 = *(double *)(param_1 + 0xf58);
            return 0;
          }
          if (0x600032 < param_2) {
            if (param_2 == 0x600036) {
              *param_3 = *(double *)(param_1 + 0xf90);
              return 0;
            }
            if (param_2 < 0x600037) {
              if (param_2 == 0x600034) {
                *param_3 = *(double *)(param_1 + 0xf78);
                return 0;
              }
              if (param_2 < 0x600035) {
                *param_3 = *(double *)(param_1 + 0xf70);
                return 0;
              }
              *param_3 = *(double *)(param_1 + 0xf88);
              return 0;
            }
            if (param_2 == 0x600038) {
              *param_3 = *(double *)(param_1 + 0xf80);
              return 0;
            }
            if (param_2 < 0x600038) {
              *param_3 = *(double *)(param_1 + 0xf98);
              return 0;
            }
            if (param_2 == 0x600039) {
              *param_3 = *(double *)(param_1 + 0x1608);
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x60000a) {
            *param_3 = *(double *)(param_1 + 0xf68);
            return 0;
          }
          if (0x60000a < param_2) {
            if (param_2 == 0x60000f) {
              dVar5 = -NAN;
              if ((*(uint *)(param_1 + 0xf54) >> 6 & 1) != 0) {
                dVar5 = *(double *)(param_1 + 0xf28);
              }
            }
            else {
              if (param_2 != 0x600010) {
                if (param_2 == 0x60000e) {
                  *param_3 = *(double *)(param_1 + 0x15c8);
                  return 0;
                }
                return 0x30;
              }
              dVar5 = -NAN;
              if ((*(uint *)(param_1 + 0xf54) >> 5 & 1) != 0) {
                dVar5 = *(double *)(param_1 + 0xf30);
              }
            }
            *param_3 = dVar5;
            return 0;
          }
          if (param_2 == 0x600008) {
            *param_3 = *(double *)(param_1 + 0xf38);
            return 0;
          }
          if (0x600008 < param_2) {
            *param_3 = *(double *)(param_1 + 0xf60);
            return 0;
          }
          if (param_2 == 0x600007) {
            *param_3 = *(double *)(param_1 + 0xf40);
            return 0;
          }
          return 0x30;
        }
        if (uVar1 != 0x400000) {
          return 0x30;
        }
        if (param_3 != (double *)0x0) {
          if (param_2 == 0x400022) {
            *param_3 = (double)(param_1 + 0x1690);
            return 0;
          }
          if (param_2 < 0x400023) {
            if (param_2 == 0x40001b) goto LAB_00342418;
            if (param_2 == 0x40001c) {
              dVar5 = (double)FUN_00336ca8(param_1);
              *param_3 = dVar5;
              return 0;
            }
          }
          else if ((param_2 == 0x40002b) || (param_2 == 0x40002d)) {
            *param_3 = (double)(param_1 + 0x16a8);
            uVar4 = FUN_0034c5d0();
            *(undefined4 *)(param_1 + 0x16a8) = uVar4;
            *(undefined8 *)(param_1 + 0x16b0) = 0;
            return 0;
          }
        }
      }
    }
  }
  return 0x30;
}

