// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new_id、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_001565dc
// address: 0x1565dc
// body: available
// range: 0x1565dc-0x1568d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001565dc(undefined8 param_1,EVP_MD *param_2,void *param_3,undefined8 param_4,ulong param_5,
                 long param_6,undefined8 param_7,uchar *param_8,undefined4 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_PKEY_CTX *ctx;
  bool bVar4;
  int local_180 [2];
  undefined1 auStack_178 [48];
  undefined1 auStack_148 [328];
  
  iVar1 = param_10;
  ctx = EVP_PKEY_CTX_new_id(0x40c,(ENGINE *)0x0);
  if (ctx != (EVP_PKEY_CTX *)0x0) {
    if (param_5 < 0xfa) {
      iVar2 = EVP_MD_size(param_2);
      iVar3 = FUN_00120970(auStack_178,auStack_148,0x144,0);
      if ((((iVar3 != 0) && (iVar3 = FUN_00120b44(auStack_178,param_9,2), iVar3 != 0)) &&
          (iVar3 = FUN_00120a08(auStack_178,1), iVar3 != 0)) &&
         (((iVar3 = FUN_00120c04(auStack_178,"tls13 ",6), iVar3 != 0 &&
           (iVar3 = FUN_00120c04(auStack_178,param_4,param_5), iVar3 != 0)) &&
          (iVar3 = FUN_00120668(auStack_178), iVar3 != 0)))) {
        if (param_6 == 0) {
          param_7 = 0;
        }
        iVar3 = FUN_00120c54(auStack_178,param_6,param_7,1);
        if (((iVar3 != 0) && (iVar3 = FUN_00120758(auStack_178,local_180), iVar3 != 0)) &&
           (iVar3 = FUN_00120688(auStack_178), iVar3 != 0)) {
          iVar3 = EVP_PKEY_derive_init(ctx);
          if ((((iVar3 < 1) ||
               (iVar3 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1007,2,(void *)0x0), iVar3 < 1)) ||
              (iVar3 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1003,0,param_2), iVar3 < 1)) ||
             ((iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1005,iVar2,param_3), iVar2 < 1 ||
              (iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1006,local_180[0],auStack_148), iVar2 < 1)))
             ) {
            bVar4 = true;
          }
          else {
            iVar2 = EVP_PKEY_derive(ctx,param_8,(size_t *)&param_9);
            bVar4 = iVar2 < 1;
          }
          EVP_PKEY_CTX_free(ctx);
          if (bVar4 != false) {
            if (iVar1 == 0) {
              ERR_put_error(0x14,0x231,0x44,"ssl/tls13_enc.c",0x66);
            }
            else {
              FUN_0014345c(param_1,0x50,0x231,0x44,"ssl/tls13_enc.c",100);
            }
          }
          return bVar4 ^ 1;
        }
      }
      EVP_PKEY_CTX_free(ctx);
      FUN_00120cf4(auStack_178);
      if (iVar1 == 0) {
        ERR_put_error(0x14,0x231,0x44,"ssl/tls13_enc.c",0x53);
        return 0;
      }
      FUN_0014345c(param_1,0x50,0x231,0x44,"ssl/tls13_enc.c",0x51);
    }
    else {
      if (iVar1 == 0) {
        ERR_put_error(0x14,0x231,0x16f,"ssl/tls13_enc.c",0x3c);
      }
      else {
        FUN_0014345c(param_1,0x50,0x231,0x44,"ssl/tls13_enc.c",0x36);
      }
      EVP_PKEY_CTX_free(ctx);
    }
  }
  return 0;
}

