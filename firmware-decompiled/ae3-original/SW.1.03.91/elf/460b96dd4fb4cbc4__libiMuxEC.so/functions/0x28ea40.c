// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: CRYPTO_ctr128_encrypt
// address: 0x28ea40
// body: available
// range: 0x28ea40-0x28ee73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_ctr128_encrypt
               (ulong *param_1,ulong *param_2,ulong param_3,undefined8 param_4,char *param_5,
               ulong *param_6,uint *param_7,code *param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  
  uVar8 = *param_7;
  puVar10 = param_2;
  puVar9 = param_1;
  if (uVar8 != 0 && param_3 != 0) {
    do {
      uVar1 = (ulong)uVar8;
      param_1 = (ulong *)((long)puVar9 + 1);
      param_3 = param_3 - 1;
      uVar8 = uVar8 + 1 & 0xf;
      param_2 = (ulong *)((long)puVar10 + 1);
      *(byte *)puVar10 = *(byte *)((long)param_6 + uVar1) ^ (byte)*puVar9;
      puVar10 = param_2;
      puVar9 = param_1;
    } while (uVar8 != 0 && param_3 != 0);
  }
  if (0xf < param_3) {
    lVar2 = (param_3 - 0x10 & 0xfffffffffffffff0) + 0x10;
    puVar10 = (ulong *)((long)param_2 + lVar2);
    puVar9 = param_1;
    puVar11 = param_2;
    do {
      (*param_8)(param_5,param_6,param_4);
      param_2 = puVar11 + 2;
      uVar8 = (uint)(byte)param_5[0xe] + ((byte)param_5[0xf] + 1 >> 8);
      uVar3 = (uint)(byte)param_5[0xd] + (uVar8 >> 8);
      uVar4 = (uint)(byte)param_5[0xc] + (uVar3 >> 8);
      uVar5 = (uint)(byte)param_5[0xb] + (uVar4 >> 8);
      uVar6 = (uint)(byte)param_5[10] + (uVar5 >> 8);
      param_5[10] = (char)uVar6;
      uVar6 = (uint)(byte)param_5[9] + (uVar6 >> 8);
      param_5[9] = (char)uVar6;
      uVar6 = (uint)(byte)param_5[8] + (uVar6 >> 8);
      param_5[8] = (char)uVar6;
      uVar6 = (uint)(byte)param_5[7] + (uVar6 >> 8);
      param_5[7] = (char)uVar6;
      uVar6 = (uint)(byte)param_5[6] + (uVar6 >> 8);
      param_5[6] = (char)uVar6;
      param_5[0xb] = (char)uVar5;
      uVar5 = (uint)(byte)param_5[5] + (uVar6 >> 8);
      param_5[5] = (char)uVar5;
      param_5[0xc] = (char)uVar4;
      uVar4 = (uint)(byte)param_5[4] + (uVar5 >> 8);
      param_5[4] = (char)uVar4;
      param_5[0xd] = (char)uVar3;
      uVar3 = (uint)(byte)param_5[3] + (uVar4 >> 8);
      param_5[3] = (char)uVar3;
      param_5[0xe] = (char)uVar8;
      uVar8 = (uint)(byte)param_5[2] + (uVar3 >> 8);
      param_5[2] = (char)uVar8;
      param_5[0xf] = (char)((byte)param_5[0xf] + 1);
      iVar7 = (uint)(byte)param_5[1] + (uVar8 >> 8);
      param_5[1] = (char)iVar7;
      *param_5 = *param_5 + (char)((uint)iVar7 >> 8);
      *puVar11 = *puVar9 ^ *param_6;
      puVar11[1] = puVar9[1] ^ param_6[1];
      puVar9 = puVar9 + 2;
      puVar11 = param_2;
    } while (param_2 != puVar10);
    param_3 = param_3 & 0xf;
    param_1 = (ulong *)((long)param_1 + lVar2);
    uVar8 = 0;
  }
  if (param_3 != 0) {
    (*param_8)(param_5,param_6,param_4);
    uVar3 = (uint)(byte)param_5[0xe] + ((byte)param_5[0xf] + 1 >> 8);
    uVar4 = (uint)(byte)param_5[0xd] + (uVar3 >> 8);
    uVar5 = (uint)(byte)param_5[0xc] + (uVar4 >> 8);
    param_5[0xc] = (char)uVar5;
    uVar5 = (uint)(byte)param_5[0xb] + (uVar5 >> 8);
    uVar6 = (uint)(byte)param_5[10] + (uVar5 >> 8);
    param_5[10] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[9] + (uVar6 >> 8);
    param_5[9] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[8] + (uVar6 >> 8);
    param_5[8] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[7] + (uVar6 >> 8);
    param_5[7] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[6] + (uVar6 >> 8);
    param_5[6] = (char)uVar6;
    param_5[0xe] = (char)uVar3;
    uVar3 = (uint)(byte)param_5[5] + (uVar6 >> 8);
    param_5[5] = (char)uVar3;
    uVar6 = (uint)(byte)param_5[4] + (uVar3 >> 8);
    param_5[4] = (char)uVar6;
    param_5[0xb] = (char)uVar5;
    uVar3 = uVar8 + 1;
    uVar5 = (uint)(byte)param_5[3] + (uVar6 >> 8);
    param_5[3] = (char)uVar5;
    param_5[0xd] = (char)uVar4;
    uVar4 = (uint)(byte)param_5[2] + (uVar5 >> 8);
    param_5[2] = (char)uVar4;
    param_5[0xf] = (char)((byte)param_5[0xf] + 1);
    iVar7 = (uint)(byte)param_5[1] + (uVar4 >> 8);
    param_5[1] = (char)iVar7;
    *param_5 = *param_5 + (char)((uint)iVar7 >> 8);
    *(byte *)((long)param_2 + (ulong)uVar8) =
         *(byte *)((long)param_6 + (ulong)uVar8) ^ *(byte *)((long)param_1 + (ulong)uVar8);
    if (param_3 - 1 != 0) {
      uVar4 = uVar8 + 2;
      *(byte *)((long)param_2 + (ulong)uVar3) =
           *(byte *)((long)param_6 + (ulong)uVar3) ^ *(byte *)((long)param_1 + (ulong)uVar3);
      if (param_3 != 2) {
        uVar5 = uVar8 + 3;
        *(byte *)((long)param_2 + (ulong)uVar4) =
             *(byte *)((long)param_6 + (ulong)uVar4) ^ *(byte *)((long)param_1 + (ulong)uVar4);
        if (param_3 != 3) {
          uVar4 = uVar8 + 4;
          *(byte *)((long)param_2 + (ulong)uVar5) =
               *(byte *)((long)param_1 + (ulong)uVar5) ^ *(byte *)((long)param_6 + (ulong)uVar5);
          if (param_3 != 4) {
            uVar5 = uVar8 + 5;
            *(byte *)((long)param_2 + (ulong)uVar4) =
                 *(byte *)((long)param_6 + (ulong)uVar4) ^ *(byte *)((long)param_1 + (ulong)uVar4);
            if (param_3 != 5) {
              uVar4 = uVar8 + 6;
              *(byte *)((long)param_2 + (ulong)uVar5) =
                   *(byte *)((long)param_6 + (ulong)uVar5) ^ *(byte *)((long)param_1 + (ulong)uVar5)
              ;
              if (param_3 != 6) {
                uVar5 = uVar8 + 7;
                *(byte *)((long)param_2 + (ulong)uVar4) =
                     *(byte *)((long)param_6 + (ulong)uVar4) ^
                     *(byte *)((long)param_1 + (ulong)uVar4);
                if (param_3 != 7) {
                  uVar4 = uVar8 + 8;
                  *(byte *)((long)param_2 + (ulong)uVar5) =
                       *(byte *)((long)param_1 + (ulong)uVar5) ^
                       *(byte *)((long)param_6 + (ulong)uVar5);
                  if (param_3 != 8) {
                    uVar5 = uVar8 + 9;
                    *(byte *)((long)param_2 + (ulong)uVar4) =
                         *(byte *)((long)param_1 + (ulong)uVar4) ^
                         *(byte *)((long)param_6 + (ulong)uVar4);
                    if (param_3 != 9) {
                      uVar4 = uVar8 + 10;
                      *(byte *)((long)param_2 + (ulong)uVar5) =
                           *(byte *)((long)param_1 + (ulong)uVar5) ^
                           *(byte *)((long)param_6 + (ulong)uVar5);
                      if (param_3 != 10) {
                        uVar5 = uVar8 + 0xb;
                        *(byte *)((long)param_2 + (ulong)uVar4) =
                             *(byte *)((long)param_1 + (ulong)uVar4) ^
                             *(byte *)((long)param_6 + (ulong)uVar4);
                        if (param_3 != 0xb) {
                          uVar4 = uVar8 + 0xc;
                          *(byte *)((long)param_2 + (ulong)uVar5) =
                               *(byte *)((long)param_1 + (ulong)uVar5) ^
                               *(byte *)((long)param_6 + (ulong)uVar5);
                          if (param_3 != 0xc) {
                            uVar5 = uVar8 + 0xd;
                            *(byte *)((long)param_2 + (ulong)uVar4) =
                                 *(byte *)((long)param_1 + (ulong)uVar4) ^
                                 *(byte *)((long)param_6 + (ulong)uVar4);
                            if (param_3 != 0xd) {
                              uVar8 = uVar8 + 0xe;
                              *(byte *)((long)param_2 + (ulong)uVar5) =
                                   *(byte *)((long)param_1 + (ulong)uVar5) ^
                                   *(byte *)((long)param_6 + (ulong)uVar5);
                              if (param_3 != 0xe) {
                                *(byte *)((long)param_2 + (ulong)uVar8) =
                                     *(byte *)((long)param_1 + (ulong)uVar8) ^
                                     *(byte *)((long)param_6 + (ulong)uVar8);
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
    uVar8 = uVar3 + (int)(param_3 - 1);
  }
  *param_7 = uVar8;
  return;
}

