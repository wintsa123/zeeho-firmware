// 功能：功能未能确认；可见对 flm_flag_advanced_ref 的调用。
// rea decompile_all
// name: flm_flag_normal_p
// address: 0x1285d8
// body: available
// range: 0x1285d8-0x12917f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void flm_flag_normal_p(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1[0xf7] - param_1[0x60e];
  if ((char)param_1[0x7d1] == '\0') {
    if (param_1[0xf7] == 0) {
      memset(param_1 + 0x499,0,0x2c);
      memset(param_1 + 0x4ba,0,0x2c);
      if (param_1[0x63e] != 0) {
        param_1[0x49e] = 2;
        param_1[0x49f] = 2;
        param_1[0x4bf] = 2;
        param_1[0x4c0] = 2;
      }
    }
    if (param_1[0xf7] != 0) {
      iVar3 = param_1[0x623];
      if (iVar3 == 4) {
        if ((uVar2 & 3) == 0) {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 4 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 4 & 0xff));
        }
        else if ((uVar2 & 1) == 0) {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 2 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 2 & 0xff));
        }
        else {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 1 & 0xff));
          param_1[0x49f] = 2;
        }
        if ((*param_1 != 0x1639) && (*param_1 != 0x1650)) {
          if ((uVar2 & 3) == 0) {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 4 & 0xff));
            param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 4 & 0xff));
          }
          else if ((uVar2 & 1) == 0) {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 2 & 0xff));
            param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 2 & 0xff));
          }
          else {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 1 & 0xff));
            param_1[0x4c0] = 2;
          }
        }
      }
      else if (iVar3 == 8) {
        if ((uVar2 & 7) == 0) {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 8 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 8 & 0xff));
        }
        else if ((uVar2 & 3) == 0) {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 4 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 4 & 0xff));
        }
        else if ((uVar2 & 1) == 0) {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 2 & 0xff));
          param_1[0x49f] = 2;
        }
        else {
          if (param_1[0x499] == ((uVar2 & 0xff) - 1 & 0xff)) {
            iVar3 = 0;
          }
          else if (param_1[0x49a] == ((uVar2 & 0xff) - 1 & 0xff)) {
            iVar3 = 1;
          }
          else {
            iVar3 = 2;
          }
          param_1[0x49e] = iVar3;
          param_1[0x49f] = 3;
        }
        if ((*param_1 != 0x1639) && (*param_1 != 0x1650)) {
          if ((uVar2 & 7) == 0) {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 8 & 0xff));
            param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 8 & 0xff));
          }
          else if ((uVar2 & 3) == 0) {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 4 & 0xff));
            param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 4 & 0xff));
          }
          else if ((uVar2 & 1) == 0) {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 2 & 0xff));
            param_1[0x4c0] = 2;
          }
          else {
            if (param_1[0x4ba] == ((uVar2 & 0xff) - 1 & 0xff)) {
              iVar3 = 0;
            }
            else if (param_1[0x4bb] == ((uVar2 & 0xff) - 1 & 0xff)) {
              iVar3 = 1;
            }
            else {
              iVar3 = 2;
            }
            param_1[0x4bf] = iVar3;
            param_1[0x4c0] = 3;
          }
        }
      }
      else if (iVar3 == 2) {
        if ((uVar2 & 1) == 0) {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 2 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 2 & 0xff));
        }
        else {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 1 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 1 & 0xff));
        }
        if ((*param_1 != 0x1639) && (*param_1 != 0x1650)) {
          if ((uVar2 & 1) == 0) {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 2 & 0xff));
            param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 2 & 0xff));
          }
          else {
            param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 1 & 0xff));
            param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 1 & 0xff));
          }
        }
      }
      else if (param_1[0x63e] == 0) {
        param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 1 & 0xff));
        param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 1 & 0xff));
        param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 1 & 0xff));
        param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 1 & 0xff));
      }
      else if (param_1[0xf7] == 1) {
        param_1[0x49e] = 2;
        param_1[0x49f] = 0;
        param_1[0x4bf] = 2;
        param_1[0x4c0] = 0;
      }
      else {
        iVar3 = param_1[0x63e];
        iVar1 = 0;
        if (iVar3 != 0) {
          iVar1 = param_1[0xf7] / iVar3;
        }
        if (param_1[0xf7] == iVar1 * iVar3) {
          param_1[0x49e] = 2;
          param_1[0x49f] = 0;
          param_1[0x4bf] = 2;
          param_1[0x4c0] = 0;
        }
        else {
          param_1[0x49e] = (uint)(param_1[0x499] != ((uVar2 & 0xff) - 1 & 0xff));
          param_1[0x49f] = (uint)(param_1[0x499] == ((uVar2 & 0xff) - 1 & 0xff));
          param_1[0x4bf] = (uint)(param_1[0x4ba] != ((uVar2 & 0xff) - 1 & 0xff));
          param_1[0x4c0] = (uint)(param_1[0x4ba] == ((uVar2 & 0xff) - 1 & 0xff));
        }
      }
    }
    param_1[(ulong)(uint)param_1[0x49f] + 0x499] = uVar2 & 0xff;
    if ((*param_1 != 0x1639) && (*param_1 != 0x1650)) {
      param_1[(ulong)(uint)param_1[0x4c0] + 0x4ba] = uVar2 & 0xff;
    }
    if ((param_1[0x3dc] <= param_1[0xf7]) && (param_1[0x3dc] != 0)) {
      param_1[0xf7] = 0;
      param_1[0x60e] = 0;
    }
  }
  else {
    flm_flag_advanced_ref(param_1);
  }
  return;
}

