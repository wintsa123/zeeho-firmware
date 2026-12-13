// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: CRYPTO_ctr128_encrypt_ctr32
// address: 0x28ee78
// body: available
// range: 0x28ee78-0x28f2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_ctr128_encrypt_ctr32
               (byte *param_1,byte *param_2,ulong param_3,undefined8 param_4,char *param_5,
               undefined8 *param_6,uint *param_7,code *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  uVar8 = *param_7;
  pbVar9 = param_2;
  pbVar10 = param_1;
  if (uVar8 != 0 && param_3 != 0) {
    do {
      uVar7 = (ulong)uVar8;
      param_1 = pbVar10 + 1;
      param_3 = param_3 - 1;
      uVar8 = uVar8 + 1 & 0xf;
      param_2 = pbVar9 + 1;
      *pbVar9 = *(byte *)((long)param_6 + uVar7) ^ *pbVar10;
      pbVar9 = param_2;
      pbVar10 = param_1;
    } while (uVar8 != 0 && param_3 != 0);
  }
  uVar6 = (*(uint *)(param_5 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_5 + 0xc) & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar7 = (ulong)uVar6;
  if (0xf < param_3) {
    do {
      while( true ) {
        uVar5 = param_3 >> 4;
        if (0x10000000 < uVar5) {
          uVar5 = 0x10000000;
        }
        uVar6 = (int)uVar7 + (int)uVar5;
        uVar7 = (ulong)uVar6;
        if (uVar5 <= uVar7) break;
        uVar5 = uVar5 - uVar7;
        (*param_8)(param_1,param_2,uVar5,param_4,param_5);
        param_5[0xc] = '\0';
        param_5[0xd] = '\0';
        param_5[0xe] = '\0';
        param_5[0xf] = '\0';
LAB_0028ef0c:
        param_3 = param_3 + uVar5 * -0x10;
        uVar7 = 0;
        uVar6 = 0;
        uVar2 = (uint)(byte)param_5[10] + ((byte)param_5[0xb] + 1 >> 8);
        param_2 = param_2 + uVar5 * 0x10;
        uVar3 = (uint)(byte)param_5[9] + (uVar2 >> 8);
        param_1 = param_1 + uVar5 * 0x10;
        uVar4 = (uint)(byte)param_5[8] + (uVar3 >> 8);
        param_5[8] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[7] + (uVar4 >> 8);
        param_5[7] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[6] + (uVar4 >> 8);
        param_5[6] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[5] + (uVar4 >> 8);
        param_5[5] = (char)uVar4;
        uVar4 = (uint)(byte)param_5[4] + (uVar4 >> 8);
        param_5[4] = (char)uVar4;
        param_5[9] = (char)uVar3;
        uVar3 = (uint)(byte)param_5[3] + (uVar4 >> 8);
        param_5[3] = (char)uVar3;
        param_5[10] = (char)uVar2;
        uVar2 = (uint)(byte)param_5[2] + (uVar3 >> 8);
        param_5[2] = (char)uVar2;
        param_5[0xb] = (char)((byte)param_5[0xb] + 1);
        iVar1 = (uint)(byte)param_5[1] + (uVar2 >> 8);
        param_5[1] = (char)iVar1;
        *param_5 = *param_5 + (char)((uint)iVar1 >> 8);
        if (param_3 < 0x10) goto LAB_0028f02c;
      }
      (*param_8)(param_1,param_2,uVar5);
      param_5[0xf] = (char)uVar6;
      param_5[0xc] = (char)(uVar6 >> 0x18);
      param_5[0xd] = (char)(uVar6 >> 0x10);
      param_5[0xe] = (char)(uVar6 >> 8);
      if (uVar6 == 0) goto LAB_0028ef0c;
      param_3 = param_3 + uVar5 * -0x10;
      param_2 = param_2 + uVar5 * 0x10;
      param_1 = param_1 + uVar5 * 0x10;
    } while (0xf < param_3);
  }
LAB_0028f02c:
  if (param_3 == 0) {
    *param_7 = uVar8;
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  (*param_8)(param_6,param_6,1,param_4,param_5);
  iVar1 = uVar6 + 1;
  param_5[0xf] = (char)iVar1;
  param_5[0xc] = (char)((uint)iVar1 >> 0x18);
  param_5[0xd] = (char)((uint)iVar1 >> 0x10);
  param_5[0xe] = (char)((uint)iVar1 >> 8);
  if (iVar1 == 0) {
    uVar6 = (uint)(byte)param_5[10] + ((byte)param_5[0xb] + 1 >> 8);
    uVar2 = (uint)(byte)param_5[9] + (uVar6 >> 8);
    param_5[9] = (char)uVar2;
    uVar2 = (uint)(byte)param_5[8] + (uVar2 >> 8);
    param_5[8] = (char)uVar2;
    uVar2 = (uint)(byte)param_5[7] + (uVar2 >> 8);
    param_5[7] = (char)uVar2;
    uVar2 = (uint)(byte)param_5[6] + (uVar2 >> 8);
    param_5[6] = (char)uVar2;
    uVar2 = (uint)(byte)param_5[5] + (uVar2 >> 8);
    param_5[5] = (char)uVar2;
    uVar2 = (uint)(byte)param_5[4] + (uVar2 >> 8);
    param_5[4] = (char)uVar2;
    uVar2 = (uint)(byte)param_5[3] + (uVar2 >> 8);
    param_5[3] = (char)uVar2;
    param_5[10] = (char)uVar6;
    uVar6 = (uint)(byte)param_5[2] + (uVar2 >> 8);
    param_5[2] = (char)uVar6;
    param_5[0xb] = (char)((byte)param_5[0xb] + 1);
    iVar1 = (uint)(byte)param_5[1] + (uVar6 >> 8);
    param_5[1] = (char)iVar1;
    *param_5 = *param_5 + (char)((uint)iVar1 >> 8);
  }
  uVar6 = uVar8 + 1;
  param_2[uVar8] = *(byte *)((long)param_6 + (ulong)uVar8) ^ param_1[uVar8];
  if (param_3 - 1 != 0) {
    uVar2 = uVar8 + 2;
    param_2[uVar6] = *(byte *)((long)param_6 + (ulong)uVar6) ^ param_1[uVar6];
    if (param_3 != 2) {
      uVar3 = uVar8 + 3;
      param_2[uVar2] = *(byte *)((long)param_6 + (ulong)uVar2) ^ param_1[uVar2];
      if (param_3 != 3) {
        uVar2 = uVar8 + 4;
        param_2[uVar3] = *(byte *)((long)param_6 + (ulong)uVar3) ^ param_1[uVar3];
        if (param_3 != 4) {
          uVar3 = uVar8 + 5;
          param_2[uVar2] = *(byte *)((long)param_6 + (ulong)uVar2) ^ param_1[uVar2];
          if (param_3 != 5) {
            uVar2 = uVar8 + 6;
            param_2[uVar3] = *(byte *)((long)param_6 + (ulong)uVar3) ^ param_1[uVar3];
            if (param_3 != 6) {
              uVar3 = uVar8 + 7;
              param_2[uVar2] = *(byte *)((long)param_6 + (ulong)uVar2) ^ param_1[uVar2];
              if (param_3 != 7) {
                uVar2 = uVar8 + 8;
                param_2[uVar3] = *(byte *)((long)param_6 + (ulong)uVar3) ^ param_1[uVar3];
                if (param_3 != 8) {
                  uVar3 = uVar8 + 9;
                  param_2[uVar2] = *(byte *)((long)param_6 + (ulong)uVar2) ^ param_1[uVar2];
                  if (param_3 != 9) {
                    uVar2 = uVar8 + 10;
                    param_2[uVar3] = *(byte *)((long)param_6 + (ulong)uVar3) ^ param_1[uVar3];
                    if (param_3 != 10) {
                      uVar3 = uVar8 + 0xb;
                      param_2[uVar2] = *(byte *)((long)param_6 + (ulong)uVar2) ^ param_1[uVar2];
                      if (param_3 != 0xb) {
                        uVar2 = uVar8 + 0xc;
                        param_2[uVar3] = *(byte *)((long)param_6 + (ulong)uVar3) ^ param_1[uVar3];
                        if (param_3 != 0xc) {
                          uVar3 = uVar8 + 0xd;
                          param_2[uVar2] = *(byte *)((long)param_6 + (ulong)uVar2) ^ param_1[uVar2];
                          if (param_3 != 0xd) {
                            uVar8 = uVar8 + 0xe;
                            param_2[uVar3] =
                                 *(byte *)((long)param_6 + (ulong)uVar3) ^ param_1[uVar3];
                            if (param_3 != 0xe) {
                              param_2[uVar8] =
                                   *(byte *)((long)param_6 + (ulong)uVar8) ^ param_1[uVar8];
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
  *param_7 = uVar6 + (int)(param_3 - 1);
  return;
}

