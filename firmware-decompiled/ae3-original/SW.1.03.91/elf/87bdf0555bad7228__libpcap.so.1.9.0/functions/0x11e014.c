// 功能：功能未能确认；根据 uVar3 & 7 分派处理分支。
// rea decompile_all
// name: bpf_validate
// address: 0x11e014
// body: available
// range: 0x11e014-0x11e1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool bpf_validate(long param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  if ((int)param_2 < 1) {
LAB_0011e0c0:
    bVar4 = false;
  }
  else {
    for (lVar7 = 0; (uint)lVar7 < param_2; lVar7 = lVar7 + 1) {
      lVar6 = lVar7 * 8;
      uVar3 = *(ushort *)(param_1 + lVar6);
      switch(uVar3 & 7) {
      case 2:
      case 3:
switchD_0011e070_caseD_2:
        if (0xf < *(uint *)(param_1 + lVar6 + 4)) goto LAB_0011e0c0;
        break;
      case 4:
        uVar2 = uVar3 & 0xf0;
        if (uVar2 != 0x50) {
          if (uVar2 < 0x51) {
            if (uVar2 != 0x20) {
              if (uVar2 < 0x21) {
                if ((uVar3 & 0xf0) != 0) {
                  bVar4 = uVar2 == 0x10;
                  goto LAB_0011e08c;
                }
              }
              else {
                if (uVar2 != 0x30) {
                  bVar4 = uVar2 == 0x40;
                  goto LAB_0011e08c;
                }
LAB_0011e12c:
                if (((uVar3 >> 3 & 1) == 0) && (*(int *)(param_1 + lVar6 + 4) == 0))
                goto LAB_0011e0c0;
              }
            }
          }
          else if (uVar2 != 0x80) {
            if (uVar2 < 0x81) {
              if (uVar2 == 0x60) break;
              bVar4 = uVar2 == 0x70;
            }
            else {
              if (uVar2 == 0x90) goto LAB_0011e12c;
              bVar4 = uVar2 == 0xa0;
            }
LAB_0011e08c:
            if (!bVar4) goto LAB_0011e0c0;
          }
        }
        break;
      case 5:
        uVar2 = uVar3 & 0xf0;
        iVar1 = (uint)lVar7 + 1;
        if (uVar2 == 0x20) {
LAB_0011e160:
          if (param_2 <= (uint)*(byte *)(param_1 + lVar6 + 2) + iVar1) goto LAB_0011e0c0;
          uVar5 = (uint)*(byte *)(param_1 + lVar6 + 3);
        }
        else {
          if (0x20 < uVar2) {
            if (uVar2 != 0x30) {
              bVar4 = uVar2 == 0x40;
              goto LAB_0011e15c;
            }
            goto LAB_0011e160;
          }
          if ((uVar3 & 0xf0) != 0) {
            bVar4 = uVar2 == 0x10;
LAB_0011e15c:
            if (bVar4) goto LAB_0011e160;
            goto LAB_0011e0c0;
          }
          uVar5 = *(uint *)(param_1 + lVar6 + 4);
        }
        if (param_2 <= uVar5 + iVar1) goto LAB_0011e0c0;
        break;
      case 6:
      case 7:
        break;
      default:
        uVar2 = uVar3 & 0xe0;
        if (uVar2 != 0x40) {
          if (uVar2 < 0x41) {
            if ((uVar3 & 0xe0) != 0) {
              bVar4 = uVar2 == 0x20;
              goto LAB_0011e08c;
            }
          }
          else if ((uVar2 != 0x80) && (uVar2 != 0xa0)) {
            if (uVar2 == 0x60) goto switchD_0011e070_caseD_2;
            goto LAB_0011e0c0;
          }
        }
      }
    }
    bVar4 = (*(ushort *)(param_1 + (long)(int)param_2 * 8 + -8) & 7) == 6;
  }
  return bVar4;
}

