// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014c19c
// address: 0x14c19c
// body: available
// range: 0x14c19c-0x14c3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014c19c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  
  puVar6 = (undefined8 *)param_1[2];
  if (puVar6[5] == 0) {
    return 0;
  }
  if ((*(int *)((long)param_1 + 0xc) != 0) &&
     (*(int *)((long)param_1 + 0xc) != *(int *)((long)puVar6 + 0x14))) {
    return 0;
  }
  uVar1 = *(uint *)(puVar6 + 3);
  piVar7 = (int *)*param_1;
  if (piVar7[0x1a5] == 1) {
    if ((uVar1 >> 8 & 1) == 0) {
      if (_gnutls_log_level < 3) goto LAB_0014c234;
      uVar5 = 0x14b;
LAB_0014c210:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","hello_ext_send",uVar5);
      goto LAB_0014c234;
    }
  }
  else if ((uVar1 >> 7 & 1) == 0) {
    if (_gnutls_log_level < 3) goto LAB_0014c234;
    uVar5 = 0x150;
    goto LAB_0014c210;
  }
  if ((uVar1 & *(uint *)(param_1 + 1)) != 0) {
    if (3 < _gnutls_log_level) {
      uVar5 = FUN_0014bd08();
      _gnutls_log(4,"EXT[%p]: Preparing extension (%s/%d) for \'%s\'\n",piVar7,*puVar6,
                  *(undefined2 *)((long)puVar6 + 0xc),uVar5);
    }
    if (*(uint *)(puVar6 + 2) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = (1 << (ulong)(*(uint *)(puVar6 + 2) & 0x1f) & piVar7[0x32e]) != 0;
    }
    if (*piVar7 == 1) {
      if (((*(uint *)(puVar6 + 3) >> 6 & 1) == 0) && (!bVar2)) {
        return 0;
      }
    }
    else if (bVar2) {
      return 0;
    }
    pcVar4 = (code *)puVar6[5];
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    piVar7[0x32f] = *(int *)(param_1 + 1);
    iVar3 = (*pcVar4)(piVar7,param_2);
    if (iVar3 < 0 && iVar3 != -0x4e3) {
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","hello_ext_send",0x170);
      return iVar3;
    }
    if ((int)*(undefined8 *)(param_2 + 0x18) - (int)uVar5 < 1 && iVar3 != -0x4e3) {
      return iVar3;
    }
    if (*piVar7 == 2) {
      piVar7[0x32e] = piVar7[0x32e] | 1 << (ulong)(*(uint *)(puVar6 + 2) & 0x1f);
      return iVar3;
    }
    return iVar3;
  }
LAB_0014c234:
  if (3 < _gnutls_log_level) {
    uVar5 = FUN_0014bd08(*(undefined4 *)(param_1 + 1));
    _gnutls_log(4,"EXT[%p]: Not sending extension (%s/%d) for \'%s\'\n",piVar7,*puVar6,
                *(undefined2 *)((long)puVar6 + 0xc),uVar5);
  }
  return 0;
}

