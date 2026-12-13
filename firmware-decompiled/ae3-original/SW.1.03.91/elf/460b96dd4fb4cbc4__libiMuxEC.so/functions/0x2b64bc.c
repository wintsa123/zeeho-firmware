// 功能：功能未能确认；可见对 CRYPTO_lock、CRYPTO_THREADID_current 的调用。
// rea decompile_all
// name: FUN_002b64bc
// address: 0x2b64bc
// body: available
// range: 0x2b64bc-0x2b64bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b64bc(double param_1,void *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  EVP_MD *type;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  EVP_MD_CTX EStack_30;
  
  if (DAT_003605d0 == 0) {
    bVar6 = false;
LAB_002b687c:
    CRYPTO_lock(9,0x12,"md_rand.c",0xe6);
  }
  else {
    CRYPTO_THREADID_current((CRYPTO_THREADID *)&EStack_30);
    CRYPTO_lock(5,0x13,"md_rand.c",0xdf);
    iVar7 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_003605d8,(CRYPTO_THREADID *)&EStack_30);
    bVar6 = iVar7 == 0;
    CRYPTO_lock(6,0x13,"md_rand.c",0xe1);
    if (iVar7 != 0) goto LAB_002b687c;
  }
  uStack_50 = DAT_00360a30;
  uStack_48 = DAT_00360a38;
  uVar14 = DAT_00360a20 & 0xffffffff;
  uStack_40 = DAT_00360a40;
  lStack_58 = DAT_00360a58;
  uStack_60 = DAT_00360a50;
  DAT_00360a20 = DAT_00360a20 + (long)param_3;
  if (DAT_00360a20 < 0x3ff) {
    if (DAT_00360a18 < 0x3ff && DAT_00360a18 < DAT_00360a20) {
      DAT_00360a18 = DAT_00360a20;
    }
  }
  else {
    DAT_00360a18 = 0x3ff;
    DAT_00360a20 = DAT_00360a20 % 0x3ff;
  }
  iVar7 = param_3 / 0x14;
  if (0 < param_3 % 0x14) {
    iVar7 = iVar7 + 1;
  }
  DAT_00360a58 = DAT_00360a58 + iVar7;
  if (bVar6) {
    EVP_MD_CTX_init(&EStack_30);
    if (param_3 < 1) goto LAB_002b6784;
LAB_002b6628:
    iVar7 = 0;
    iVar12 = param_3;
    do {
      iVar8 = iVar12;
      if (0x14 < iVar12) {
        iVar8 = 0x14;
      }
      type = EVP_sha1();
      iVar9 = EVP_DigestInit_ex(&EStack_30,type,(ENGINE *)0x0);
      if ((iVar9 == 0) || (iVar9 = EVP_DigestUpdate(&EStack_30,&uStack_50,0x14), iVar9 == 0))
      goto LAB_002b6834;
      lVar13 = (long)(int)uVar14;
      iVar9 = iVar8 + (int)uVar14 + -0x3ff;
      if (iVar9 < 1) {
        iVar9 = EVP_DigestUpdate(&EStack_30,&DAT_00360600 + lVar13,(long)iVar8);
      }
      else {
        iVar10 = EVP_DigestUpdate(&EStack_30,&DAT_00360600 + lVar13,(long)(iVar8 - iVar9));
        if (iVar10 == 0) goto LAB_002b6834;
        iVar9 = EVP_DigestUpdate(&EStack_30,&DAT_00360600,(long)iVar9);
      }
      if (iVar9 == 0) goto LAB_002b6834;
      iVar9 = EVP_DigestUpdate(&EStack_30,param_2,(long)iVar8);
      if (((iVar9 == 0) || (iVar9 = EVP_DigestUpdate(&EStack_30,&uStack_60,0x10), iVar9 == 0)) ||
         (iVar9 = EVP_DigestFinal_ex(&EStack_30,(uchar *)&uStack_50,(uint *)0x0), iVar9 == 0))
      goto LAB_002b6834;
      param_2 = (void *)((long)param_2 + (long)iVar8);
      lStack_58 = lStack_58 + 1;
      if (0 < iVar12) {
        lVar11 = 0;
        while( true ) {
          uVar2 = (int)uVar14 + 1;
          pbVar1 = (byte *)((long)&uStack_50 + lVar11);
          lVar11 = lVar11 + 1;
          if (0x3fe < (int)uVar2) {
            uVar2 = 0;
          }
          uVar14 = (ulong)uVar2;
          (&DAT_00360600)[lVar13] = *pbVar1 ^ (&DAT_00360600)[lVar13];
          if (iVar8 <= (int)lVar11) break;
          lVar13 = (long)(int)uVar2;
        }
      }
      iVar7 = iVar7 + 0x14;
      iVar12 = iVar12 + -0x14;
    } while (iVar7 < param_3);
    if (bVar6) goto LAB_002b6784;
  }
  else {
    CRYPTO_lock(10,0x12,"md_rand.c",0x106);
    EVP_MD_CTX_init(&EStack_30);
    if (0 < param_3) goto LAB_002b6628;
  }
  CRYPTO_lock(9,0x12,"md_rand.c",0x13b);
