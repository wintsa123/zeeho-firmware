// 功能：启用 Decoder。
// rea decompile_all
// name: enableDecoder
// address: 0x10393c
// body: available
// range: 0x10393c-0x103cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enableDecoder(VeContext *pVeContext)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int32_t iVar4;
  VeContext *pVeContext_local;
  vetop_reg_mode_sel_t *pVeModeSelect;
  int32_t ret;
  int32_t afbc_flag;
  
  bVar2 = false;
  iVar4 = lockReg00(pVeContext);
  if ((iVar4 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31menableDecoder: get top reg 0x00 lock error, please check\n\x1b[0m\n"
           ,_mmap,&DAT_00107ee0,"enableDecoder",0x3a3);
  }
  uVar3 = gVeEnvironmentInfo.address_macc;
  iVar1 = (pVeContext->mVeConfig).nFormat;
  if (iVar1 == 0x114) {
    *(uint *)gVeEnvironmentInfo.address_macc =
         *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 3;
  }
  else if (iVar1 < 0x115) {
    if (iVar1 == 0x110) {
      *(uint *)gVeEnvironmentInfo.address_macc =
           *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 2;
    }
    else if (iVar1 < 0x111) {
      if (iVar1 == 0x101) {
        if (policy_list[pVeContext->ve_list_num].sole_jdec == 0) {
          *(uint *)gVeEnvironmentInfo.address_macc =
               *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0;
        }
        else {
          *(uint *)gVeEnvironmentInfo.address_macc = *(uint *)gVeEnvironmentInfo.address_macc | 0x20
          ;
        }
      }
      else {
LAB_00103b34:
        *(uint *)gVeEnvironmentInfo.address_macc =
             *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0;
      }
    }
    else if (iVar1 == 0x112) {
      *(uint *)gVeEnvironmentInfo.address_macc =
           *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 1;
    }
    else {
      if (iVar1 != 0x113) goto LAB_00103b34;
      *(uint *)gVeEnvironmentInfo.address_macc =
           *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 4;
    }
  }
  else if (iVar1 == 0x116) {
    *(uint *)gVeEnvironmentInfo.address_macc =
         *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 4;
  }
  else if (iVar1 < 0x116) {
    *(uint *)gVeEnvironmentInfo.address_macc =
         *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 1;
  }
  else if (iVar1 == 0x117) {
    *(uint *)gVeEnvironmentInfo.address_macc =
         *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 1;
  }
  else {
    if (iVar1 != 0x118) goto LAB_00103b34;
    *(uint *)gVeEnvironmentInfo.address_macc =
         *(uint *)gVeEnvironmentInfo.address_macc & 0xfffffff0 | 4;
  }
  if ((pVeContext->mVeConfig).nEnableAfbcFlag == 1) {
    if (pVeContext->nIcVeVersion == 0x3101000012010) {
      if ((pVeContext->mVeConfig).nFormat == 0x116) {
        bVar2 = true;
      }
    }
    else if (pVeContext->nIcVeVersion != 0x3301000012011) goto LAB_00103bf4;
    if (((((pVeContext->mVeConfig).nFormat == 0x116) || ((pVeContext->mVeConfig).nFormat == 0x118))
        || ((pVeContext->mVeConfig).nFormat == 0x115)) || ((pVeContext->mVeConfig).nFormat == 0x113)
       ) {
      bVar2 = true;
    }
  }
LAB_00103bf4:
  if (bVar2) {
    *(uint *)uVar3 = *(uint *)uVar3 | 0x10;
    *(uint *)uVar3 = *(uint *)uVar3 | 0x20000000;
    *(uint *)uVar3 = *(uint *)uVar3 | 0x1000;
    *(uint *)uVar3 = *(uint *)uVar3 & 0xfbffffff;
    *(uint *)uVar3 = *(uint *)uVar3 & 0xf7ffffff;
  }
  iVar4 = unLockReg00(pVeContext);
  if ((iVar4 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31menableDecoder: release top reg 0x00 lock error, please check\n\x1b[0m\n"
           ,_mmap,&DAT_00107ee0,"enableDecoder",0x3f0);
  }
  return;
}

