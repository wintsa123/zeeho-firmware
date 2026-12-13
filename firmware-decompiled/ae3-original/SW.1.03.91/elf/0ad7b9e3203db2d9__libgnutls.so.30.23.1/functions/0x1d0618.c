// 功能：功能未能确认；可见对 _gnutls_log、strlen 的调用。
// rea decompile_all
// name: FUN_001d0618
// address: 0x1d0618
// body: available
// range: 0x1d0618-0x1d08e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d0618(int *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *local_10;
  long local_8;
  
  local_10 = (char *)0x0;
  local_8 = 0;
  puVar2 = (undefined8 *)FUN_0014d620(param_1,3);
  if ((*param_1 != 2) || (puVar2 == (undefined8 *)0x0)) {
    return 0;
  }
  plVar4 = (long *)(*(long *)(param_1 + 0x68) + 0xc30);
  plVar3 = plVar4;
  do {
    if (plVar4 + *(uint *)(*(long *)(param_1 + 0x68) + 0x1430) == plVar3) {
      return 0;
    }
    lVar6 = *plVar3;
    plVar3 = plVar3 + 1;
  } while (1 < *(int *)(lVar6 + 0x10) - 7U && *(int *)(lVar6 + 0x10) != 5);
  plVar4 = (long *)(*(code *)gnutls_calloc)(1,0x10);
  if (plVar4 == (long *)0x0) {
    iVar1 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar7 = 0x92;
LAB_001d06dc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","_gnutls_srp_send_params",uVar7);
    return iVar1;
  }
  pcVar8 = (char *)*puVar2;
  if (pcVar8 == (char *)0x0) {
    if ((code *)puVar2[2] == (code *)0x0) {
      return 0;
    }
    iVar1 = (*(code *)puVar2[2])(param_1,&local_10,&local_8);
    lVar6 = local_8;
    pcVar8 = local_10;
    if (((iVar1 < 0) || (local_10 == (char *)0x0)) || (local_8 == 0)) {
      iVar1 = -0x5a;
      if (_gnutls_log_level < 3) {
        return -0x5a;
      }
      uVar7 = 0xba;
      goto LAB_001d06dc;
    }
    sVar5 = strlen(local_10);
    *plVar4 = (long)pcVar8;
    plVar4[1] = lVar6;
    if (0xfe < sVar5) {
      sVar5 = 0xff;
    }
    iVar1 = FUN_0015e31c(param_2,8,pcVar8,sVar5);
    if (-1 < iVar1) {
      FUN_0014ccac(param_1,7,plVar4);
      return (int)sVar5 + 1;
    }
    if (_gnutls_log_level < 3) goto LAB_001d077c;
    uVar7 = 200;
  }
  else {
    sVar5 = strlen(pcVar8);
    if (0xfe < sVar5) {
      sVar5 = 0xff;
    }
    iVar1 = FUN_0015e31c(param_2,8,pcVar8,sVar5);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d077c;
      uVar7 = 0x9d;
    }
    else {
      lVar6 = (*(code *)gnutls_strdup)(*puVar2);
      *plVar4 = lVar6;
      if (lVar6 == 0) {
        if (_gnutls_log_level < 3) goto LAB_001d077c;
        uVar7 = 0xa3;
      }
      else {
        lVar6 = (*(code *)gnutls_strdup)(puVar2[1]);
        plVar4[1] = lVar6;
        if (lVar6 != 0) {
          FUN_0014ccac(param_1,7,plVar4);
          return (int)sVar5 + 1;
        }
        if (_gnutls_log_level < 3) goto LAB_001d077c;
        uVar7 = 0xa9;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","_gnutls_srp_send_params",uVar7);
LAB_001d077c:
  (*(code *)gnutls_free)(local_10);
  (*(code *)gnutls_free)(local_8);
  (*(code *)gnutls_free)(plVar4);
  return iVar1;
}

