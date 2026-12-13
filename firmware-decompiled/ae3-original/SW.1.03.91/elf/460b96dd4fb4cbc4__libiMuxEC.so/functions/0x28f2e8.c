// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: CRYPTO_cfb128_encrypt
// address: 0x28f2e8
// body: available
// range: 0x28f2e8-0x28f90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_cfb128_encrypt
               (byte *param_1,byte *param_2,ulong param_3,undefined8 param_4,long param_5,
               uint *param_6,int param_7,code *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar7 = *param_6;
  if (param_7 == 0) {
    pbVar8 = param_1;
    pbVar9 = param_2;
    if (param_3 != 0 && uVar7 != 0) {
      do {
        param_1 = pbVar8 + 1;
        bVar5 = *pbVar8;
        param_3 = param_3 - 1;
        param_2 = pbVar9 + 1;
        *pbVar9 = bVar5 ^ *(byte *)(param_5 + (ulong)uVar7);
        *(byte *)(param_5 + (ulong)uVar7) = bVar5;
        uVar7 = uVar7 + 1 & 0xf;
        pbVar8 = param_1;
        pbVar9 = param_2;
      } while (uVar7 != 0 && param_3 != 0);
    }
    if (0xf < param_3) {
      lVar4 = (param_3 - 0x10 & 0xfffffffffffffff0) + 0x10;
      pbVar9 = param_1 + lVar4;
      pbVar8 = param_2;
      do {
        (*param_8)(param_5,param_5,param_4);
        uVar1 = uVar7 + 8;
        if (uVar7 < 0x10) {
          uVar6 = *(ulong *)(param_1 + uVar7);
          *(ulong *)(pbVar8 + uVar7) = *(ulong *)(param_5 + (ulong)uVar7) ^ uVar6;
          *(ulong *)(param_5 + (ulong)uVar7) = uVar6;
          if (uVar1 < 0x10) {
            uVar6 = *(ulong *)(param_1 + uVar1);
            *(ulong *)(pbVar8 + uVar1) = *(ulong *)(param_5 + (ulong)uVar1) ^ uVar6;
            *(ulong *)(param_5 + (ulong)uVar1) = uVar6;
          }
        }
        param_1 = param_1 + 0x10;
        pbVar8 = pbVar8 + 0x10;
        uVar7 = 0;
      } while (param_1 != pbVar9);
      param_2 = param_2 + lVar4;
      param_3 = param_3 & 0xf;
    }
    if (param_3 != 0) {
      (*param_8)(param_5,param_5,param_4);
      bVar5 = param_1[uVar7];
      uVar1 = uVar7 + 1;
      param_2[uVar7] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar7);
      *(byte *)(param_5 + (ulong)uVar7) = bVar5;
      if (param_3 - 1 != 0) {
        bVar5 = param_1[uVar1];
        uVar2 = uVar7 + 2;
        param_2[uVar1] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar1);
        *(byte *)(param_5 + (ulong)uVar1) = bVar5;
        if (param_3 != 2) {
          bVar5 = param_1[uVar2];
          uVar3 = uVar7 + 3;
          param_2[uVar2] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar2);
          *(byte *)(param_5 + (ulong)uVar2) = bVar5;
          if (param_3 != 3) {
            bVar5 = param_1[uVar3];
            uVar2 = uVar7 + 4;
            param_2[uVar3] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar3);
            *(byte *)(param_5 + (ulong)uVar3) = bVar5;
            if (param_3 != 4) {
              bVar5 = param_1[uVar2];
              uVar3 = uVar7 + 5;
              param_2[uVar2] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar2);
              *(byte *)(param_5 + (ulong)uVar2) = bVar5;
              if (param_3 != 5) {
                bVar5 = param_1[uVar3];
                uVar2 = uVar7 + 6;
                param_2[uVar3] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar3);
                *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                if (param_3 != 6) {
                  bVar5 = param_1[uVar2];
                  uVar3 = uVar7 + 7;
                  param_2[uVar2] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar2);
                  *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                  if (param_3 != 7) {
                    bVar5 = param_1[uVar3];
                    uVar2 = uVar7 + 8;
                    param_2[uVar3] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar3);
                    *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                    if (param_3 != 8) {
                      bVar5 = param_1[uVar2];
                      uVar3 = uVar7 + 9;
                      param_2[uVar2] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar2);
                      *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                      if (param_3 != 9) {
                        bVar5 = param_1[uVar3];
                        uVar2 = uVar7 + 10;
                        param_2[uVar3] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar3);
                        *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                        if (param_3 != 10) {
                          bVar5 = param_1[uVar2];
                          uVar3 = uVar7 + 0xb;
                          param_2[uVar2] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar2);
                          *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                          if (param_3 != 0xb) {
                            bVar5 = param_1[uVar3];
                            uVar2 = uVar7 + 0xc;
                            param_2[uVar3] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar3);
                            *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                            if (param_3 != 0xc) {
                              bVar5 = param_1[uVar2];
                              uVar3 = uVar7 + 0xd;
                              param_2[uVar2] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar2);
                              *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                              if (param_3 != 0xd) {
                                bVar5 = param_1[uVar3];
                                uVar7 = uVar7 + 0xe;
                                param_2[uVar3] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar3);
                                *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                                if (param_3 != 0xe) {
                                  bVar5 = param_1[uVar7];
                                  param_2[uVar7] = bVar5 ^ *(byte *)(param_5 + (ulong)uVar7);
                                  *(byte *)(param_5 + (ulong)uVar7) = bVar5;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar7 = uVar1 + (int)(param_3 - 1);
    }
  }
  else {
    pbVar8 = param_1;
    pbVar9 = param_2;
    if (param_3 != 0 && uVar7 != 0) {
      do {
        param_1 = pbVar8 + 1;
        param_3 = param_3 - 1;
        bVar5 = *(byte *)(param_5 + (ulong)uVar7) ^ *pbVar8;
        *(byte *)(param_5 + (ulong)uVar7) = bVar5;
        param_2 = pbVar9 + 1;
        *pbVar9 = bVar5;
        uVar7 = uVar7 + 1 & 0xf;
        pbVar8 = param_1;
        pbVar9 = param_2;
      } while (uVar7 != 0 && param_3 != 0);
    }
    if (0xf < param_3) {
      lVar4 = (param_3 - 0x10 & 0xfffffffffffffff0) + 0x10;
      pbVar9 = param_1 + lVar4;
      pbVar8 = param_2;
      do {
        (*param_8)(param_5,param_5,param_4);
        uVar1 = uVar7 + 8;
        if (uVar7 < 0x10) {
          uVar6 = *(ulong *)(param_1 + uVar7) ^ *(ulong *)(param_5 + (ulong)uVar7);
          *(ulong *)(param_5 + (ulong)uVar7) = uVar6;
          *(ulong *)(pbVar8 + uVar7) = uVar6;
          if (uVar1 < 0x10) {
            uVar6 = *(ulong *)(param_1 + uVar1) ^ *(ulong *)(param_5 + (ulong)uVar1);
            *(ulong *)(param_5 + (ulong)uVar1) = uVar6;
            *(ulong *)(pbVar8 + uVar1) = uVar6;
          }
        }
        param_1 = param_1 + 0x10;
        pbVar8 = pbVar8 + 0x10;
        uVar7 = 0;
      } while (param_1 != pbVar9);
      param_2 = param_2 + lVar4;
      param_3 = param_3 & 0xf;
    }
    if (param_3 != 0) {
      (*param_8)(param_5,param_5,param_4);
      uVar1 = uVar7 + 1;
      bVar5 = param_1[uVar7] ^ *(byte *)(param_5 + (ulong)uVar7);
      *(byte *)(param_5 + (ulong)uVar7) = bVar5;
      param_2[uVar7] = bVar5;
      if (param_3 - 1 != 0) {
        uVar2 = uVar7 + 2;
        bVar5 = param_1[uVar1] ^ *(byte *)(param_5 + (ulong)uVar1);
        *(byte *)(param_5 + (ulong)uVar1) = bVar5;
        param_2[uVar1] = bVar5;
        if (param_3 != 2) {
          uVar3 = uVar7 + 3;
          bVar5 = param_1[uVar2] ^ *(byte *)(param_5 + (ulong)uVar2);
          *(byte *)(param_5 + (ulong)uVar2) = bVar5;
          param_2[uVar2] = bVar5;
          if (param_3 != 3) {
            uVar2 = uVar7 + 4;
            bVar5 = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
            *(byte *)(param_5 + (ulong)uVar3) = bVar5;
            param_2[uVar3] = bVar5;
            if (param_3 != 4) {
              uVar3 = uVar7 + 5;
              bVar5 = param_1[uVar2] ^ *(byte *)(param_5 + (ulong)uVar2);
              *(byte *)(param_5 + (ulong)uVar2) = bVar5;
              param_2[uVar2] = bVar5;
              if (param_3 != 5) {
                uVar2 = uVar7 + 6;
                bVar5 = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                param_2[uVar3] = bVar5;
                if (param_3 != 6) {
                  uVar3 = uVar7 + 7;
                  bVar5 = param_1[uVar2] ^ *(byte *)(param_5 + (ulong)uVar2);
                  *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                  param_2[uVar2] = bVar5;
                  if (param_3 != 7) {
                    uVar2 = uVar7 + 8;
                    bVar5 = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                    *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                    param_2[uVar3] = bVar5;
                    if (param_3 != 8) {
                      uVar3 = uVar7 + 9;
                      bVar5 = param_1[uVar2] ^ *(byte *)(param_5 + (ulong)uVar2);
                      *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                      param_2[uVar2] = bVar5;
                      if (param_3 != 9) {
                        uVar2 = uVar7 + 10;
                        bVar5 = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                        *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                        param_2[uVar3] = bVar5;
                        if (param_3 != 10) {
                          uVar3 = uVar7 + 0xb;
                          bVar5 = param_1[uVar2] ^ *(byte *)(param_5 + (ulong)uVar2);
                          *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                          param_2[uVar2] = bVar5;
                          if (param_3 != 0xb) {
                            uVar2 = uVar7 + 0xc;
                            bVar5 = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                            *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                            param_2[uVar3] = bVar5;
                            if (param_3 != 0xc) {
                              uVar3 = uVar7 + 0xd;
                              bVar5 = param_1[uVar2] ^ *(byte *)(param_5 + (ulong)uVar2);
                              *(byte *)(param_5 + (ulong)uVar2) = bVar5;
                              param_2[uVar2] = bVar5;
                              if (param_3 != 0xd) {
                                uVar7 = uVar7 + 0xe;
                                bVar5 = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                                *(byte *)(param_5 + (ulong)uVar3) = bVar5;
                                param_2[uVar3] = bVar5;
                                if (param_3 != 0xe) {
                                  bVar5 = param_1[uVar7] ^ *(byte *)(param_5 + (ulong)uVar7);
                                  *(byte *)(param_5 + (ulong)uVar7) = bVar5;
                                  param_2[uVar7] = bVar5;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      *param_6 = uVar1 + (int)(param_3 - 1);
      return;
    }
  }
  *param_6 = uVar7;
  return;
}

