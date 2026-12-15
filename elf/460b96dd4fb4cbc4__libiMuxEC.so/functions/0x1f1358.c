// 功能：功能未能确认；可见对 ssl_get_handshake_digest、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001f1358
// address: 0x1f1358
// body: available
// range: 0x1f1358-0x1f17c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001f1358(ulong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
            undefined4 param_9,long param_10,uint param_11,byte *param_12,byte *param_13,
            uint param_14)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long local_10;
  long local_8;
  
  iVar8 = 0;
  iVar7 = 0;
  while( true ) {
    iVar3 = ssl_get_handshake_digest(iVar7,&local_10,&local_8);
    if (iVar3 == 0) break;
    if ((param_1 & local_10 << 10) != 0) {
      iVar8 = iVar8 + 1;
    }
    iVar7 = iVar7 + 1;
  }
  if (iVar8 == 0) {
    ERR_put_error(0x14,0x11c,0x44,"t1_enc.c",0x109);
    uVar9 = 0;
  }
  else {
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = (int)param_11 / iVar8;
    }
    if (iVar8 == 1) {
      param_11 = 0;
    }
    memset(param_12,0,(long)(int)param_14);
    uVar1 = -(int)param_12 & 0xf;
    uVar2 = param_14 - uVar1;
    iVar8 = 0;
    iVar3 = ssl_get_handshake_digest(0,&local_10,&local_8);
    while (iVar3 != 0) {
      if ((param_1 & local_10 << 10) != 0) {
        if (local_8 == 0) {
          ERR_put_error(0x14,0x11c,0x146,"t1_enc.c",0x114);
          return 0;
        }
        iVar3 = FUN_001f1050(local_8,param_10,(param_11 & 1) + iVar7,param_2,param_3,param_4,param_5
                             ,param_6,param_7,param_8,param_9,param_13,param_14);
        if (iVar3 == 0) {
          return 0;
        }
        param_10 = param_10 + iVar7;
        if (0 < (int)param_14) {
          if (param_12 < param_13 + 0x10 && param_13 < param_12 + 0x10 || param_14 < 0x13) {
            lVar5 = 0;
            do {
              param_12[lVar5] = param_12[lVar5] ^ param_13[lVar5];
              lVar5 = lVar5 + 1;
            } while ((int)lVar5 < (int)param_14);
          }
          else {
            if (param_14 - 1 < uVar1 + 0xf) {
              iVar3 = 0;
            }
            else {
              if (uVar1 == 0) {
                uVar4 = 0;
              }
              else {
                *param_12 = *param_12 ^ *param_13;
                uVar4 = uVar1;
                if (uVar1 != 1) {
                  param_12[1] = param_12[1] ^ param_13[1];
                  if (uVar1 == 2) {
                    uVar4 = 2;
                  }
                  else {
                    param_12[2] = param_12[2] ^ param_13[2];
                    if ((((((uVar1 != 3) && (param_12[3] = param_12[3] ^ param_13[3], uVar1 != 4))
                          && (param_12[4] = param_12[4] ^ param_13[4], uVar1 != 5)) &&
                         ((param_12[5] = param_12[5] ^ param_13[5], uVar1 != 6 &&
                          (param_12[6] = param_12[6] ^ param_13[6], uVar1 != 7)))) &&
                        ((param_12[7] = param_12[7] ^ param_13[7], uVar1 != 8 &&
                         ((param_12[8] = param_12[8] ^ param_13[8], uVar1 != 9 &&
                          (param_12[9] = param_12[9] ^ param_13[9], uVar1 != 10)))))) &&
                       (param_12[10] = param_12[10] ^ param_13[10], uVar1 != 0xb)) {
                      param_12[0xb] = param_12[0xb] ^ param_13[0xb];
                      if (uVar1 == 0xc) {
                        uVar4 = 0xc;
                      }
                      else {
                        param_12[0xc] = param_12[0xc] ^ param_13[0xc];
                        if (uVar1 != 0xd) {
                          param_12[0xd] = param_12[0xd] ^ param_13[0xd];
                          if (uVar1 == 0xf) {
                            param_12[0xe] = param_12[0xe] ^ param_13[0xe];
                          }
                          else {
                            uVar4 = 0xe;
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar6 = 0;
              lVar5 = 0;
              do {
                uVar11 = *(undefined8 *)(param_13 + lVar5 + (ulong)uVar1 + 8);
                uVar10 = *(undefined8 *)(param_13 + lVar5 + (ulong)uVar1);
                uVar6 = uVar6 + 1;
                uVar13 = *(undefined8 *)(param_12 + lVar5 + (ulong)uVar1 + 8);
                uVar12 = *(undefined8 *)(param_12 + lVar5 + (ulong)uVar1);
                *(ulong *)(param_12 + lVar5 + (ulong)uVar1 + 8) =
                     CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                              CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                                 (byte)((ulong)uVar11 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                          (byte)((ulong)uVar11 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                                   (byte)((ulong)uVar11 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar13 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar11 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) ^ (byte)((ulong)uVar11 >> 8),
                                                  (byte)uVar13 ^ (byte)uVar11)))))));
                *(ulong *)(param_12 + lVar5 + (ulong)uVar1) =
                     CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38),
                              CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                                 (byte)((ulong)uVar10 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                          (byte)((ulong)uVar10 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                                   (byte)((ulong)uVar10 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar12 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar10 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) ^ (byte)((ulong)uVar10 >> 8),
                                                  (byte)uVar12 ^ (byte)uVar10)))))));
                lVar5 = lVar5 + 0x10;
              } while (uVar6 < uVar2 >> 4);
              iVar3 = uVar4 + (uVar2 & 0xfffffff0);
              if (uVar2 == (uVar2 & 0xfffffff0)) goto LAB_001f1498;
            }
            lVar5 = (long)iVar3;
            do {
              param_12[lVar5] = param_12[lVar5] ^ param_13[lVar5];
              lVar5 = lVar5 + 1;
            } while ((int)lVar5 < (int)param_14);
          }
        }
      }
LAB_001f1498:
      iVar8 = iVar8 + 1;
      iVar3 = ssl_get_handshake_digest(iVar8,&local_10,&local_8);
    }
    uVar9 = 1;
  }
  return uVar9;
}