LAB_002b6784:
  DAT_00360a30 = CONCAT17((byte)((ulong)uStack_50 >> 0x38) ^ (byte)((ulong)DAT_00360a30 >> 0x38),
                          CONCAT16((byte)((ulong)uStack_50 >> 0x30) ^
                                   (byte)((ulong)DAT_00360a30 >> 0x30),
                                   CONCAT15((byte)((ulong)uStack_50 >> 0x28) ^
                                            (byte)((ulong)DAT_00360a30 >> 0x28),
                                            CONCAT14((byte)((ulong)uStack_50 >> 0x20) ^
                                                     (byte)((ulong)DAT_00360a30 >> 0x20),
                                                     CONCAT13((byte)((ulong)uStack_50 >> 0x18) ^
                                                              (byte)((ulong)DAT_00360a30 >> 0x18),
                                                              CONCAT12((byte)((ulong)uStack_50 >>
                                                                             0x10) ^
                                                                       (byte)((ulong)DAT_00360a30 >>
                                                                             0x10),
                                                                       CONCAT11((byte)((ulong)
                                                  uStack_50 >> 8) ^ (byte)((ulong)DAT_00360a30 >> 8)
                                                  ,(byte)uStack_50 ^ (byte)DAT_00360a30)))))));
  DAT_00360a38 = CONCAT17((byte)((ulong)uStack_48 >> 0x38) ^ (byte)((ulong)DAT_00360a38 >> 0x38),
                          CONCAT16((byte)((ulong)uStack_48 >> 0x30) ^
                                   (byte)((ulong)DAT_00360a38 >> 0x30),
                                   CONCAT15((byte)((ulong)uStack_48 >> 0x28) ^
                                            (byte)((ulong)DAT_00360a38 >> 0x28),
                                            CONCAT14((byte)((ulong)uStack_48 >> 0x20) ^
                                                     (byte)((ulong)DAT_00360a38 >> 0x20),
                                                     CONCAT13((byte)((ulong)uStack_48 >> 0x18) ^
                                                              (byte)((ulong)DAT_00360a38 >> 0x18),
                                                              CONCAT12((byte)((ulong)uStack_48 >>
                                                                             0x10) ^
                                                                       (byte)((ulong)DAT_00360a38 >>
                                                                             0x10),
                                                                       CONCAT11((byte)((ulong)
                                                  uStack_48 >> 8) ^ (byte)((ulong)DAT_00360a38 >> 8)
                                                  ,(byte)uStack_48 ^ (byte)DAT_00360a38)))))));
  bVar3 = (byte)DAT_00360a40 ^ (byte)uStack_40;
  bVar4 = DAT_00360a40._1_1_ ^ uStack_40._1_1_;
  bVar5 = uStack_40._2_1_ ^ DAT_00360a40._2_1_;
  DAT_00360a40 = CONCAT13(uStack_40._3_1_ ^ DAT_00360a40._3_1_,CONCAT12(bVar5,CONCAT11(bVar4,bVar3))
                         );
  if (DAT_003605f0 < 32.0) {
    DAT_003605f0 = DAT_003605f0 + param_1;
  }
  if (!bVar6) {
    CRYPTO_lock(10,0x12,"md_rand.c",0x148);
  }
LAB_002b6834:
  iVar7 = EVP_MD_CTX_cleanup(&EStack_30);
  return iVar7;
}

