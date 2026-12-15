// 功能：功能未能确认；可见对 _mcount、crc32_be 的调用。
// rea decompile_all
// name: _ieee802_11_parse_elems_crc
// address: 0x123c28
// body: available
// range: 0x123c28-0x123d8b inclusive
// range: 0x123d90-0x123deb inclusive
// range: 0x123df0-0x123e03 inclusive
// range: 0x123e08-0x123e33 inclusive
// range: 0x123e38-0x123e43 inclusive
// range: 0x123e48-0x123e53 inclusive
// range: 0x123e58-0x123e63 inclusive
// range: 0x123e68-0x123e83 inclusive
// range: 0x123e88-0x123e93 inclusive
// range: 0x123e98-0x123ec3 inclusive
// range: 0x123ec8-0x123ed3 inclusive
// range: 0x123ed8-0x123ef3 inclusive
// range: 0x123ef8-0x123f03 inclusive
// range: 0x123f08-0x123f13 inclusive
// range: 0x123f18-0x123f23 inclusive
// range: 0x123f28-0x123f43 inclusive
// range: 0x123f48-0x123f6b inclusive
// range: 0x123f70-0x123f7b inclusive
// range: 0x123f80-0x123f8b inclusive
// range: 0x123f90-0x123f9b inclusive
// range: 0x123fa0-0x123fab inclusive
// range: 0x123fb0-0x123fc3 inclusive
// range: 0x123fc8-0x123fd3 inclusive
// range: 0x123fd8-0x123fe3 inclusive
// range: 0x123fe8-0x123ff3 inclusive
// range: 0x123ff8-0x124003 inclusive
// range: 0x124008-0x124013 inclusive
// range: 0x124018-0x12416f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
_ieee802_11_parse_elems_crc
          (byte *param_1,ulong param_2,undefined8 param_3,undefined8 *param_4,ulong param_5,
          undefined4 param_6)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  
  _mcount();
  memset(param_4,0,0x1f0);
  *param_4 = param_1;
  param_4[1] = param_2;
  if (1 < param_2) {
    bVar4 = param_1[1];
    param_2 = param_2 - 2;
    uVar8 = (ulong)bVar4;
    bVar3 = *param_1;
    if (uVar8 <= param_2) {
      do {
        pbVar9 = param_1 + 2;
        uVar7 = (uint)bVar4;
        if ((param_5 != 0 && bVar3 < 0x40) && ((param_5 >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
          param_6 = crc32_be(param_6,param_1,uVar7 + 2);
        }
        switch(bVar3) {
        case 0:
          *(byte *)(param_4 + 0x37) = bVar4;
          param_4[3] = pbVar9;
          break;
        case 1:
          *(byte *)((long)param_4 + 0x1b9) = bVar4;
          param_4[4] = pbVar9;
          break;
        case 2:
          *(byte *)((long)param_4 + 0x1ba) = bVar4;
          param_4[5] = pbVar9;
          break;
        case 3:
          *(byte *)((long)param_4 + 0x1bb) = bVar4;
          param_4[6] = pbVar9;
          break;
        case 4:
          *(byte *)((long)param_4 + 0x1bc) = bVar4;
          param_4[7] = pbVar9;
          break;
        case 5:
          if (3 < uVar7) {
            *(byte *)((long)param_4 + 0x1bd) = bVar4;
            param_4[8] = pbVar9;
          }
          break;
        case 6:
          *(byte *)((long)param_4 + 0x1be) = bVar4;
          param_4[9] = pbVar9;
          break;
        case 7:
          *(byte *)((long)param_4 + 0x1cd) = bVar4;
          param_4[0x2e] = pbVar9;
          break;
        case 0x10:
          *(byte *)((long)param_4 + 0x1bf) = bVar4;
          param_4[10] = pbVar9;
          break;
        case 0x20:
          *(byte *)((long)param_4 + 0x1ce) = bVar4;
          param_4[0x2f] = pbVar9;
          break;
        case 0x25:
          *(byte *)((long)param_4 + 0x1cc) = bVar4;
          param_4[0x2d] = pbVar9;
          break;
        case 0x28:
          if (param_4[0x30] == 0) {
            *(byte *)((long)param_4 + 0x1cf) = bVar4;
            param_4[0x30] = pbVar9;
          }
          *(char *)(param_4 + 0x3a) = *(char *)(param_4 + 0x3a) + '\x01';
          break;
        case 0x2a:
          *(byte *)((long)param_4 + 0x1c2) = bVar4;
          param_4[0xe] = pbVar9;
          break;
        case 0x2d:
          if (0x19 < uVar7) {
            param_4[0x16] = pbVar9;
          }
          break;
        case 0x30:
          *(byte *)((long)param_4 + 0x1c1) = bVar4;
          param_4[0xc] = pbVar9;
          break;
        case 0x32:
          *(byte *)((long)param_4 + 0x1c3) = bVar4;
          param_4[0xf] = pbVar9;
          break;
        case 0x38:
          *(byte *)((long)param_4 + 0x1d1) = bVar4;
          param_4[0x31] = pbVar9;
          break;
        case 0x3c:
          *(byte *)((long)param_4 + 0x1d4) = bVar4;
          param_4[0x33] = pbVar9;
          break;
        case 0x3d:
          if (0x15 < uVar7) {
            param_4[0x17] = pbVar9;
          }
          break;
        case 0x3e:
          *(byte *)((long)param_4 + 0x1d5) = bVar4;
          param_4[0x34] = pbVar9;
          break;
        case 0x47:
          *(byte *)((long)param_4 + 0x1db) = bVar4;
          param_4[0x15] = pbVar9;
          break;
        case 0x5a:
          if (uVar7 < 3) {
LAB_00123df8:
            *(undefined1 *)(param_4 + 0x3d) = 1;
          }
          else {
            param_4[0x25] = pbVar9;
          }
          break;
        case 0x71:
          if (6 < uVar7) {
            param_4[0x18] = pbVar9;
          }
          break;
        case 0x72:
          *(byte *)((long)param_4 + 0x1c7) = bVar4;
          param_4[0x27] = pbVar9;
          break;
        case 0x75:
          *(byte *)(param_4 + 0x39) = bVar4;
          param_4[0x28] = pbVar9;
          break;
        case 0x7e:
          if (0x14 < uVar7) {
            param_4[0x2c] = pbVar9;
          }
          break;
        case 0x82:
          *(byte *)((long)param_4 + 0x1c9) = bVar4;
          param_4[0x29] = pbVar9;
          break;
        case 0x83:
          *(byte *)((long)param_4 + 0x1ca) = bVar4;
          param_4[0x2a] = pbVar9;
          break;
        case 0x84:
          *(byte *)((long)param_4 + 0x1cb) = bVar4;
          param_4[0x2b] = pbVar9;
          break;
        case 0x9f:
          if (uVar7 == 0) goto LAB_00123df8;
          param_4[0x24] = pbVar9;
          break;
        case 0xbf:
          if (0xb < uVar7) {
            param_4[0x1e] = pbVar9;
          }
          break;
        case 0xc0:
          if (4 < uVar7) {
            param_4[0x1f] = pbVar9;
          }
          break;
        case 0xd3:
          if (uVar7 != 5) goto LAB_00123df8;
          param_4[0x23] = pbVar9;
          break;
        case 0xdd:
          if (uVar8 < 4) {
            printk(&DAT_002b8850,atbm_log,uVar8);
          }
          else {
            uVar7 = (uint)param_1[3] << 8 | (uint)param_1[2] << 0x10 | (uint)param_1[4];
            if (uVar7 == 0x50f2) {
              bVar3 = param_1[5];
              if (bVar3 == 2) {
                if (uVar8 != 4) {
                  if (param_1[6] == 0) {
                    *(byte *)((long)param_4 + 0x1c4) = bVar4;
                    param_4[0x10] = pbVar9;
                  }
                  else if (param_1[6] == 1) {
                    *(byte *)((long)param_4 + 0x1c5) = bVar4;
                    param_4[0x11] = pbVar9;
                  }
                }
              }
              else if (bVar3 == 4) {
                *(byte *)((long)param_4 + 0x1d3) = bVar4;
                param_4[0x32] = pbVar9;
              }
              else if (bVar3 == 1) {
                *(byte *)(param_4 + 0x38) = bVar4;
                param_4[0xb] = pbVar9;
              }
            }
            else if (uVar7 == 0x506f9a) {
              if (param_1[5] == 9) {
                *(byte *)((long)param_4 + 0x1c6) = bVar4;
                param_4[0x12] = pbVar9;
              }
              else if (param_1[5] == 10) {
                *(byte *)((long)param_4 + 0x1d2) = bVar4;
                param_4[0x13] = pbVar9;
              }
            }
          }
          break;
        case 0xe9:
          *(byte *)((long)param_4 + 0x1d7) = bVar4;
          param_4[0x35] = pbVar9;
          break;
        case 0xff:
          uVar7 = uVar7 - 1;
          puVar1 = (uint *)(param_1 + 3);
          if (param_1[2] - 0x23 < 0x15) {
            uVar5 = uVar7 & 0xff;
            switch((uint)param_1[2]) {
            case 0x23:
              *(char *)(param_4 + 0x3b) = (char)uVar7;
              param_4[0x1a] = puVar1;
              break;
            case 0x24:
              if (5 < uVar5) {
                if (puVar1 != (uint *)0x0) {
                  uVar2 = *puVar1;
                  uVar5 = 6;
                  if ((uVar2 & 0x4000) != 0) {
                    uVar5 = 9;
                  }
                  if ((uVar2 >> 0xf & 1) != 0) {
                    uVar5 = uVar5 + 1;
                  }
                  if ((uVar2 >> 0x11 & 1) != 0) {
                    uVar5 = uVar5 + 5;
                  }
                  if ((uVar7 & 0xff) < uVar5) break;
                }
                param_4[0x1c] = puVar1;
              }
              break;
            case 0x25:
              if (uVar5 != 0) {
                param_4[0x26] = puVar1;
              }
              break;
            case 0x26:
              if (0xc < uVar5) {
                param_4[0x1b] = puVar1;
                param_6 = crc32_be(param_6,puVar1,(char)uVar7);
              }
              break;
            case 0x27:
              if (uVar5 != 0) {
                if (puVar1 != (uint *)0x0) {
                  uVar7 = (byte)((byte)*puVar1 >> 2) & 1;
                  iVar6 = uVar7 + 1;
                  if (((byte)*puVar1 >> 3 & 1) != 0) {
                    iVar6 = uVar7 + 0x13;
                  }
                  if (uVar5 < iVar6 + 1U) break;
                }
                param_4[0x1d] = puVar1;
              }
              break;
            case 0x34:
              if (uVar5 == 3) {
                param_4[0x3c] = puVar1;
              }
              break;
            case 0x37:
              if (1 < (uVar7 & 0xff)) {
                param_4[0x21] = puVar1;
              }
            }
          }
        }
        param_1 = pbVar9 + uVar8;
        if (param_2 - uVar8 < 2) {
          return param_6;
        }
        bVar4 = param_1[1];
        param_2 = (param_2 - uVar8) - 2;
        bVar3 = pbVar9[uVar8];
        uVar8 = (ulong)bVar4;
      } while (uVar8 <= param_2);
    }
  }
  return param_6;
}

