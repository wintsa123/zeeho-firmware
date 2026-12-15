// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014871c
// address: 0x14871c
// body: available
// range: 0x14871c-0x14890b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014871c(void *param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
                undefined8 *param_6,byte param_7,undefined4 param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    iVar4 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar6 = 0xb7;
LAB_00148754:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_auth_cipher_init",uVar6);
    return iVar4;
  }
  if (1 < DAT_00283038 - 2U) {
    return -0x192;
  }
  memset(param_1,0,0x98);
  bVar2 = *(byte *)((long)param_1 + 0x88);
  iVar4 = *(int *)(param_2 + 8);
  bVar3 = (param_7 & 1) << 2;
  bVar1 = bVar2 & 0xf8 | bVar2 & 3 | bVar3;
  *(byte *)((long)param_1 + 0x88) = bVar1;
  if (iVar4 == 1) {
    *(byte *)((long)param_1 + 0x88) = bVar2 & 0xf8 | bVar2 & 1 | bVar3;
  }
  else {
    *(byte *)((long)param_1 + 0x88) = bVar1 | 2;
    iVar4 = FUN_001483c0(param_1,param_2,param_3,param_4,param_8);
    if (iVar4 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar4;
      }
      uVar6 = 0xc4;
      goto LAB_00148754;
    }
  }
  if (*(int *)(param_5 + 0x18) == 200) {
    if (*(int *)(param_2 + 0x10) == 2) {
      uVar5 = (ulong)*(ushort *)(param_2 + 0x1a);
      goto LAB_001488c4;
    }
    iVar4 = -0x32;
    if (_gnutls_log_level < 3) goto LAB_001488ac;
    uVar6 = 0xe0;
  }
  else {
    *(byte *)((long)param_1 + 0x88) = *(byte *)((long)param_1 + 0x88) | 1;
    iVar4 = FUN_00148078((long)param_1 + 0x50,param_5,*param_6,*(undefined4 *)(param_6 + 1));
    if (-1 < iVar4) {
      uVar5 = (ulong)*(uint *)(param_5 + 0x1c);
LAB_001488c4:
      *(ulong *)((long)param_1 + 0x90) = uVar5;
      return 0;
    }
    if (_gnutls_log_level < 3) goto LAB_001488ac;
    uVar6 = 0xd8;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_auth_cipher_init",uVar6);
LAB_001488ac:
  if ((*(byte *)((long)param_1 + 0x88) >> 1 & 1) != 0) {
    FUN_00148314(param_1);
  }
  return iVar4;
}

