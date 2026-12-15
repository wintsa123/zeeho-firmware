// 功能：功能未能确认；检查条件 param_3 < 0x10。
// rea decompile_all
// name: CRYPTO_cbc128_encrypt
// address: 0x28e438
// body: available
// range: 0x28e438-0x28e687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_cbc128_encrypt
               (ulong *param_1,ulong *param_2,ulong param_3,undefined8 param_4,ulong *param_5,
               code *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  
  if (param_3 < 0x10) {
    puVar4 = param_5;
  }
  else {
    uVar6 = param_3 - 0x10 >> 4;
    lVar1 = uVar6 + 1;
    puVar4 = param_1 + lVar1 * 2;
    puVar5 = param_5;
    puVar7 = param_1;
    puVar8 = param_2;
    do {
      param_1 = puVar7 + 2;
      *puVar8 = *puVar7 ^ *puVar5;
      puVar8[1] = puVar7[1] ^ puVar5[1];
      (*param_6)(puVar8,puVar8,param_4);
      puVar5 = puVar8;
      puVar7 = param_1;
      puVar8 = puVar8 + 2;
    } while (param_1 != puVar4);
    param_3 = param_3 & 0xf;
    puVar4 = param_2 + uVar6 * 2;
    param_2 = param_2 + lVar1 * 2;
  }
  uVar6 = 0;
  if (param_3 == 0) {
    param_2 = puVar4;
  }
  else {
    while( true ) {
      uVar2 = uVar6 + 1;
      *(byte *)((long)param_2 + uVar6) =
           *(byte *)((long)param_1 + uVar6) ^ *(byte *)((long)puVar4 + uVar6);
      if (param_3 <= uVar2) break;
      uVar6 = uVar2;
    }
    lVar1 = uVar6 + 2;
    *(undefined1 *)((long)param_2 + uVar2) = *(undefined1 *)((long)puVar4 + uVar2);
    if (lVar1 != 0x10) {
      lVar3 = uVar6 + 3;
      *(undefined1 *)((long)param_2 + lVar1) = *(undefined1 *)((long)puVar4 + lVar1);
      if (lVar3 != 0x10) {
        lVar1 = uVar6 + 4;
        *(undefined1 *)((long)param_2 + lVar3) = *(undefined1 *)((long)puVar4 + lVar3);
        if (lVar1 != 0x10) {
          lVar3 = uVar6 + 5;
          *(undefined1 *)((long)param_2 + lVar1) = *(undefined1 *)((long)puVar4 + lVar1);
          if (lVar3 != 0x10) {
            lVar1 = uVar6 + 6;
            *(undefined1 *)((long)param_2 + lVar3) = *(undefined1 *)((long)puVar4 + lVar3);
            if (lVar1 != 0x10) {
              lVar3 = uVar6 + 7;
              *(undefined1 *)((long)param_2 + lVar1) = *(undefined1 *)((long)puVar4 + lVar1);
              if (lVar3 != 0x10) {
                lVar1 = uVar6 + 8;
                *(undefined1 *)((long)param_2 + lVar3) = *(undefined1 *)((long)puVar4 + lVar3);
                if (lVar1 != 0x10) {
                  lVar3 = uVar6 + 9;
                  *(undefined1 *)((long)param_2 + lVar1) = *(undefined1 *)((long)puVar4 + lVar1);
                  if (lVar3 != 0x10) {
                    lVar1 = uVar6 + 10;
                    *(undefined1 *)((long)param_2 + lVar3) = *(undefined1 *)((long)puVar4 + lVar3);
                    if (lVar1 != 0x10) {
                      lVar3 = uVar6 + 0xb;
                      *(undefined1 *)((long)param_2 + lVar1) = *(undefined1 *)((long)puVar4 + lVar1)
                      ;
                      if (lVar3 != 0x10) {
                        lVar1 = uVar6 + 0xc;
                        *(undefined1 *)((long)param_2 + lVar3) =
                             *(undefined1 *)((long)puVar4 + lVar3);
                        if (lVar1 != 0x10) {
                          lVar3 = uVar6 + 0xd;
                          *(undefined1 *)((long)param_2 + lVar1) =
                               *(undefined1 *)((long)puVar4 + lVar1);
                          if (lVar3 != 0x10) {
                            lVar1 = uVar6 + 0xe;
                            *(undefined1 *)((long)param_2 + lVar3) =
                                 *(undefined1 *)((long)puVar4 + lVar3);
                            if ((lVar1 != 0x10) &&
                               (*(undefined1 *)((long)param_2 + lVar1) =
                                     *(undefined1 *)((long)puVar4 + lVar1), uVar6 != 1)) {
                              *(undefined1 *)((long)param_2 + 0xf) =
                                   *(undefined1 *)((long)puVar4 + 0xf);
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
    (*param_6)(param_2,param_2,param_4);
  }
  uVar6 = param_2[1];
  *param_5 = *param_2;
  param_5[1] = uVar6;
  return;
}

