// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0013d24c
// address: 0x13d24c
// body: available
// range: 0x13d24c-0x13d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013d24c(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  OCSP_RESPID *a;
  undefined8 uVar4;
  uchar *puStack_8;
  
  if (param_4 != 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x648) != 1) {
    return 2;
  }
  iVar1 = FUN_00120b44(param_2,5,2);
  if ((((iVar1 == 0) || (iVar1 = FUN_00120a08(param_2,2), iVar1 == 0)) ||
      (iVar1 = FUN_00120b44(param_2,1,1), iVar1 == 0)) ||
     (iVar1 = FUN_00120a08(param_2,2), iVar1 == 0)) {
    uVar4 = 0x138;
  }
  else {
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x660)), iVar1 < iVar3;
        iVar1 = iVar1 + 1) {
      a = (OCSP_RESPID *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x660),iVar1);
      iVar3 = i2d_OCSP_RESPID(a,(uchar **)0x0);
      if (((iVar3 < 1) || (iVar2 = FUN_00120ae0(param_2,(long)iVar3,&puStack_8,2), iVar2 == 0)) ||
         (iVar2 = i2d_OCSP_RESPID(a,&puStack_8), iVar2 != iVar3)) {
        uVar4 = 0x146;
        goto LAB_0013d2c4;
      }
    }
    iVar1 = FUN_00120668(param_2);
    if ((iVar1 == 0) || (iVar1 = FUN_00120a08(param_2,2), iVar1 == 0)) {
      uVar4 = 0x14d;
    }
    else {
      if (*(X509_EXTENSIONS **)(param_1 + 0x668) != (X509_EXTENSIONS *)0x0) {
        iVar1 = i2d_X509_EXTENSIONS(*(X509_EXTENSIONS **)(param_1 + 0x668),(uchar **)0x0);
        if (iVar1 < 0) {
          uVar4 = 0x157;
          goto LAB_0013d2c4;
        }
        iVar3 = FUN_00120868(param_2,(long)iVar1,&puStack_8);
        if ((iVar3 == 0) ||
           (iVar3 = i2d_X509_EXTENSIONS(*(X509_EXTENSIONS **)(param_1 + 0x668),&puStack_8),
           iVar3 != iVar1)) {
          uVar4 = 0x15f;
          goto LAB_0013d2c4;
        }
      }
      iVar1 = FUN_00120668(param_2);
      if ((iVar1 != 0) && (iVar1 = FUN_00120668(param_2), iVar1 != 0)) {
        return 1;
      }
      uVar4 = 0x165;
    }
  }
LAB_0013d2c4:
  FUN_0014345c(param_1,0x50,0x1df,0x44,"ssl/statem/extensions_clnt.c",uVar4);
  return 0;
}

