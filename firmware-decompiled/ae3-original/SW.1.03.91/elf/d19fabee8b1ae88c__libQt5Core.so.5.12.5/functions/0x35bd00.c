// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_0035bd00
// address: 0x35bd00
// body: available
// range: 0x35bd00-0x35bff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035bd00(ushort *param_1,int param_2,long param_3)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  ushort *puVar8;
  int local_24;
  undefined1 auStack_20 [4];
  uint local_1c;
  
  local_24 = 1000;
  do {
    uVar2 = *param_1;
    uVar7 = (uint)uVar2;
    if (0xa5 < uVar2) {
      return 0xffffffff;
    }
    if ((ushort)(uVar2 - 0x21) < 0x41) {
      uVar3 = FUN_0035ad7c(uVar2);
      uVar3 = (uVar7 + 0x21 & 0xffff) - (uVar3 & 0xffff);
      uVar7 = uVar3 & 0xffff;
      if (uVar7 < 0x29) {
        lVar5 = FUN_0035adcc(param_1,param_2,*(undefined8 *)(param_3 + 0x10),auStack_20);
      }
      else {
        lVar5 = 0;
      }
      local_1c = (uint)((uVar3 & 0xfff9) == 0x21);
      if (((lVar5 != 0) && (local_24 = local_24 + -1, 0 < local_24)) &&
         (iVar4 = FUN_0035b124(lVar5,param_2,param_3,auStack_20,lVar5,&local_24), iVar4 != 0)) {
        uVar2 = *param_1;
        switch(uVar7) {
        case 0x21:
          uVar2 = uVar2 + 9;
          break;
        case 0x22:
        case 0x23:
          uVar2 = uVar2 + 8;
          break;
        case 0x24:
        case 0x25:
          uVar2 = uVar2 + 7;
          break;
        case 0x26:
        case 0x27:
          uVar2 = uVar2 + 6;
          break;
        case 0x28:
          uVar2 = uVar2 + 5;
          break;
        default:
          goto switchD_0035bdfc_default;
        }
        *param_1 = uVar2;
      }
switchD_0035bdfc_default:
      uVar7 = (uint)*param_1;
    }
    else if ((ushort)(uVar2 - 0x6e) < 3) {
      if (uVar2 == 0x70) {
        puVar8 = param_1 + param_1[1];
      }
      else {
        puVar8 = param_1 + 0x11;
      }
      uVar2 = *puVar8;
      if ((uVar2 - 0x62 & 0xffff) < 8) {
        uVar6 = FUN_0035adcc(param_1,param_2,*(undefined8 *)(param_3 + 0x10),auStack_20);
        local_1c = ~(uint)uVar2 & 1;
        local_24 = local_24 + -1;
        if ((0 < local_24) && (iVar4 = FUN_0035b124(uVar6,param_2,param_3), iVar4 != 0)) {
          switch(uVar2) {
          case 100:
          case 0x65:
            uVar2 = 0x6b;
            break;
          case 0x66:
          case 0x67:
            uVar2 = 0x6c;
            break;
          case 0x68:
          case 0x69:
            uVar2 = 0x6d;
            break;
          default:
            *puVar8 = 0x6a;
            goto switchD_0035bdfc_default;
          }
          *puVar8 = uVar2;
        }
      }
      goto switchD_0035bdfc_default;
    }
    if (uVar7 == 0x61) {
LAB_0035bfbc:
      uVar2 = param_1[2];
LAB_0035be40:
      if ((ushort)(uVar2 - 0xf) < 2) {
        param_1 = param_1 + 2;
      }
    }
    else if (uVar7 < 0x62) {
      if (0x5d < uVar7) {
LAB_0035be3c:
        uVar2 = param_1[1];
        goto LAB_0035be40;
      }
      if (0x5a < uVar7) goto LAB_0035bfbc;
      if (uVar7 == 0) {
        return 0;
      }
      if (0x54 < uVar7) goto LAB_0035be3c;
    }
    else {
      if (uVar7 == 0x99) {
LAB_0035bf9c:
        uVar2 = param_1[1];
      }
      else {
        if (0x99 < uVar7) {
          if ((uVar7 != 0x9d) && (uVar7 != 0x9f)) {
            bVar1 = uVar7 == 0x9b;
LAB_0035bf98:
            if (!bVar1) goto LAB_0035be54;
          }
          goto LAB_0035bf9c;
        }
        if (uVar7 != 0x77) {
          if (uVar7 != 0x97) {
            bVar1 = uVar7 == 0x70;
            goto LAB_0035bf98;
          }
          goto LAB_0035bf9c;
        }
        uVar2 = param_1[3];
      }
      param_1 = param_1 + uVar2;
    }
LAB_0035be54:
    param_1 = param_1 + (byte)(&DAT_00448388)[(int)uVar7];
    if (((param_2 != 0) && (uVar7 - 0x1d < 0x38)) && ((param_1[-1] & 0xfc00) == 0xd800)) {
      param_1 = param_1 + 1;
    }
  } while( true );
}

