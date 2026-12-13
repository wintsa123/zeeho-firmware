// 功能：功能未能确认；可见对 gettimeofday、localtime 的调用。
// rea decompile_all
// name: FUN_001a6008
// address: 0x1a6008
// body: available
// range: 0x1a6008-0x1a6257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a6008(long param_1)

{
  char *param0;
  uint param8;
  int iVar1;
  undefined4 uVar2;
  tm *__tp;
  long lVar3;
  long lVar4;
  long lVar5;
  long unaff_x29;
  
  if (param_1 != 0) {
    param0 = (char *)(unaff_x29 + 0x70);
    memset(param0,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x58) = 0;
    *(undefined8 *)(unaff_x29 + 0x60) = 0;
    *(undefined4 *)(unaff_x29 + 0x68) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x48),(__timezone_ptr_t)0x0);
    __tp = localtime((time_t *)(unaff_x29 + 0x48));
    strftime((char *)(unaff_x29 + 0x58),0x14,"%Y-%m-%d %T",__tp);
    lVar5 = *(long *)(unaff_x29 + 0x50);
    lVar3 = syscall(0xb2);
    lVar4 = syscall(0xb2);
    param8 = driver_get_module();
    iVar1 = get_enc_pwdtype();
    snprintf(param0,0x1ff,"%s.%ld %04d %04d %sgoc AbcspInit module:%x,type:%d",
             (char *)(unaff_x29 + 0x58),lVar5 / 1000,(int)lVar3,(int)lVar4,"goc  :",param8,iVar1);
    (*func_printf_file)(param0);
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8206) {
    iVar1 = get_enc_pwdtype();
    if ((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
        (iVar1 = get_enc_pwdtype(), iVar1 == 0xb5)) ||
       (((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)) ||
        ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xc2)))))
       ) {
      Pwd_mcu_inter();
    }
    else {
      iVar1 = get_enc_pwdtype();
      if (iVar1 < 0x101) {
        iVar1 = pwd_mcu_513b_pwd5();
        if (iVar1 == -10) {
          driver_set_module(0x8205);
        }
      }
      else {
        Pwd_mcu_inter();
      }
    }
  }
  else {
    iVar1 = driver_get_module();
    if (iVar1 != 0x8207) {
      iVar1 = driver_get_module();
      if (iVar1 == 0x8208) {
        driver_set_module(0x8208);
      }
    }
  }
  DAT_004cd8e8 = driver_CsrRandomSeed();
  CsrAbcspEvent(1);
  DAT_004cd8dc = (**(code **)(g_profile_func + 0xd0))(CsrAbcspPumpTxMsgsOut,0,"CsrAbcspPumpTxMsgs");
  uVar2 = (**(code **)(g_profile_func + 0xd0))(driver_CsrUartDrvRx,DAT_004cd8e0,"CsrUartDrvRx");
  _DAT_004cd8de = (undefined2)uVar2;
  driver_CsrUartDrvRegister(DAT_004cd8e0,CsrTmBlueCoreBcspDeliverMsg,uVar2);
  CsrAbcspBcspLeInit();
  CsrAbcspUartInit();
  CsrAbcspTxMsgInit();
  CsrAbcspTxSlipInit();
  CsrAbcspEvent(2);
  return;
}

