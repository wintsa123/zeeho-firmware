// 功能：功能未能确认；可见对 MD5_Init、MD5_Update 的调用。
// rea decompile_all
// name: DNSDigest_ConstructHMACKeyfromBase64
// address: 0x294478
// body: available
// range: 0x294478-0x294a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint DNSDigest_ConstructHMACKeyfromBase64(long param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte abStack_470 [16];
  MD5_CTX MStack_460;
  byte abStack_401 [1025];
  
  uVar8 = 0;
  uVar11 = 0;
LAB_002944a4:
  do {
    bVar2 = *param_2;
    uVar9 = (uint)bVar2;
    pbVar10 = param_2 + 1;
    if (bVar2 == 0) {
      if (uVar8 != 0) {
        return 0xffffffff;
      }
LAB_00294830:
      pbVar10 = abStack_401 + 1;
      uVar8 = uVar11;
      if (0x40 < (int)uVar11) {
        MD5_Init(&MStack_460);
        pbVar10 = abStack_470;
        MD5_Update(&MStack_460,abStack_401 + 1,(long)(int)uVar11);
        uVar8 = 0x10;
        MD5_Final(pbVar10,&MStack_460);
      }
      pbVar6 = (byte *)(param_1 + 0x178a);
      pbVar1 = (byte *)(param_1 + 0x17ca);
      mDNSPlatformMemZero(pbVar6,0x40);
      mDNSPlatformMemZero(pbVar1,0x40);
      mDNSPlatformMemCopy(pbVar6,pbVar10,uVar8);
      mDNSPlatformMemCopy(pbVar1,pbVar10,uVar8);
      do {
        pbVar10 = pbVar6 + 1;
        *pbVar6 = *pbVar6 ^ 0x36;
        pbVar6[0x40] = pbVar6[0x40] ^ 0x5c;
        pbVar6 = pbVar10;
      } while (pbVar1 != pbVar10);
      return uVar11;
    }
    if (bVar2 != 0x20 && 4 < bVar2 - 9) {
      if (bVar2 != 0x3d) {
        if (bVar2 == 0x41) {
          pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
          goto LAB_002944f8;
        }
LAB_002944d0:
        do {
          pcVar5 = "BCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
          uVar7 = 0x42;
          while (uVar7 != uVar9) {
            pcVar5 = pcVar5 + 1;
            if (uVar7 == 0) {
              return 0xffffffff;
            }
            uVar7 = (uint)(byte)*pcVar5;
          }
LAB_002944f8:
          uVar7 = uVar11;
          if (uVar8 == 2) goto LAB_00294630;
          if (uVar8 != 3) {
            if (uVar8 == 1) goto LAB_002945b0;
            goto LAB_00294510;
          }
          if (0x3ff < (int)uVar11) {
            return 0xffffffff;
          }
          while( true ) {
            uVar9 = (uint)*pbVar10;
            abStack_401[(long)(int)uVar11 + 1] =
                 abStack_401[(long)(int)uVar11 + 1] | (char)pcVar5 + 0x48U;
            uVar11 = uVar11 + 1;
            if (uVar9 == 0) goto LAB_00294830;
            param_2 = pbVar10 + 1;
            if (uVar9 == 0x20 || uVar9 - 9 < 5) {
              uVar9 = (uint)pbVar10[1];
              if (uVar9 == 0) goto LAB_00294830;
              param_2 = pbVar10 + 2;
              if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                uVar9 = (uint)pbVar10[2];
                param_2 = pbVar10 + 3;
                if (uVar9 == 0) goto LAB_00294830;
                if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                  uVar8 = 0;
                  goto LAB_002944a4;
                }
              }
            }
            pbVar10 = param_2;
            if (uVar9 == 0x3d) {
              return 0xffffffff;
            }
            if (uVar9 != 0x41) {
              uVar8 = 0;
              goto LAB_002944d0;
            }
            pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
LAB_00294510:
            if (0x3ff < (int)uVar11) {
              return 0xffffffff;
            }
            uVar9 = (uint)*pbVar10;
            abStack_401[(long)(int)uVar11 + 1] = ((char)pcVar5 + 'H') * '\x04';
            if (uVar9 == 0) {
              return 0xffffffff;
            }
            param_2 = pbVar10 + 1;
            if (uVar9 == 0x20 || uVar9 - 9 < 5) {
              uVar9 = (uint)pbVar10[1];
              if (uVar9 == 0) {
                return 0xffffffff;
              }
              param_2 = pbVar10 + 2;
              if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                uVar9 = (uint)pbVar10[2];
                param_2 = pbVar10 + 3;
                if (uVar9 == 0) {
                  return 0xffffffff;
                }
                if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                  uVar8 = 1;
                  goto LAB_002944a4;
                }
              }
            }
            pbVar10 = param_2;
            if (uVar9 == 0x3d) {
              return 0xffffffff;
            }
            if (uVar9 != 0x41) {
              uVar8 = 1;
              goto LAB_002944d0;
            }
            pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            uVar7 = uVar11;
LAB_002945b0:
            uVar11 = uVar7 + 1;
            if (0x3ff < uVar11) {
              return 0xffffffff;
            }
            uVar9 = (uint)*pbVar10;
            abStack_401[(long)(int)uVar7 + 2] = (byte)(((uint)(pcVar5 + -0x40aab8) & 0xf) << 4);
            abStack_401[(long)(int)uVar7 + 1] =
                 abStack_401[(long)(int)uVar7 + 1] | (byte)((long)(pcVar5 + -0x40aab8) >> 4);
            if (uVar9 == 0) {
              return 0xffffffff;
            }
            if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) {
              param_2 = pbVar10 + 1;
              if (uVar9 == 0x3d) {
                pbVar6 = pbVar10 + 2;
                uVar9 = (uint)pbVar10[1];
                goto LAB_002946a4;
              }
            }
            else {
              uVar9 = (uint)pbVar10[1];
              if (uVar9 == 0) {
                return 0xffffffff;
              }
              if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                uVar9 = (uint)pbVar10[2];
                param_2 = pbVar10 + 3;
                if (uVar9 == 0) {
                  return 0xffffffff;
                }
                if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                  uVar8 = 2;
                  goto LAB_002944a4;
                }
                if (uVar9 == 0x3d) {
                  pbVar6 = pbVar10 + 4;
                  uVar9 = (uint)pbVar10[3];
                  goto LAB_002946a4;
                }
              }
              else {
                param_2 = pbVar10 + 2;
                if (uVar9 == 0x3d) {
                  uVar9 = (uint)pbVar10[2];
                  pbVar6 = pbVar10 + 3;
                  goto LAB_002946a4;
                }
              }
            }
            pbVar10 = param_2;
            if (uVar9 != 0x41) {
              uVar8 = 2;
              goto LAB_002944d0;
            }
            pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            uVar7 = uVar11;
