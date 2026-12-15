// 功能：功能未能确认；可见对 _gnutls_prf_raw、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00157dcc
// address: 0x157dcc
// body: available
// range: 0x157dcc-0x1581eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x157f48 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00157dcc(int *param_1,long param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  char *__assertion;
  uint __line;
  int iVar4;
  void *__dest;
  void *__dest_00;
  ulong uVar5;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined1 auStack_3c0 [320];
  undefined1 auStack_280 [640];
  
  __dest = (void *)(param_2 + 0x160);
  __dest_00 = (void *)(param_2 + 0x38);
  if (*param_1 != 2) {
    __dest = (void *)(param_2 + 0x38);
    __dest_00 = (void *)(param_2 + 0x160);
  }
  local_400 = *(undefined8 *)(param_1 + 0x1c);
  uStack_3f8 = *(undefined8 *)(param_1 + 0x1e);
  local_3f0 = *(undefined8 *)(param_1 + 0x20);
  uStack_3e8 = *(undefined8 *)(param_1 + 0x22);
  local_3e0 = *(undefined8 *)(param_1 + 0x14);
  uStack_3d8 = *(undefined8 *)(param_1 + 0x16);
  local_3d0 = *(undefined8 *)(param_1 + 0x18);
  uStack_3c8 = *(undefined8 *)(param_1 + 0x1a);
  iVar4 = (param_5 + param_4 + param_3) * 2;
  iVar2 = _gnutls_prf_raw(*(undefined4 *)(*(long *)(param_1 + 6) + 0x18),0x30,param_1 + 8,0xd,
                          "key expansion",0x40,&local_400,(long)iVar4,auStack_3c0);
  if (iVar2 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c","_gnutls_set_keys",0x68);
    }
  }
  else {
    if (8 < _gnutls_log_level) {
      uVar3 = _gnutls_bin2hex(auStack_3c0,(long)iVar4,auStack_280,0x280,0);
      _gnutls_log(9,"INT: KEY BLOCK[%d]: %s\n",iVar4,uVar3);
    }
    if (param_3 == 0) {
      iVar4 = 0;
    }
    else {
      if (0x40 < param_3) {
        __assertion = "hash_size<=sizeof(client_write->mac_key)";
        __line = 0x70;
        goto LAB_00157f48;
      }
      *(uint *)((long)__dest + 0x40) = param_3;
      uVar5 = (ulong)param_3;
      memcpy(__dest,auStack_3c0,uVar5);
      *(uint *)((long)__dest_00 + 0x40) = param_3;
      memcpy(__dest_00,auStack_3c0 + uVar5,uVar5);
      iVar4 = param_3 << 1;
      if (8 < _gnutls_log_level) {
        uVar3 = _gnutls_bin2hex(__dest,uVar5,auStack_280,0x280,0);
        _gnutls_log(9,"INT: CLIENT MAC KEY [%d]: %s\n",param_5,uVar3);
      }
      if (8 < _gnutls_log_level) {
        uVar3 = _gnutls_bin2hex(__dest_00,uVar5,auStack_280,0x280,0);
        _gnutls_log(9,"INT: SERVER MAC KEY [%d]: %s\n",param_5,uVar3);
      }
    }
    if (param_5 != 0) {
      if (0x20 < param_5) {
        __assertion = "key_size <=sizeof(client_write->key)";
        __line = 0x89;
        goto LAB_00157f48;
      }
      *(uint *)((long)__dest + 0x78) = param_5;
      uVar5 = (ulong)param_5;
      memcpy((void *)((long)__dest + 0x58),auStack_3c0 + iVar4,uVar5);
      *(uint *)((long)__dest_00 + 0x78) = param_5;
      memcpy((void *)((long)__dest_00 + 0x58),auStack_3c0 + (iVar4 + param_5),uVar5);
      iVar4 = iVar4 + param_5 + param_5;
      if (8 < _gnutls_log_level) {
        uVar3 = _gnutls_bin2hex((void *)((long)__dest + 0x58),uVar5,auStack_280,0x280,0);
        _gnutls_log(9,"INT: CLIENT WRITE KEY [%d]: %s\n",param_5,uVar3);
      }
      if (8 < _gnutls_log_level) {
        uVar3 = _gnutls_bin2hex((void *)((long)__dest_00 + 0x58),uVar5,auStack_280,0x280,0);
        _gnutls_log(9,"INT: SERVER WRITE KEY [%d]: %s\n",param_5,uVar3);
      }
    }
    if (param_4 != 0) {
      if (0x10 < param_4) {
        __assertion = "IV_size <= sizeof(client_write->iv)";
        __line = 0xa5;
LAB_00157f48:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"constate.c",__line,"_gnutls_set_keys");
      }
      *(uint *)((long)__dest + 0x54) = param_4;
      memcpy((void *)((long)__dest + 0x44),auStack_3c0 + iVar4,(ulong)param_4);
      *(uint *)((long)__dest_00 + 0x54) = param_4;
      memcpy((void *)((long)__dest_00 + 0x44),auStack_3c0 + (iVar4 + param_4),(ulong)param_4);
      if (8 < _gnutls_log_level) {
        uVar1 = *(undefined4 *)((long)__dest + 0x54);
        uVar3 = _gnutls_bin2hex((void *)((long)__dest + 0x44),uVar1,auStack_280,0x280,0);
        _gnutls_log(9,"INT: CLIENT WRITE IV [%d]: %s\n",uVar1,uVar3);
      }
      if (8 < _gnutls_log_level) {
        uVar1 = *(undefined4 *)((long)__dest_00 + 0x54);
        uVar3 = _gnutls_bin2hex((void *)((long)__dest_00 + 0x44),uVar1,auStack_280,0x280,0);
        _gnutls_log(9,"INT: SERVER WRITE IV [%d]: %s\n",uVar1,uVar3);
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

