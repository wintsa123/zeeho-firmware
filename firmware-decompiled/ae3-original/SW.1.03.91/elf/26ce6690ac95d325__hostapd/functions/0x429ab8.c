// 功能：功能未能确认；根据 pbVar4[2] 分派处理分支。
// rea decompile_all
// name: FUN_00429ab8
// address: 0x429ab8
// body: available
// range: 0x429ab8-0x42a2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00429ab8(byte *param_1,ulong param_2,undefined8 *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  byte bVar9;
  ulong uVar10;
  int iVar11;
  byte *pbVar12;
  
  memset(param_3,0,0x260);
  iVar11 = 0;
  pbVar4 = param_1;
  uVar5 = param_2;
  do {
    if (uVar5 < 2) {
      if (uVar5 == 0) {
        uVar5 = (ulong)(iVar11 != 0);
      }
      else {
LAB_00429b8c:
        uVar5 = 0xffffffff;
      }
      return uVar5;
    }
    bVar2 = pbVar4[1];
    uVar10 = (ulong)bVar2;
    uVar5 = uVar5 - 2;
    pbVar12 = pbVar4 + 2;
    bVar9 = *pbVar4;
    if (uVar5 < uVar10) {
      if (param_4 != 0) {
        FUN_00427ff0(2,"IEEE 802.11 element parse failed (id=%d elen=%d left=%lu)",bVar9,uVar10,
                     uVar5);
        FUN_00428090(1,&DAT_004815aa,param_1,param_2);
      }
      goto LAB_00429b8c;
    }
    if (bVar9 == 0x5a) {
      if (2 < bVar2) {
        param_3[0x20] = pbVar12;
      }
    }
    else if (bVar9 < 0x5b) {
      if (bVar9 == 0x2d) {
        if (0x19 < bVar2) {
          param_3[0xf] = pbVar12;
        }
      }
      else if (bVar9 < 0x2e) {
        if (bVar9 < 6) {
          if (bVar9 < 4) {
            if (bVar9 == 1) {
              param_3[1] = pbVar12;
              *(byte *)((long)param_3 + 0x1d9) = bVar2;
            }
            else if (bVar9 == 0) {
              if (bVar2 < 0x21) {
                *param_3 = pbVar12;
                *(byte *)(param_3 + 0x3b) = bVar2;
              }
              else {
                FUN_00427ff0(2,"Ignored too long SSID element (elen=%u)",uVar10);
              }
            }
            else {
              if (bVar9 != 3) goto LAB_00429bd0;
              if (bVar2 != 0) {
                param_3[2] = pbVar12;
              }
            }
          }
        }
        else if (bVar9 == 0x21) {
          if (1 < bVar2) {
            param_3[0x38] = pbVar12;
            *(byte *)((long)param_3 + 0x202) = bVar2;
          }
        }
        else if (bVar9 < 0x22) {
          if (bVar9 == 0x10) {
            param_3[3] = pbVar12;
            *(byte *)((long)param_3 + 0x1da) = bVar2;
          }
          else {
LAB_00429bd0:
            iVar11 = iVar11 + 1;
            if (param_4 != 0) {
              pcVar8 = "IEEE 802.11 element parse ignored unknown element (id=%d elen=%d)";
              goto LAB_0042a15c;
            }
          }
        }
        else if (bVar9 == 0x24) {
          param_3[0xb] = pbVar12;
          *(byte *)((long)param_3 + 0x1e1) = bVar2;
        }
        else {
          if (bVar9 != 0x2a) goto LAB_00429bd0;
          if (bVar2 != 0) {
            param_3[4] = pbVar12;
          }
        }
      }
      else if (bVar9 == 0x38) {
        if (bVar2 == 5) {
          param_3[0xe] = pbVar12;
        }
      }
      else if (bVar9 < 0x39) {
        if (bVar9 == 0x32) {
          param_3[5] = pbVar12;
          *(byte *)((long)param_3 + 0x1db) = bVar2;
        }
        else if (bVar9 < 0x33) {
          if (bVar9 != 0x30) goto LAB_00429bd0;
          param_3[7] = pbVar12;
          *(byte *)((long)param_3 + 0x1dd) = bVar2;
        }
        else if (bVar9 == 0x36) {
          if (2 < bVar2) {
            param_3[0xc] = pbVar12;
            *(byte *)((long)param_3 + 0x1e2) = bVar2;
          }
        }
        else {
          if (bVar9 != 0x37) goto LAB_00429bd0;
          if (0x51 < bVar2) {
            param_3[0xd] = pbVar12;
            *(byte *)((long)param_3 + 0x1e3) = bVar2;
          }
        }
      }
      else if (bVar9 == 0x3d) {
        if (0x15 < bVar2) {
          param_3[0x10] = pbVar12;
        }
      }
      else if (bVar9 < 0x3e) {
        if (bVar9 != 0x3b) goto LAB_00429bd0;
        param_3[0x27] = pbVar12;
        *(byte *)((long)param_3 + 0x1f5) = bVar2;
      }
      else if (bVar9 == 0x46) {
        param_3[0x28] = pbVar12;
        *(byte *)((long)param_3 + 0x1f6) = bVar2;
      }
      else {
        if (bVar9 != 0x54) goto LAB_00429bd0;
        param_3[0x21] = pbVar12;
        *(byte *)((long)param_3 + 0x1ef) = bVar2;
      }
    }
    else if (bVar9 == 0x9e) {
      bVar9 = *(byte *)(param_3 + 0x4b);
      if (bVar9 < 5) {
        param_3[(ulong)bVar9 * 2 + 0x41] = pbVar12;
        *(byte *)(param_3 + (ulong)bVar9 * 2 + 0x42) = bVar2;
        *(byte *)(param_3 + 0x4b) = bVar9 + 1;
      }
      else {
        pcVar8 = "IEEE 802.11 element parse ignored MB IE (id=%d elen=%d)";
LAB_0042a15c:
        FUN_00427ff0(1,pcVar8);
      }
    }
    else if (bVar9 < 0x9f) {
      if (bVar9 == 0x72) {
        param_3[0x12] = pbVar12;
        *(byte *)((long)param_3 + 0x1e5) = bVar2;
      }
      else if (bVar9 < 0x73) {
        if (bVar9 == 0x6b) {
          param_3[0x1c] = pbVar12;
          *(byte *)((long)param_3 + 0x1eb) = bVar2;
        }
        else if (bVar9 < 0x6c) {
          if (bVar9 != 0x65) goto LAB_00429bd0;
          if (0x11 < bVar2) {
            param_3[0x1b] = pbVar12;
          }
        }
        else if (bVar9 == 0x6e) {
          if (0xf < bVar2) {
            param_3[0x1d] = pbVar12;
            *(byte *)((long)param_3 + 0x1ec) = bVar2;
          }
        }
        else {
          if (bVar9 != 0x71) goto LAB_00429bd0;
          param_3[0x11] = pbVar12;
          *(byte *)((long)param_3 + 0x1e4) = bVar2;
        }
      }
      else if (bVar9 == 0x7f) {
        param_3[0x1f] = pbVar12;
        *(byte *)((long)param_3 + 0x1ee) = bVar2;
      }
      else if (bVar9 < 0x80) {
        if (bVar9 != 0x75) goto LAB_00429bd0;
        param_3[0x13] = pbVar12;
        *(byte *)((long)param_3 + 0x1e6) = bVar2;
      }
      else if (bVar9 == 0x8b) {
        param_3[0x24] = pbVar12;
        *(byte *)((long)param_3 + 0x1f2) = bVar2;
      }
      else {
        if (bVar9 != 0x8c) goto LAB_00429bd0;
        *(byte *)((long)param_3 + 499) = bVar2;
        param_3[0x25] = pbVar12;
        uVar5 = uVar10;
      }
    }
    else if (bVar9 == 0xed) {
      param_3[0x29] = pbVar12;
      *(byte *)((long)param_3 + 0x1f7) = bVar2;
    }
    else if (bVar9 < 0xee) {
      if (bVar9 == 0xc0) {
        if (4 < bVar2) {
          param_3[0x15] = pbVar12;
        }
      }
      else if (bVar9 < 0xc1) {
        if (bVar9 != 0xbf) goto LAB_00429bd0;
        if (0xb < bVar2) {
          param_3[0x14] = pbVar12;
        }
      }
      else if (bVar9 == 199) {
        if (bVar2 == 1) {
          param_3[0x16] = pbVar12;
        }
      }
      else {
        if (bVar9 != 0xdd) goto LAB_00429bd0;
        if (uVar10 < 4) {
          if (param_4 == 0) goto LAB_00429da0;
          pcVar8 = "short vendor specific information element ignored (len=%lu)";
LAB_00429d98:
          FUN_00427ff0(1,pcVar8,uVar10);
          goto LAB_00429da0;
        }
        uVar3 = (uint)pbVar4[3] << 8 | (uint)pbVar4[2] << 0x10 | (uint)pbVar4[4];
        if (uVar3 == 0x50f2) {
          bVar9 = pbVar4[5];
          if (bVar9 == 2) {
            if (uVar10 == 4) {
              pcVar8 = "short WMM information element ignored (len=%lu)";
              goto LAB_00429d98;
            }
            bVar9 = pbVar4[6];
            if (bVar9 < 2) {
              param_3[8] = pbVar12;
              *(byte *)((long)param_3 + 0x1de) = bVar2;
            }
            else {
              if (bVar9 != 2) {
                pcVar8 = "unknown WMM information element ignored (subtype=%d len=%lu)";
                goto LAB_00429f60;
              }
              param_3[9] = pbVar12;
              *(byte *)((long)param_3 + 0x1df) = bVar2;
            }
          }
          else if (bVar9 == 4) {
            param_3[10] = pbVar12;
            *(byte *)(param_3 + 0x3c) = bVar2;
          }
          else {
            if (bVar9 != 1) {
              pcVar8 = "Unknown Microsoft information element ignored (type=%d len=%lu)";
              goto LAB_00429f60;
            }
            param_3[6] = pbVar12;
            *(byte *)((long)param_3 + 0x1dc) = bVar2;
          }
        }
        else if (uVar3 < 0x50f3) {
          if (uVar3 != 0x1374) {
LAB_00429e90:
            FUN_00427ff0(0,
                         "unknown vendor specific information element ignored (vendor OUI %02x:%02x:%02x len=%lu)"
                         ,pbVar4[2],(uint)pbVar4[3],pbVar4[4],uVar10);
            goto LAB_00429da0;
          }
          bVar9 = pbVar4[5];
          if (bVar9 != 0) {
            pcVar8 = "Unknown QCA information element ignored (type=%d len=%lu)";
LAB_00429f60:
            uVar6 = 0;
LAB_00429ef8:
            FUN_00427ff0(uVar6,pcVar8,bVar9,uVar10);
            goto LAB_00429da0;
          }
          param_3[0x26] = pbVar12;
          *(byte *)((long)param_3 + 500) = bVar2;
        }
        else if (uVar3 == 0x904c) {
          bVar9 = pbVar4[5];
          if (bVar9 == 4) {
            if ((uVar10 == 4) || ((pbVar4[6] & 0xf7) != 0)) goto LAB_00429da0;
            param_3[0x18] = pbVar12;
            *(byte *)(param_3 + 0x3d) = bVar2;
          }
          else {
            if (bVar9 != 0x33) {
              pcVar8 = "Unknown Broadcom information element ignored (type=%d len=%lu)";
              goto LAB_00429f60;
            }
            param_3[0x17] = pbVar12;
            *(byte *)((long)param_3 + 0x1e7) = bVar2;
          }
        }
        else {
          if (uVar3 != 0x506f9a) goto LAB_00429e90;
          bVar9 = pbVar4[5];
          if (bVar9 == 0x10) {
            param_3[0x1e] = pbVar12;
            *(byte *)((long)param_3 + 0x1ed) = bVar2;
          }
          else if (bVar9 < 0x11) {
            if (bVar9 == 9) {
              param_3[0x19] = pbVar12;
              *(byte *)((long)param_3 + 0x1e9) = bVar2;
            }
            else {
              if (bVar9 != 10) {
LAB_00429ee8:
                pcVar8 = "Unknown WFA information element ignored (type=%d len=%lu)";
                uVar6 = 1;
                goto LAB_00429ef8;
              }
              param_3[0x1a] = pbVar12;
              *(byte *)((long)param_3 + 0x1ea) = bVar2;
            }
          }
          else if (bVar9 == 0x16) {
            param_3[0x23] = pbVar12;
            *(byte *)((long)param_3 + 0x1f1) = bVar2;
          }
          else if (bVar9 == 0x1d) {
            param_3[0x39] = pbVar12;
            *(byte *)((long)param_3 + 0x203) = bVar2;
          }
          else {
            if (bVar9 != 0x12) goto LAB_00429ee8;
            param_3[0x22] = pbVar12;
            *(byte *)(param_3 + 0x3e) = bVar2;
          }
        }
      }
    }
    else if (bVar9 == 0xf1) {
      if (1 < bVar2) {
        param_3[0x2c] = pbVar12;
        *(byte *)((long)param_3 + 0x1f9) = bVar2;
      }
    }
    else if (bVar9 < 0xf2) {
      if (bVar9 == 0xef) {
        if (bVar2 != 0) {
          param_3[0x2a] = pbVar12;
        }
      }
      else {
        if (bVar9 != 0xf0) goto LAB_00429bd0;
        if (1 < bVar2) {
          param_3[0x2b] = pbVar12;
          *(byte *)(param_3 + 0x3f) = bVar2;
        }
      }
    }
    else if (bVar9 != 0xf2) {
      if (bVar9 != 0xff) goto LAB_00429bd0;
      if (uVar10 == 0) {
        if (param_4 != 0) {
          FUN_00427ff0(1,"short information element (Ext)");
        }
LAB_00429da0:
        iVar11 = iVar11 + 1;
      }
      else {
        pbVar1 = pbVar4 + 3;
        uVar7 = uVar10 - 1;
        switch(pbVar4[2]) {
        case 1:
          if (uVar7 == 1) {
            param_3[0x2d] = pbVar1;
          }
          break;
        case 2:
          if (2 < uVar7) {
            param_3[0x2e] = pbVar1;
            *(byte *)((long)param_3 + 0x1fa) = bVar2 - 1;
          }
          break;
        case 3:
          param_3[0x2f] = pbVar1;
          *(byte *)((long)param_3 + 0x1fb) = bVar2 - 1;
          break;
        case 4:
          if (uVar7 == 8) {
            param_3[0x30] = pbVar1;
          }
          break;
        case 5:
          if (0xb < uVar7) {
            param_3[0x31] = pbVar1;
            *(byte *)((long)param_3 + 0x1fc) = bVar2 - 1;
          }
          break;
        case 6:
          if (uVar7 != 0) {
            param_3[0x32] = pbVar1;
            *(byte *)((long)param_3 + 0x1fd) = bVar2 - 1;
          }
          break;
        case 7:
          if (7 < uVar7) {
            param_3[0x33] = pbVar1;
            *(byte *)((long)param_3 + 0x1fe) = bVar2 - 1;
          }
          break;
        case 8:
          param_3[0x34] = pbVar1;
          *(byte *)((long)param_3 + 0x1ff) = bVar2 - 1;
          break;
        default:
          if (param_4 != 0) {
            FUN_00427ff0(1,
                         "IEEE 802.11 element parsing ignored unknown element extension (ext_id=%u elen=%u)"
                         ,pbVar4[2],uVar7 & 0xffffffff);
          }
          goto LAB_00429da0;
        case 0xc:
          if (uVar7 != 0) {
            param_3[0x35] = pbVar1;
            *(byte *)(param_3 + 0x40) = bVar2 - 1;
          }
          break;
        case 0xd:
          if (uVar7 == 0x10) {
            param_3[0x36] = pbVar1;
          }
          break;
        case 0x20:
          if (1 < uVar7) {
            param_3[0x37] = pbVar1;
            *(byte *)((long)param_3 + 0x201) = bVar2 - 1;
          }
          break;
        case 0x21:
          param_3[0x3a] = pbVar1;
          *(byte *)((long)param_3 + 0x204) = bVar2 - 1;
        }
      }
    }
    uVar5 = uVar5 - uVar10;
    pbVar4 = pbVar12 + uVar10;
  } while( true );
}

