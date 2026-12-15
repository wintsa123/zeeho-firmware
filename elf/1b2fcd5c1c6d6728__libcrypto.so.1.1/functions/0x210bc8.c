// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: ENGINE_add
// address: 0x210bc8
// body: available
// range: 0x210bc8-0x210d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_add(ENGINE *e)

{
  ENGINE *pEVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int reason;
  int iVar6;
  ENGINE *pEVar7;
  
  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x69,0x43,"crypto/engine/eng_list.c",0xd6);
    return 0;
  }
  if ((*(long *)e == 0) || (*(long *)(e + 8) == 0)) {
    ERR_put_error(0x26,0x69,0x6c,"crypto/engine/eng_list.c",0xda);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_003120b8);
  pEVar1 = DAT_0030ee88;
  bVar4 = false;
  pEVar7 = DAT_0030ee88;
  while( true ) {
    bVar2 = (bool)(bVar4 ^ 1);
    if (pEVar7 == (ENGINE *)0x0) {
      bVar2 = false;
    }
    if (!bVar2) break;
    iVar5 = strcmp(*(char **)pEVar7,*(char **)e);
    bVar4 = iVar5 == 0;
    pEVar7 = *(ENGINE **)(pEVar7 + 0xb8);
  }
  if (bVar4) {
    iVar5 = 0x3f;
    reason = 0x67;
LAB_00210c90:
    iVar6 = 0;
    ERR_put_error(0x26,0x78,reason,"crypto/engine/eng_list.c",iVar5);
    ERR_put_error(0x26,0x69,0x6e,"crypto/engine/eng_list.c",0xdf);
  }
  else {
    if (pEVar1 == (ENGINE *)0x0) {
      if (DAT_0030ee90 != (ENGINE *)0x0) {
        iVar5 = 0x45;
LAB_00210cfc:
        reason = 0x6e;
        goto LAB_00210c90;
      }
      *(undefined8 *)(e + 0xb0) = 0;
      DAT_0030ee88 = e;
      FUN_00210780(FUN_00210e7c);
    }
    else {
      if ((DAT_0030ee90 == (ENGINE *)0x0) || (*(long *)(DAT_0030ee90 + 0xb8) != 0)) {
        iVar5 = 0x51;
        goto LAB_00210cfc;
      }
      *(ENGINE **)(DAT_0030ee90 + 0xb8) = e;
      *(ENGINE **)(e + 0xb0) = DAT_0030ee90;
    }
    pEVar1 = e + 0x9c;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pEVar1,0x10);
      if (bVar4) {
        *(int *)pEVar1 = *(int *)pEVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(undefined8 *)(e + 0xb8) = 0;
    iVar6 = 1;
    DAT_0030ee90 = e;
  }
  CRYPTO_THREAD_unlock(DAT_003120b8);
  return iVar6;
}

