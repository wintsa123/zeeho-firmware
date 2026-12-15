// 功能：功能未能确认；可见对 OPENSSL_sk_num、BIO_puts 的调用。
// rea decompile_all
// name: FUN_0018b9c0
// address: 0x18b9c0
// body: available
// range: 0x18b9c0-0x18bbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018b9c0(BIO *param_1,long *****param_2,int param_3,ulong *param_4,undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  long ****pppplVar7;
  long *****local_10;
  undefined8 local_8;
  
  uVar4 = *param_4;
  uVar1 = (uint)*param_5;
  if ((uVar1 >> 7 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(param_4[4] + 0x30);
  }
  if ((uVar1 >> 6 & 1) == 0) {
    pcVar5 = (char *)param_4[3];
  }
  else {
    pcVar5 = (char *)0x0;
  }
  if (((uint)uVar4 >> 0xc & 1) != 0) {
    local_10 = param_2;
    param_2 = (long *****)&local_10;
  }
  if ((uVar4 & 6) == 0) {
    uVar4 = FUN_0018b37c(param_1,param_2,param_3,param_4[4],pcVar5,uVar6,0,param_5);
    return uVar4;
  }
  if (pcVar5 == (char *)0x0) {
LAB_0018ba24:
    pppplVar7 = *param_2;
    for (iVar3 = 0; iVar2 = OPENSSL_sk_num(pppplVar7), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      if ((0 < iVar3) && (iVar2 = BIO_puts(param_1,"\n"), iVar2 < 1)) goto LAB_0018bab4;
      local_8 = OPENSSL_sk_value(pppplVar7,iVar3);
      iVar2 = FUN_0018b37c(param_1,&local_8,param_3 + 2,param_4[4],0,0,1,param_5);
      if (iVar2 == 0) goto LAB_0018bab4;
    }
    if (iVar3 == 0) {
      pcVar5 = "ABSENT";
      if (pppplVar7 != (long ****)0x0) {
        pcVar5 = "EMPTY";
      }
      iVar3 = BIO_printf(param_1,"%*s<%s>\n",param_3 + 2,"",pcVar5);
      if (iVar3 < 1) goto LAB_0018bab4;
    }
    if (((uint)*param_5 >> 1 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      iVar3 = BIO_printf(param_1,"%*s}\n",param_3,"");
      uVar4 = (ulong)(0 < iVar3);
    }
  }
  else {
    if ((uVar1 >> 2 & 1) == 0) {
      iVar3 = BIO_printf(param_1,"%*s%s:\n",param_3,"",pcVar5);
    }
    else {
      pcVar5 = "SET";
      if ((uVar4 & 2) == 0) {
        pcVar5 = "SEQUENCE";
      }
      iVar3 = BIO_printf(param_1,"%*s%s OF %s {\n",param_3,"",pcVar5,(char *)param_4[3]);
    }
    if (0 < iVar3) goto LAB_0018ba24;
LAB_0018bab4:
    uVar4 = 0;
  }
  return uVar4;
}

