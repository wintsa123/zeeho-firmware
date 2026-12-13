// 功能：功能未能确认；可见对 ssl_get_algorithm2、ssl_get_handshake_digest 的调用。
// rea decompile_all
// name: tls1_generate_master_secret
// address: 0x1f2df0
// body: available
// range: 0x1f2df0-0x1f3037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tls1_generate_master_secret(long param_1,undefined8 param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_40;
  long local_38;
  undefined8 local_30 [4];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = ssl_get_algorithm2();
  lVar4 = *(long *)(param_1 + 0x80);
  lVar6 = *(long *)(param_1 + 0x130);
  iVar8 = 0;
  iVar7 = 0;
  while( true ) {
    iVar2 = ssl_get_handshake_digest(iVar7,&local_40,&local_38);
    if (iVar2 == 0) break;
    if ((uVar3 & local_40 << 10) != 0) {
      iVar8 = iVar8 + 1;
    }
    iVar7 = iVar7 + 1;
  }
  if (iVar8 == 0) {
    ERR_put_error(0x14,0x11c,0x44,"t1_enc.c",0x109);
  }
  else {
    puVar1 = (undefined8 *)(lVar6 + 0x14);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = (int)param_4 / iVar8;
    }
    if (iVar8 == 1) {
      param_4 = 0;
    }
    *puVar1 = 0;
    *(undefined8 *)(lVar6 + 0x1c) = 0;
    *(undefined8 *)(lVar6 + 0x24) = 0;
    *(undefined8 *)(lVar6 + 0x2c) = 0;
    *(undefined8 *)(lVar6 + 0x34) = 0;
    *(undefined8 *)(lVar6 + 0x3c) = 0;
    iVar2 = ssl_get_handshake_digest(0,&local_40,&local_38);
    iVar8 = 0;
    while (iVar2 != 0) {
      if ((uVar3 & local_40 << 10) != 0) {
        if (local_38 == 0) {
          ERR_put_error(0x14,0x11c,0x146,"t1_enc.c",0x114);
          break;
        }
        iVar2 = FUN_001f1050(local_38,param_3,(param_4 & 1) + iVar7,"master secret",0xd,lVar4 + 0xc4
                             ,0x20,0,0,lVar4 + 0xa4,0x20,local_30,0x30);
        if (iVar2 == 0) break;
        param_3 = param_3 + iVar7;
        if (puVar1 < local_30 + 2 && local_30 < (undefined8 *)(lVar6 + 0x24U)) {
          lVar5 = 0;
          do {
            *(byte *)((long)puVar1 + lVar5) =
                 *(byte *)((long)puVar1 + lVar5) ^ *(byte *)((long)local_30 + lVar5);
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x30);
        }
        else {
          uVar14 = *(undefined8 *)(lVar6 + 0x1c);
          uVar13 = *(undefined8 *)(lVar6 + 0x14);
          uVar12 = *(undefined8 *)(lVar6 + 0x2c);
          uVar11 = *(undefined8 *)(lVar6 + 0x24);
          uVar10 = *(undefined8 *)(lVar6 + 0x3c);
          uVar9 = *(undefined8 *)(lVar6 + 0x34);
          *(ulong *)(lVar6 + 0x1c) =
               CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ (byte)((ulong)local_30[1] >> 0x38),
                        CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ (byte)((ulong)local_30[1] >> 0x30),
                                 CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                          (byte)((ulong)local_30[1] >> 0x28),
                                          CONCAT14((byte)((ulong)uVar14 >> 0x20) ^
                                                   (byte)((ulong)local_30[1] >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar14 >> 0x18) ^
                                                            (byte)((ulong)local_30[1] >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar14 >> 0x10) ^
                                                                     (byte)((ulong)local_30[1] >>
                                                                           0x10),
                                                                     CONCAT11((byte)((ulong)uVar14
                                                                                    >> 8) ^
                                                                              (byte)((ulong)local_30
                                                  [1] >> 8),(byte)uVar14 ^ (byte)local_30[1])))))));
          *(ulong *)(lVar6 + 0x14) =
               CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)local_30[0] >> 0x38),
                        CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)local_30[0] >> 0x30),
                                 CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                          (byte)((ulong)local_30[0] >> 0x28),
                                          CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                   (byte)((ulong)local_30[0] >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                            (byte)((ulong)local_30[0] >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar13 >> 0x10) ^
                                                                     (byte)((ulong)local_30[0] >>
                                                                           0x10),
                                                                     CONCAT11((byte)((ulong)uVar13
                                                                                    >> 8) ^
                                                                              (byte)((ulong)local_30
                                                  [0] >> 8),(byte)uVar13 ^ (byte)local_30[0])))))));
          *(ulong *)(lVar6 + 0x2c) =
               CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)local_30[3] >> 0x38),
                        CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)local_30[3] >> 0x30),
                                 CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                          (byte)((ulong)local_30[3] >> 0x28),
                                          CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                   (byte)((ulong)local_30[3] >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                            (byte)((ulong)local_30[3] >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                                     (byte)((ulong)local_30[3] >>
                                                                           0x10),
                                                                     CONCAT11((byte)((ulong)uVar12
                                                                                    >> 8) ^
                                                                              (byte)((ulong)local_30
                                                  [3] >> 8),(byte)uVar12 ^ (byte)local_30[3])))))));
          *(ulong *)(lVar6 + 0x24) =
               CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)local_30[2] >> 0x38),
                        CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)local_30[2] >> 0x30),
                                 CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                          (byte)((ulong)local_30[2] >> 0x28),
                                          CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                   (byte)((ulong)local_30[2] >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                            (byte)((ulong)local_30[2] >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                     (byte)((ulong)local_30[2] >>
                                                                           0x10),
                                                                     CONCAT11((byte)((ulong)uVar11
                                                                                    >> 8) ^
                                                                              (byte)((ulong)local_30
                                                  [2] >> 8),(byte)uVar11 ^ (byte)local_30[2])))))));
          *(ulong *)(lVar6 + 0x3c) =
               CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uStack_8 >> 0x38),
                        CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uStack_8 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                          (byte)((ulong)uStack_8 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                   (byte)((ulong)uStack_8 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                            (byte)((ulong)uStack_8 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                     (byte)((ulong)uStack_8 >> 0x10)
                                                                     ,CONCAT11((byte)((ulong)uVar10
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  uStack_8 >> 8),(byte)uVar10 ^ (byte)uStack_8))))))
                       );
          *(ulong *)(lVar6 + 0x34) =
               CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)local_10 >> 0x38),
                        CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)local_10 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                          (byte)((ulong)local_10 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                   (byte)((ulong)local_10 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                            (byte)((ulong)local_10 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar9 >> 0x10) ^
                                                                     (byte)((ulong)local_10 >> 0x10)
                                                                     ,CONCAT11((byte)((ulong)uVar9
                                                                                     >> 8) ^
                                                                               (byte)((ulong)
                                                  local_10 >> 8),(byte)uVar9 ^ (byte)local_10)))))))
          ;
        }
      }
      iVar8 = iVar8 + 1;
      iVar2 = ssl_get_handshake_digest(iVar8,&local_40,&local_38);
    }
  }
  OPENSSL_cleanse(local_30,0x30);
  return 0x30;
}

