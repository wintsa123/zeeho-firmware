// 功能：功能未能确认；可见对 gpgrt_fopenmem、strcmp 的调用。
// rea decompile_all
// name: gcry_get_config
// address: 0x10d9bc
// body: available
// range: 0x10d9bc-0x10d9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gcry_get_config(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param_1 != 0) {
    uVar4 = 0x16;
    goto LAB_0010eb3c;
  }
  lVar5 = gpgrt_fopenmem(0,"w+b,samethread");
  if (lVar5 == 0) {
    return 0;
  }
  if ((((((((((((((((param_2 == (char *)0x0) || (iVar1 = strcmp(param_2,"version"), iVar1 == 0)) &&
                  (gpgrt_fprintf(lVar5,"version:%s:%x:%s:%x:\n","1.8.4",0x10804,&DAT_0016b4e7,
                                 0x12100), param_2 == (char *)0x0)) ||
                 (iVar1 = strcmp(param_2,"cc"), iVar1 == 0)) &&
                (gpgrt_fprintf(lVar5,"cc:%d:%s:\n",0x11301,
                               "gcc:7.4.1 20181213 [linaro-7.4-2019.02 revision 56ec6f6b99cc167ff0c2f8e1a2eed33b1edc85d4]"
                              ), param_2 == (char *)0x0)) ||
               (iVar1 = strcmp(param_2,"ciphers"), iVar1 == 0)) &&
              (gpgrt_fprintf(lVar5,"ciphers:%s:\n",
                             "arcfour:blowfish:cast5:des:aes:twofish:serpent:rfc2268:seed:camellia:idea:salsa20:gost28147:chacha20"
                            ), param_2 == (char *)0x0)) ||
             (iVar1 = strcmp(param_2,"pubkeys"), iVar1 == 0)) &&
            (gpgrt_fprintf(lVar5,"pubkeys:%s:\n","dsa:elgamal:rsa:ecc"), param_2 == (char *)0x0)) ||
           (iVar1 = strcmp(param_2,"digests"), iVar1 == 0)) &&
          (gpgrt_fprintf(lVar5,"digests:%s:\n",
                         "crc:gostr3411-94::md4:md5:rmd160:sha1:sha256:sha512:sha3:tiger:whirlpool:stribog:blake2"
                        ), param_2 == (char *)0x0)) ||
         (iVar1 = strcmp(param_2,"rnd-mod"), iVar1 == 0)) &&
        (gpgrt_fprintf(lVar5,"rnd-mod:linux:\n"), param_2 == (char *)0x0)) ||
       (iVar1 = strcmp(param_2,"cpu-arch"), iVar1 == 0)) &&
      (gpgrt_fprintf(lVar5,"cpu-arch:arm:\n"), param_2 == (char *)0x0)) ||
     (iVar1 = strcmp(param_2,"mpi-asm"), iVar1 == 0)) {
    uVar7 = FUN_00167c5c();
    gpgrt_fprintf(lVar5,"mpi-asm:%s:\n",uVar7);
    if (param_2 != (char *)0x0) goto LAB_0010ec0c;
LAB_0010ed5c:
    uVar2 = FUN_00112a68();
    gpgrt_fprintf(lVar5,"hwflist:");
    iVar1 = 0;
    while (lVar8 = FUN_00112a74(iVar1,&uStack_8), lVar8 != 0) {
      if ((uVar2 & uStack_8) != 0) {
        gpgrt_fprintf(lVar5,&DAT_0016b6d7,lVar8);
      }
      iVar1 = iVar1 + 1;
    }
    gpgrt_fprintf(lVar5,&DAT_0016b3b8);
    if (param_2 != (char *)0x0) goto LAB_0010ec20;
LAB_0010eda4:
    iVar1 = FUN_0011404c();
    uVar3 = 0x79;
    if (iVar1 == 0) {
      uVar3 = 0x6e;
    }
    iVar1 = FUN_00114060();
    uVar10 = 0x79;
    if (iVar1 == 0) {
      uVar10 = 0x6e;
    }
    gpgrt_fprintf(lVar5,"fips-mode:%c:%c:\n",uVar3,uVar10);
    if (param_2 != (char *)0x0) goto LAB_0010ec34;
LAB_0010eddc:
    iVar1 = FUN_0015e2c4(0);
    if (iVar1 == 2) {
      pcVar9 = "fips";
    }
    else if (iVar1 == 3) {
      pcVar9 = "system";
    }
    else {
      if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd0c("global.c",0x185,"print_config");
      }
      pcVar9 = "standard";
    }
    uVar3 = FUN_00161aa8(&uStack_8);
    gpgrt_fprintf(lVar5,"rng-type:%s:%d:%u:%d:\n",pcVar9,iVar1,uVar3,uStack_8);
  }
  else {
LAB_0010ec0c:
    iVar1 = strcmp(param_2,"hwflist");
    if (iVar1 == 0) goto LAB_0010ed5c;
LAB_0010ec20:
    iVar1 = strcmp(param_2,"fips-mode");
    if (iVar1 == 0) goto LAB_0010eda4;
LAB_0010ec34:
    iVar1 = strcmp(param_2,"rng-type");
    if (iVar1 == 0) goto LAB_0010eddc;
  }
  iVar1 = gpgrt_ferror(lVar5);
  if (iVar1 == 0) {
    gpgrt_rewind(lVar5);
    uVar4 = gpgrt_fclose_snatch(lVar5,&uStack_8,0);
    if ((int)uVar4 == 0) {
      if ((char *)CONCAT44(uStack_4,uStack_8) != (char *)0x0) {
        if ((param_2 != (char *)0x0) &&
           (pcVar9 = strchr((char *)CONCAT44(uStack_4,uStack_8),10), pcVar9 != (char *)0x0)) {
          *pcVar9 = '\0';
        }
        return CONCAT44(uStack_4,uStack_8);
      }
      goto LAB_0010eb3c;
    }
  }
  puVar6 = (uint *)__errno_location();
  uVar2 = *puVar6;
  gpgrt_fclose(lVar5);
  uVar4 = (ulong)uVar2;
LAB_0010eb3c:
  gpg_err_set_errno(uVar4);
  return 0;
}

