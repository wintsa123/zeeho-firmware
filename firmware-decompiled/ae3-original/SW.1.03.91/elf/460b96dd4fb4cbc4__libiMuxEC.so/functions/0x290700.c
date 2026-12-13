// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: CRYPTO_gcm128_aad
// address: 0x290700
// body: available
// range: 0x290700-0x290a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_gcm128_aad(long param_1,byte *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*(long *)(param_1 + 0x38) == 0) {
    uVar4 = *(long *)(param_1 + 0x30) + param_3;
    if (uVar4 < 0x2000000000000001 && param_3 <= uVar4) {
      uVar3 = *(uint *)(param_1 + 0x174);
      *(ulong *)(param_1 + 0x30) = uVar4;
      if (uVar3 != 0) {
        pbVar6 = param_2;
        if (param_3 == 0) {
LAB_00290774:
          *(uint *)(param_1 + 0x174) = uVar3;
          return 0;
        }
        do {
          uVar4 = (ulong)uVar3;
          param_2 = pbVar6 + 1;
          param_3 = param_3 - 1;
          uVar3 = uVar3 + 1 & 0xf;
          *(byte *)(param_1 + uVar4 + 0x40) = *(byte *)(param_1 + uVar4 + 0x40) ^ *pbVar6;
          pbVar6 = param_2;
        } while (uVar3 != 0 && param_3 != 0);
        if (uVar3 != 0) goto LAB_00290774;
        FUN_0028fe90(param_1 + 0x40,param_1 + 0x60);
      }
      uVar4 = param_3 & 0xfffffffffffffff0;
      if (uVar4 != 0) {
        param_3 = param_3 - uVar4;
        FUN_0028ffb8(param_1 + 0x40,param_1 + 0x60,param_2);
        param_2 = param_2 + uVar4;
      }
      uVar5 = 0;
      if (param_3 != 0) {
        uVar5 = (undefined4)param_3;
        if ((byte *)(param_1 + 0x40U) < param_2 + 8 && param_2 < (byte *)(param_1 + 0x48U) ||
            param_3 < 8) {
          *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) ^ *param_2;
          if (((((param_3 != 1) &&
                (*(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) ^ param_2[1], param_3 != 2))
               && (*(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) ^ param_2[2], param_3 != 3)
               ) && (((*(byte *)(param_1 + 0x43) = *(byte *)(param_1 + 0x43) ^ param_2[3],
                      param_3 != 4 &&
                      (*(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ param_2[4],
                      param_3 != 5)) &&
                     ((*(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) ^ param_2[5],
                      param_3 != 6 &&
                      ((*(byte *)(param_1 + 0x46) = *(byte *)(param_1 + 0x46) ^ param_2[6],
                       7 < param_3 &&
                       (*(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) ^ param_2[7],
                       8 < param_3)))))))) &&
             ((*(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) ^ param_2[8], param_3 != 9 &&
              (((((*(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) ^ param_2[9], param_3 != 10
                  && (*(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) ^ param_2[10],
                     param_3 != 0xb)) &&
                 (*(byte *)(param_1 + 0x4b) = *(byte *)(param_1 + 0x4b) ^ param_2[0xb],
                 param_3 != 0xc)) &&
                ((*(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ param_2[0xc],
                 param_3 != 0xd &&
                 (*(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) ^ param_2[0xd],
                 param_3 != 0xe)))) &&
               (*(byte *)(param_1 + 0x4e) = *(byte *)(param_1 + 0x4e) ^ param_2[0xe], param_3 != 0xf
               )))))) {
            *(byte *)(param_1 + 0x4f) = param_2[0xf] ^ *(byte *)(param_1 + 0x4f);
          }
        }
        else {
          uVar7 = *(undefined8 *)(param_1 + 0x40);
          uVar8 = *(undefined8 *)param_2;
          *(ulong *)(param_1 + 0x40) =
               CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                        CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar7 >> 0x28) ^
                                          (byte)((ulong)uVar8 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar7 >> 0x20) ^
                                                   (byte)((ulong)uVar8 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                            (byte)((ulong)uVar8 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar7 >> 0x10) ^
                                                                     (byte)((ulong)uVar8 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar7 >>
                                                                                    8) ^
                                                                              (byte)((ulong)uVar8 >>
                                                                                    8),(byte)uVar7 ^
                                                                                       (byte)uVar8))
                                                           )))));
          if (param_3 >> 3 != 1) {
            uVar7 = *(undefined8 *)(param_1 + 0x48);
            uVar8 = *(undefined8 *)(param_2 + 8);
            *(ulong *)(param_1 + 0x48) =
                 CONCAT17((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                          CONCAT16((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar7 >> 0x28) ^
                                            (byte)((ulong)uVar8 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar7 >> 0x20) ^
                                                     (byte)((ulong)uVar8 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar7 >> 0x18) ^
                                                              (byte)((ulong)uVar8 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar7 >> 0x10)
                                                                       ^ (byte)((ulong)uVar8 >> 0x10
                                                                               ),
                                                                       CONCAT11((byte)((ulong)uVar7
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar8
                                                                                      >> 8),
                                                                                (byte)uVar7 ^
                                                                                (byte)uVar8)))))));
          }
          uVar4 = param_3 & 0xfffffffffffffff8;
          if (param_3 != uVar4) {
            uVar1 = uVar4 + 1;
            *(byte *)(param_1 + uVar4 + 0x40) = param_2[uVar4] ^ *(byte *)(param_1 + uVar4 + 0x40);
            if (uVar1 < param_3) {
              uVar2 = uVar4 + 2;
              *(byte *)(param_1 + uVar1 + 0x40) = param_2[uVar1] ^ *(byte *)(param_1 + uVar1 + 0x40)
              ;
              if (uVar2 < param_3) {
                uVar1 = uVar4 + 3;
                *(byte *)(param_1 + uVar2 + 0x40) =
                     param_2[uVar2] ^ *(byte *)(param_1 + uVar2 + 0x40);
                if (uVar1 < param_3) {
                  uVar2 = uVar4 + 4;
                  *(byte *)(param_1 + uVar1 + 0x40) =
                       param_2[uVar1] ^ *(byte *)(param_1 + uVar1 + 0x40);
                  if (uVar2 < param_3) {
                    uVar1 = uVar4 + 5;
                    *(byte *)(param_1 + uVar2 + 0x40) =
                         param_2[uVar2] ^ *(byte *)(param_1 + uVar2 + 0x40);
                    if (uVar1 < param_3) {
                      uVar4 = uVar4 + 6;
                      *(byte *)(param_1 + uVar1 + 0x40) =
                           param_2[uVar1] ^ *(byte *)(param_1 + uVar1 + 0x40);
                      if (uVar4 < param_3) {
                        *(byte *)(param_1 + uVar4 + 0x40) =
                             param_2[uVar4] ^ *(byte *)(param_1 + uVar4 + 0x40);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar7 = 0;
      *(undefined4 *)(param_1 + 0x174) = uVar5;
    }
    else {
      uVar7 = 0xffffffff;
    }
  }
  else {
    uVar7 = 0xfffffffe;
  }
  return uVar7;
}

