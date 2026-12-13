// 功能：功能未能确认；可见对 _gnutls_bin2hex、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001447a8
// address: 0x1447a8
// body: available
// range: 0x1447a8-0x144a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001447a8(long param_1,long *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined1 auStack_200 [512];
  
  if (8 < _gnutls_log_level) {
    lVar1 = param_2[1];
    uVar3 = _gnutls_bin2hex(*param_2,(int)lVar1,auStack_200,0x200,0);
    _gnutls_log(9,"INT: PREMASTER SECRET[%d]: %s\n",(int)lVar1,uVar3);
  }
  if (8 < _gnutls_log_level) {
    uVar3 = _gnutls_bin2hex(param_1 + 0x50,0x20,auStack_200,0x200,0);
    _gnutls_log(9,"INT: CLIENT RANDOM[%d]: %s\n",0x20,uVar3);
  }
  if (8 < _gnutls_log_level) {
    uVar3 = _gnutls_bin2hex(param_1 + 0x70,0x20,auStack_200,0x200,0);
    _gnutls_log(9,"INT: SERVER RANDOM[%d]: %s\n",0x20,uVar3);
  }
  if (*(char *)(param_1 + 0xe8) == '\0') {
    local_248 = *(undefined8 *)(param_1 + 0x50);
    local_240 = *(long *)(param_1 + 0x58);
    local_238 = *(undefined8 *)(param_1 + 0x60);
    uStack_230 = *(undefined8 *)(param_1 + 0x68);
    local_228 = *(undefined8 *)(param_1 + 0x70);
    uStack_220 = *(undefined8 *)(param_1 + 0x78);
    local_218 = *(undefined8 *)(param_1 + 0x80);
    uStack_210 = *(undefined8 *)(param_1 + 0x88);
    iVar2 = _gnutls_prf_raw(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18),(int)param_2[1],
                            *param_2,0xd,"master secret",0x40,&local_248,0x30,param_1 + 0x20);
  }
  else {
    local_248 = 0;
    local_240 = (ulong)local_240._4_4_ << 0x20;
    iVar2 = FUN_00142af0(param_1,&local_248);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_0021baa7,"generate_normal_master",0xa8);
      return iVar2;
    }
    iVar2 = _gnutls_prf_raw(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18),(int)param_2[1],
                            *param_2,0x16,"extended master secret",(long)(int)local_240,local_248,
                            0x30,param_1 + 0x20);
    (*(code *)gnutls_free)(local_248);
  }
  FUN_001446b4(param_1,"CLIENT_RANDOM",param_1 + 0x20,0x30);
  if (param_3 == 0) {
    if (*param_2 != 0) {
      gnutls_memset(*param_2,0,(int)param_2[1]);
      (*(code *)gnutls_free)(*param_2);
    }
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  if ((-1 < iVar2) && (8 < _gnutls_log_level)) {
    uVar3 = _gnutls_bin2hex(param_1 + 0x20,0x30,auStack_200,0x200,0);
    _gnutls_log(9,"INT: MASTER SECRET[%d]: %s\n",0x30,uVar3);
  }
  return iVar2;
}

