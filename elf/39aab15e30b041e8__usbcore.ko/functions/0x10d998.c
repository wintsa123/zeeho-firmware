// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: cdc_parse_cdc_header
// address: 0x10d998
// body: available
// range: 0x10d998-0x10da13 inclusive
// range: 0x10da18-0x10dadb inclusive
// range: 0x10dae0-0x10db03 inclusive
// range: 0x10db08-0x10db53 inclusive
// range: 0x10db58-0x10db7b inclusive
// range: 0x10db80-0x10dbb3 inclusive
// range: 0x10dbb8-0x10dbd3 inclusive
// range: 0x10dbd8-0x10dbeb inclusive
// range: 0x10dbf0-0x10dc33 inclusive
// range: 0x10dc38-0x10dc4b inclusive
// range: 0x10dc50-0x10dc83 inclusive
// range: 0x10dc88-0x10dcab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cdc_parse_cdc_header(undefined8 *param_1,long param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *local_18;
  byte *local_10;
  byte *local_8;
  
  iVar4 = 0;
  _mcount();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pbVar5 = (byte *)0x0;
  param_1[6] = 0;
  param_1[7] = 0;
  pbVar6 = (byte *)0x0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_18 = (byte *)0x0;
  local_10 = (byte *)0x0;
  local_8 = (byte *)0x0;
  for (; 0 < (int)param_4; param_4 = param_4 - uVar7) {
    while( true ) {
      bVar1 = *param_3;
      uVar7 = (uint)bVar1;
      if (uVar7 == 0) break;
      if (param_4 < uVar7 || uVar7 < 3) {
        dev_err(param_2 + 0x30,"invalid descriptor buffer length\n");
        goto LAB_0010daa0;
      }
      if (param_3[1] != 0x24) {
        dev_err(param_2 + 0x30,"skipping garbage\n");
        uVar3 = (ulong)bVar1;
        goto LAB_0010da28;
      }
      bVar2 = param_3[2];
      uVar8 = (uint)bVar1;
      if (bVar2 == 0x12) {
        if (uVar8 < 8) goto LAB_0010da90;
        if (pbVar5 != (byte *)0x0) {
          return -0x16;
        }
        pbVar5 = param_3;
LAB_0010db4c:
        iVar4 = iVar4 + 1;
      }
      else {
        if (0x12 < bVar2) {
          if (bVar2 == 0x1a) {
            if (uVar8 < 6) goto LAB_0010da90;
            param_1[0xb] = param_3;
          }
          else {
            if (bVar2 < 0x1b) {
              if (bVar2 == 0x13) {
                if (7 < uVar8) {
                  if (pbVar6 != (byte *)0x0) {
                    return -0x16;
                  }
                  pbVar6 = param_3;
                  goto LAB_0010db4c;
                }
              }
              else if ((bVar2 == 0x14) && (6 < uVar8)) {
                param_1[7] = param_3;
                goto LAB_0010db4c;
              }
              goto LAB_0010da90;
            }
            if (bVar2 != 0x1c) {
              if (bVar2 < 0x1c) {
                if (0xb < bVar1) {
                  param_1[0xc] = param_3;
                  goto LAB_0010db4c;
                }
              }
              else if (bVar2 == 0xab) {
                *(undefined1 *)(param_1 + 0xe) = 1;
                goto LAB_0010db48;
              }
              goto LAB_0010da90;
            }
            if (bVar1 < 8) {
LAB_0010db48:
            }
            else {
              param_1[0xd] = param_3;
            }
          }
          goto LAB_0010db4c;
        }
        if (bVar2 == 2) {
          uVar3 = 3;
          if (bVar1 != 3) {
            param_1[3] = param_3;
            goto LAB_0010db4c;
          }
          goto LAB_0010da28;
        }
        if (bVar2 < 3) {
          if (bVar2 == 0) {
            if (bVar1 == 5) {
              if (local_10 != (byte *)0x0) {
                return -0x16;
              }
              local_10 = param_3;
              goto LAB_0010db4c;
            }
          }
          else if ((bVar2 == 1) && (4 < bVar1)) {
            param_1[2] = param_3;
            goto LAB_0010db4c;
          }
        }
        else if (bVar2 == 7) {
          if (5 < bVar1) {
            param_1[4] = param_3;
            goto LAB_0010db4c;
          }
        }
        else if (bVar2 == 0xf) {
          if (bVar1 == 0xd) {
            if (local_18 != (byte *)0x0) {
              return -0x16;
            }
            local_18 = param_3;
            goto LAB_0010db4c;
          }
        }
        else if ((bVar2 == 6) && (4 < bVar1)) {
          if (local_8 == (byte *)0x0) {
            local_8 = param_3;
            goto LAB_0010db4c;
          }
          dev_err(param_2 + 0x30,"More than one union descriptor, skipping ...\n");
          uVar3 = (ulong)bVar1;
          goto LAB_0010da28;
        }
      }
LAB_0010da90:
      param_4 = param_4 - uVar8;
      param_3 = param_3 + bVar1;
      if ((int)param_4 < 1) goto LAB_0010daa0;
    }
    dev_err(param_2 + 0x30,"skipping garbage byte\n");
    uVar3 = 1;
    uVar7 = 1;
LAB_0010da28:
    param_3 = param_3 + uVar3;
  }
LAB_0010daa0:
  param_1[8] = pbVar5;
  param_1[9] = pbVar6;
  *param_1 = local_8;
  param_1[1] = local_10;
  param_1[6] = local_18;
  return iVar4;
}

