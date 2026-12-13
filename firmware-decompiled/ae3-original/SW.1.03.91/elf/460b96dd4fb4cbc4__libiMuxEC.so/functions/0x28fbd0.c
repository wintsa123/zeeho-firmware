// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: CRYPTO_ofb128_encrypt
// address: 0x28fbd0
// body: available
// range: 0x28fbd0-0x28fe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_ofb128_encrypt
               (byte *param_1,byte *param_2,ulong param_3,undefined8 param_4,long param_5,
               uint *param_6,code *param_7)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  uVar6 = *param_6;
  pbVar7 = param_2;
  pbVar8 = param_1;
  if (uVar6 != 0 && param_3 != 0) {
    do {
      uVar1 = (ulong)uVar6;
      param_1 = pbVar8 + 1;
      param_3 = param_3 - 1;
      uVar6 = uVar6 + 1 & 0xf;
      param_2 = pbVar7 + 1;
      *pbVar7 = *(byte *)(param_5 + uVar1) ^ *pbVar8;
      pbVar7 = param_2;
      pbVar8 = param_1;
    } while (uVar6 != 0 && param_3 != 0);
  }
  if (0xf < param_3) {
    lVar5 = (param_3 - 0x10 & 0xfffffffffffffff0) + 0x10;
    pbVar8 = param_1 + lVar5;
    pbVar7 = param_2;
    do {
      (*param_7)(param_5,param_5,param_4);
      uVar2 = uVar6 + 8;
      if ((uVar6 < 0x10) &&
         (*(ulong *)(pbVar7 + uVar6) =
               *(ulong *)(param_1 + uVar6) ^ *(ulong *)(param_5 + (ulong)uVar6), uVar2 < 0x10)) {
        *(ulong *)(pbVar7 + uVar2) =
             *(ulong *)(param_1 + uVar2) ^ *(ulong *)(param_5 + (ulong)uVar2);
      }
      param_1 = param_1 + 0x10;
      pbVar7 = pbVar7 + 0x10;
      uVar6 = 0;
    } while (param_1 != pbVar8);
    param_2 = param_2 + lVar5;
    param_3 = param_3 & 0xf;
  }
  if (param_3 != 0) {
    (*param_7)(param_5,param_5,param_4);
    uVar2 = uVar6 + 1;
    param_2[uVar6] = *(byte *)(param_5 + (ulong)uVar6) ^ param_1[uVar6];
    if (param_3 - 1 != 0) {
      uVar3 = uVar6 + 2;
      param_2[uVar2] = *(byte *)(param_5 + (ulong)uVar2) ^ param_1[uVar2];
      if (param_3 != 2) {
        uVar4 = uVar6 + 3;
        param_2[uVar3] = *(byte *)(param_5 + (ulong)uVar3) ^ param_1[uVar3];
        if (param_3 != 3) {
          uVar3 = uVar6 + 4;
          param_2[uVar4] = param_1[uVar4] ^ *(byte *)(param_5 + (ulong)uVar4);
          if (param_3 != 4) {
            uVar4 = uVar6 + 5;
            param_2[uVar3] = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
            if (param_3 != 5) {
              uVar3 = uVar6 + 6;
              param_2[uVar4] = param_1[uVar4] ^ *(byte *)(param_5 + (ulong)uVar4);
              if (param_3 != 6) {
                uVar4 = uVar6 + 7;
                param_2[uVar3] = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                if (param_3 != 7) {
                  uVar3 = uVar6 + 8;
                  param_2[uVar4] = param_1[uVar4] ^ *(byte *)(param_5 + (ulong)uVar4);
                  if (param_3 != 8) {
                    uVar4 = uVar6 + 9;
                    param_2[uVar3] = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                    if (param_3 != 9) {
                      uVar3 = uVar6 + 10;
                      param_2[uVar4] = param_1[uVar4] ^ *(byte *)(param_5 + (ulong)uVar4);
                      if (param_3 != 10) {
                        uVar4 = uVar6 + 0xb;
                        param_2[uVar3] = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                        if (param_3 != 0xb) {
                          uVar3 = uVar6 + 0xc;
                          param_2[uVar4] = param_1[uVar4] ^ *(byte *)(param_5 + (ulong)uVar4);
                          if (param_3 != 0xc) {
                            uVar4 = uVar6 + 0xd;
                            param_2[uVar3] = param_1[uVar3] ^ *(byte *)(param_5 + (ulong)uVar3);
                            if (param_3 != 0xd) {
                              uVar6 = uVar6 + 0xe;
                              param_2[uVar4] = param_1[uVar4] ^ *(byte *)(param_5 + (ulong)uVar4);
                              if (param_3 != 0xe) {
                                param_2[uVar6] = param_1[uVar6] ^ *(byte *)(param_5 + (ulong)uVar6);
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
    uVar6 = uVar2 + (int)(param_3 - 1);
  }
  *param_6 = uVar6;
  return;
}