LAB_00294630:
            uVar11 = uVar7 + 1;
            if (0x3ff < uVar11) {
              return 0xffffffff;
            }
            uVar9 = (uint)*pbVar10;
            abStack_401[(long)(int)uVar7 + 2] = (byte)(((uint)(pcVar5 + -0x40aab8) & 3) << 6);
            abStack_401[(long)(int)uVar7 + 1] =
                 abStack_401[(long)(int)uVar7 + 1] | (byte)((long)(pcVar5 + -0x40aab8) >> 2);
            if (uVar9 == 0) {
              return 0xffffffff;
            }
            if (uVar9 == 0x20 || uVar9 - 9 < 5) {
              uVar9 = (uint)pbVar10[1];
              if (uVar9 == 0) {
                return 0xffffffff;
              }
              if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                uVar9 = (uint)pbVar10[2];
                if (uVar9 == 0) {
                  return 0xffffffff;
                }
                if (uVar9 == 0x20 || uVar9 - 9 < 5) {
                  uVar8 = 3;
                  pbVar10 = pbVar10 + 3;
                  goto LAB_002946f0;
                }
                pbVar6 = pbVar10 + 3;
                if (uVar9 == 0x3d) {
                  pbVar6 = pbVar10 + 4;
                  uVar9 = (uint)pbVar10[3];
                  goto LAB_002947ec;
                }
              }
              else {
                pbVar6 = pbVar10 + 2;
                if (uVar9 == 0x3d) {
                  uVar9 = (uint)pbVar10[2];
                  pbVar6 = pbVar10 + 3;
                  goto LAB_002947ec;
                }
              }
            }
            else {
              pbVar6 = pbVar10 + 1;
              if (uVar9 == 0x3d) {
                pbVar6 = pbVar10 + 2;
                uVar9 = (uint)pbVar10[1];
                goto LAB_002947ec;
              }
            }
            pbVar10 = pbVar6;
            if (uVar9 != 0x41) break;
            pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
          }
          uVar8 = 3;
        } while( true );
      }
      pbVar6 = param_2 + 2;
      uVar9 = (uint)param_2[1];
      if (uVar8 == 2) {
LAB_002946a4:
        if (uVar9 == 0) {
          return 0xffffffff;
        }
        bVar3 = false;
        bVar4 = false;
        if (uVar9 != 0x20) {
          bVar4 = 3 < uVar9 - 9;
          bVar3 = uVar9 - 9 == 4;
        }
        while (!bVar4 || bVar3) {
          uVar9 = (uint)*pbVar6;
          bVar4 = uVar9 != 0x20 && 3 < uVar9 - 9;
          bVar3 = uVar9 != 0x20 && uVar9 - 9 == 4;
          pbVar6 = pbVar6 + 1;
          if (uVar9 == 0) {
            return 0xffffffff;
          }
        }
        if (uVar9 != 0x3d) {
          return 0xffffffff;
        }
        uVar9 = (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
      }
      else {
        if (uVar8 < 3) {
          return 0xffffffff;
        }
        if (uVar8 != 3) goto LAB_00294830;
      }
LAB_002947ec:
      if (uVar9 != 0) {
        if (uVar9 != 0x20 && 4 < uVar9 - 9) {
          return 0xffffffff;
        }
        while( true ) {
          bVar2 = *pbVar6;
          uVar8 = (uint)bVar2;
          if (bVar2 == 0) break;
          pbVar6 = pbVar6 + 1;
          if ((uVar8 != 0x20 && 3 < uVar8 - 9) && (uVar8 == 0x20 || uVar8 - 9 != 4)) {
            return 0xffffffff;
          }
        }
      }
      if (abStack_401[(long)(int)uVar11 + 1] != 0) {
        return 0xffffffff;
      }
      goto LAB_00294830;
    }
LAB_002946f0:
    param_2 = pbVar10;
  } while( true );
}

