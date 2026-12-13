// 功能：功能未能确认；检查条件 param_3 < 0x10。
// rea decompile_all
// name: CRYPTO_cbc128_decrypt
// address: 0x28e688
// body: available
// range: 0x28e688-0x28ea3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_cbc128_decrypt
               (ulong *param_1,ulong *param_2,ulong param_3,undefined8 param_4,ulong *param_5,
               code *param_6)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  byte local_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  undefined1 uStack_1;
  
  puVar4 = param_2;
  if (param_1 == param_2) {
    if (0xf < param_3) {
      puVar4 = param_1;
      puVar5 = param_1;
      do {
        (*param_6)(puVar4,&local_10,param_4);
        param_2 = puVar4 + 2;
        uVar3 = *puVar4;
        *puVar5 = CONCAT17(bStack_9,CONCAT16(bStack_a,CONCAT15(bStack_b,CONCAT14(bStack_c,CONCAT13(
                                                  bStack_d,CONCAT12(bStack_e,CONCAT11(bStack_f,
                                                  local_10))))))) ^ *param_5;
        *param_5 = uVar3;
        uVar3 = puVar4[1];
        puVar5[1] = CONCAT17(uStack_1,CONCAT16(local_2,CONCAT15(local_3,CONCAT14(local_4,CONCAT13(
                                                  local_5,CONCAT12(local_6,CONCAT11(local_7,local_8)
                                                                  )))))) ^ param_5[1];
        param_5[1] = uVar3;
        puVar4 = param_2;
        puVar5 = puVar5 + 2;
      } while (param_2 != (ulong *)((long)param_1 + (param_3 - 0x10 & 0xfffffffffffffff0) + 0x10));
      param_3 = param_3 & 0xf;
    }
  }
  else {
    if (param_3 < 0x10) {
      puVar5 = param_1;
      puVar7 = param_5;
    }
    else {
      uVar3 = param_3 - 0x10 >> 4;
      lVar1 = uVar3 + 1;
      puVar5 = param_1;
      puVar7 = param_5;
      do {
        puVar6 = puVar5;
        (*param_6)(puVar6,puVar4,param_4);
        puVar5 = puVar6 + 2;
        *puVar4 = *puVar4 ^ *puVar7;
        puVar4[1] = puVar4[1] ^ puVar7[1];
        puVar4 = puVar4 + 2;
        puVar7 = puVar6;
      } while (puVar5 != param_1 + lVar1 * 2);
      param_3 = param_3 & 0xf;
      puVar4 = param_2 + lVar1 * 2;
      puVar7 = param_1 + uVar3 * 2;
    }
    param_2 = puVar5;
    uVar3 = puVar7[1];
    *param_5 = *puVar7;
    param_5[1] = uVar3;
  }
  if (param_3 != 0) {
    (*param_6)(param_2,&local_10,param_4);
    uVar3 = *param_2;
    *(byte *)puVar4 = local_10 ^ (byte)*param_5;
    *(byte *)param_5 = (byte)uVar3;
    if (param_3 != 1) {
      bVar2 = *(byte *)((long)param_2 + 1);
      *(byte *)((long)puVar4 + 1) = bStack_f ^ *(byte *)((long)param_5 + 1);
      *(byte *)((long)param_5 + 1) = bVar2;
      if (param_3 != 2) {
        bVar2 = *(byte *)((long)param_2 + 2);
        *(byte *)((long)puVar4 + 2) = bStack_e ^ *(byte *)((long)param_5 + 2);
        *(byte *)((long)param_5 + 2) = bVar2;
        if (param_3 != 3) {
          bVar2 = *(byte *)((long)param_2 + 3);
          *(byte *)((long)puVar4 + 3) = bStack_d ^ *(byte *)((long)param_5 + 3);
          *(byte *)((long)param_5 + 3) = bVar2;
          if (param_3 != 4) {
            bVar2 = *(byte *)((long)param_2 + 4);
            *(byte *)((long)puVar4 + 4) = bStack_c ^ *(byte *)((long)param_5 + 4);
            *(byte *)((long)param_5 + 4) = bVar2;
            if (param_3 != 5) {
              bVar2 = *(byte *)((long)param_2 + 5);
              *(byte *)((long)puVar4 + 5) = bStack_b ^ *(byte *)((long)param_5 + 5);
              *(byte *)((long)param_5 + 5) = bVar2;
              if (param_3 != 6) {
                bVar2 = *(byte *)((long)param_2 + 6);
                *(byte *)((long)puVar4 + 6) = bStack_a ^ *(byte *)((long)param_5 + 6);
                *(byte *)((long)param_5 + 6) = bVar2;
                if (param_3 != 7) {
                  bVar2 = *(byte *)((long)param_2 + 7);
                  *(byte *)((long)puVar4 + 7) = bStack_9 ^ *(byte *)((long)param_5 + 7);
                  *(byte *)((long)param_5 + 7) = bVar2;
                  if (param_3 != 8) {
                    uVar3 = param_2[1];
                    *(byte *)(puVar4 + 1) = local_8 ^ (byte)param_5[1];
                    *(byte *)(param_5 + 1) = (byte)uVar3;
                    if (param_3 != 9) {
                      bVar2 = *(byte *)((long)param_2 + 9);
                      *(byte *)((long)puVar4 + 9) = local_7 ^ *(byte *)((long)param_5 + 9);
                      *(byte *)((long)param_5 + 9) = bVar2;
                      if (param_3 != 10) {
                        bVar2 = *(byte *)((long)param_2 + 10);
                        *(byte *)((long)puVar4 + 10) = local_6 ^ *(byte *)((long)param_5 + 10);
                        *(byte *)((long)param_5 + 10) = bVar2;
                        if (param_3 != 0xb) {
                          bVar2 = *(byte *)((long)param_2 + 0xb);
                          *(byte *)((long)puVar4 + 0xb) = local_5 ^ *(byte *)((long)param_5 + 0xb);
                          *(byte *)((long)param_5 + 0xb) = bVar2;
                          if (param_3 != 0xc) {
                            bVar2 = *(byte *)((long)param_2 + 0xc);
                            *(byte *)((long)puVar4 + 0xc) = local_4 ^ *(byte *)((long)param_5 + 0xc)
                            ;
                            *(byte *)((long)param_5 + 0xc) = bVar2;
                            if (param_3 != 0xd) {
                              bVar2 = *(byte *)((long)param_2 + 0xd);
                              *(byte *)((long)puVar4 + 0xd) =
                                   local_3 ^ *(byte *)((long)param_5 + 0xd);
                              *(byte *)((long)param_5 + 0xd) = bVar2;
                              if (param_3 == 0xf) {
                                bVar2 = *(byte *)((long)param_2 + 0xe);
                                *(byte *)((long)puVar4 + 0xe) =
                                     local_2 ^ *(byte *)((long)param_5 + 0xe);
                                *(byte *)((long)param_5 + 0xe) = bVar2;
                                *(byte *)((long)param_5 + 0xf) = *(byte *)((long)param_2 + 0xf);
                                return;
                              }
                              param_3 = 0xe;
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
    do {
      *(byte *)((long)param_5 + param_3) = *(byte *)((long)param_2 + param_3);
      lVar1 = param_3 + 1;
      if (lVar1 == 0x10) {
        return;
      }
      *(byte *)((long)param_5 + lVar1) = *(byte *)((long)param_2 + lVar1);
      param_3 = param_3 + 2;
    } while (param_3 != 0x10);
  }
  return;
}

