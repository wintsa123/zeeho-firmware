// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0011feb4
// address: 0x11feb4
// body: available
// range: 0x11feb4-0x1204db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011feb4(long param_1,uint param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  if (param_1 == 0) {
    return 0x30;
  }
  uVar1 = param_2 & 0xf00000;
  if (uVar1 != 0x300000) {
    if (uVar1 < 0x300001) {
      if (uVar1 == 0x100000) {
        if (param_3 == (double *)0x0) {
          return 0x30;
        }
        if (param_2 == 0x10001f) {
          puVar5 = *(undefined1 **)(param_1 + 0x1630);
        }
        else if (param_2 < 0x100020) {
          if (param_2 == 0x100012) {
            puVar5 = *(undefined1 **)(param_1 + 0x1628);
          }
          else if (param_2 < 0x100013) {
            if (param_2 != 0x100001) {
              return 0x30;
            }
            puVar5 = *(undefined1 **)(param_1 + 0xf28);
            if (puVar5 == (undefined1 *)0x0) {
              puVar5 = &DAT_0014e745;
            }
          }
          else if (param_2 == 0x100015) {
            puVar5 = *(undefined1 **)(param_1 + 0xbd8);
          }
          else {
            if (param_2 != 0x10001e) {
              return 0x30;
            }
            puVar5 = *(undefined1 **)(param_1 + 0x14c8);
          }
        }
        else {
          if (param_2 != 0x100024) {
            if (param_2 < 0x100025) {
              if (param_2 != 0x100020) {
                return 0x30;
              }
              dVar4 = (double)(param_1 + 0x1638);
            }
            else {
              if (param_2 != 0x100029) {
                if (param_2 != 0x100031) {
                  return 0x30;
                }
                puVar5 = *(undefined1 **)(param_1 + 0x16a8);
                goto LAB_0011ffd8;
              }
              dVar4 = (double)(param_1 + 0x1670);
            }
            *param_3 = dVar4;
            return 0;
          }
          puVar5 = *(undefined1 **)(param_1 + 0xdc8);
        }
        goto LAB_0011ffd8;
      }
      if (uVar1 != 0x200000) {
        return 0x30;
      }
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      switch(param_2) {
      case 0x200002:
        dVar4 = (double)(long)*(int *)(param_1 + 0x15e8);
        break;
      default:
        goto LAB_00120038;
      case 0x20000b:
        dVar4 = *(double *)(param_1 + 0x1600);
        break;
      case 0x20000c:
        dVar4 = *(double *)(param_1 + 0x1608);
        break;
      case 0x20000d:
        dVar4 = *(double *)(param_1 + 0xa90);
        break;
      case 0x20000e:
        dVar4 = *(double *)(param_1 + 0x15f8);
        break;
      case 0x200014:
        dVar4 = *(double *)(param_1 + 0x6c8);
        break;
      case 0x200016:
        dVar4 = (double)(long)*(int *)(param_1 + 0x15ec);
        break;
      case 0x200017:
        dVar4 = *(double *)(param_1 + 0x1618);
        break;
      case 0x200018:
        dVar4 = *(double *)(param_1 + 0x1610);
        break;
      case 0x200019:
        dVar4 = (double)(long)*(int *)(param_1 + 0x11a0);
        break;
      case 0x20001a:
        dVar4 = *(double *)(param_1 + 0x1620);
        break;
      case 0x20001d:
        iVar2 = FUN_00124384(param_1,0);
        if (iVar2 == -1) {
          dVar4 = -NAN;
        }
        else {
          dVar4 = (double)(long)iVar2;
        }
        break;
      case 0x200023:
        dVar4 = (double)((ulong)*(byte *)(param_1 + 0x16c8) & 1);
        break;
      case 0x200025:
        dVar4 = *(double *)(param_1 + 0x14f0);
        break;
      case 0x200026:
        dVar4 = *(double *)(param_1 + 0x14f8);
        break;
      case 0x200027:
        dVar4 = *(double *)(param_1 + 0x1500);
        break;
      case 0x200028:
        dVar4 = *(double *)(param_1 + 0x1668);
        break;
      case 0x20002a:
        dVar4 = *(double *)(param_1 + 0x16a0);
        break;
      case 0x20002e:
        iVar2 = *(int *)(param_1 + 0x15f0);
        if (iVar2 == 0xb) {
          dVar4 = 9.88131291682493e-324;
        }
        else if (iVar2 == 0x14) {
          dVar4 = 1.48219693752374e-323;
        }
        else {
          if (iVar2 != 10) {
            *param_3 = 0.0;
            return 0;
          }
          dVar4 = 4.94065645841247e-324;
        }
        break;
      case 0x20002f:
        dVar4 = *(double *)(param_1 + 0xb48);
        break;
      case 0x200030:
        dVar4 = (double)(ulong)*(uint *)(param_1 + 0x16b0);
      }
LAB_001200d4:
      *param_3 = dVar4;
      return 0;
    }
    if (uVar1 == 0x500000) {
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      if (param_2 == 0x50002c) {
        uVar3 = FUN_00124384(param_1,0);
        *(undefined4 *)param_3 = uVar3;
        return 0;
      }
      return 0x30;
    }
    if (uVar1 != 0x600000) {
      if (uVar1 != 0x400000) {
        return 0x30;
      }
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      if (param_2 == 0x400022) {
        *param_3 = (double)(param_1 + 0x16b8);
        return 0;
      }
      if (0x400022 < param_2) {
        if ((param_2 != 0x40002b) && (param_2 != 0x40002d)) {
          return 0x30;
        }
        lVar8 = *(long *)(param_1 + 0x10);
        *param_3 = (double)(param_1 + 0x16d0);
        iVar2 = FUN_001479cc();
        *(int *)(param_1 + 0x16d0) = iVar2;
        *(undefined8 *)(param_1 + 0x16d8) = 0;
        if (lVar8 == 0) {
          return 0;
        }
        if (iVar2 == 0) {
          return 0;
        }
        if ((*(byte *)(lVar8 + 0x2a0) & 1) == 0) {
          if ((*(byte *)(lVar8 + 0x2b8) & 1) == 0) {
            return 0;
          }
          lVar6 = 1;
        }
        else {
          lVar6 = 0;
        }
        uVar7 = (**(code **)(PTR_DAT_00161b50 + 0x70))(lVar8 + lVar6 * 0x18 + 0x290,param_2);
        *(undefined8 *)(param_1 + 0x16d8) = uVar7;
        return 0;
      }
      if (param_2 == 0x40001b) {
        dVar4 = (double)thunk_FUN_00142f9c(param_1);
      }
      else {
        if (param_2 != 0x40001c) {
          return 0x30;
        }
        dVar4 = (double)FUN_0010f4f0(param_1);
      }
      goto LAB_001200d4;
    }
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    if (param_2 == 0x600010) {
      if ((*(uint *)(param_1 + 0xf8c) >> 5 & 1) != 0) {
        puVar5 = *(undefined1 **)(param_1 + 0xf68);
        goto LAB_0011ffd8;
      }
    }
    else {
      if (0x600010 < param_2) {
        if (param_2 == 0x600035) {
          puVar5 = *(undefined1 **)(param_1 + 0xfc0);
        }
        else if (param_2 < 0x600036) {
          if (param_2 == 0x600033) {
            puVar5 = *(undefined1 **)(param_1 + 0xfa8);
          }
          else if (param_2 < 0x600034) {
            if (param_2 != 0x600032) {
              return 0x30;
            }
            puVar5 = *(undefined1 **)(param_1 + 0xf90);
          }
          else {
            puVar5 = *(undefined1 **)(param_1 + 0xfb0);
          }
        }
        else if (param_2 == 0x600037) {
          puVar5 = *(undefined1 **)(param_1 + 0xfd0);
        }
        else if (param_2 < 0x600037) {
          puVar5 = *(undefined1 **)(param_1 + 0xfc8);
        }
        else {
          if (param_2 != 0x600038) {
            return 0x30;
          }
          puVar5 = *(undefined1 **)(param_1 + 0xfb8);
        }
        goto LAB_0011ffd8;
      }
      if (param_2 == 0x600009) {
        puVar5 = *(undefined1 **)(param_1 + 0xf98);
        goto LAB_0011ffd8;
      }
      if (param_2 < 0x60000a) {
        if (param_2 == 0x600007) {
          puVar5 = *(undefined1 **)(param_1 + 0xf78);
        }
        else {
          if (param_2 != 0x600008) {
            return 0x30;
          }
          puVar5 = *(undefined1 **)(param_1 + 0xf70);
        }
        goto LAB_0011ffd8;
      }
      if (param_2 == 0x60000e) {
        puVar5 = *(undefined1 **)(param_1 + 0x15f8);
        goto LAB_0011ffd8;
      }
      if (param_2 < 0x60000f) {
        if (param_2 != 0x60000a) {
          return 0x30;
        }
        puVar5 = *(undefined1 **)(param_1 + 4000);
        goto LAB_0011ffd8;
      }
      if ((*(uint *)(param_1 + 0xf8c) >> 6 & 1) != 0) {
        puVar5 = *(undefined1 **)(param_1 + 0xf60);
        goto LAB_0011ffd8;
      }
    }
    puVar5 = (undefined1 *)0xffffffffffffffff;
LAB_0011ffd8:
    *param_3 = (double)puVar5;
    return 0;
  }
  if (param_3 == (double *)0x0) {
LAB_00120038:
    return 0x30;
  }
  switch(param_2) {
  case 0x300003:
    lVar8 = *(long *)(param_1 + 0xf90);
    break;
  case 0x300004:
    lVar8 = *(long *)(param_1 + 0xfa8);
    break;
  case 0x300005:
    lVar8 = *(long *)(param_1 + 0xfb0);
    break;
  case 0x300006:
    lVar8 = *(long *)(param_1 + 0xfc0);
    break;
  case 0x300007:
    lVar8 = *(long *)(param_1 + 0xf78);
    goto LAB_00120250;
  case 0x300008:
    lVar8 = *(long *)(param_1 + 0xf70);
    goto LAB_00120250;
  case 0x300009:
    lVar8 = *(long *)(param_1 + 0xf98);
    goto LAB_00120250;
  case 0x30000a:
    lVar8 = *(long *)(param_1 + 4000);
    goto LAB_00120250;
  default:
    goto LAB_00120038;
  case 0x30000f:
    if ((*(uint *)(param_1 + 0xf8c) >> 6 & 1) == 0) {
LAB_00120294:
      dVar4 = -1.0;
      goto LAB_00120254;
    }
    lVar8 = *(long *)(param_1 + 0xf60);
    goto LAB_00120250;
  case 0x300010:
    if ((*(uint *)(param_1 + 0xf8c) >> 5 & 1) == 0) goto LAB_00120294;
    lVar8 = *(long *)(param_1 + 0xf68);
LAB_00120250:
    dVar4 = (double)lVar8;
    goto LAB_00120254;
  case 0x300011:
    lVar8 = *(long *)(param_1 + 0xfc8);
    break;
  case 0x300013:
    lVar8 = *(long *)(param_1 + 0xfd0);
    break;
  case 0x300021:
    lVar8 = *(long *)(param_1 + 0xfb8);
  }
  dVar4 = (double)lVar8 / 1000000.0;
LAB_00120254:
  *param_3 = dVar4;
  return 0;
}

