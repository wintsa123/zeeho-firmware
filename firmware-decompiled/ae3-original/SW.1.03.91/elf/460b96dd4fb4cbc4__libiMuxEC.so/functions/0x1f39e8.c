// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001f39e8
// address: 0x1f39e8
// body: available
// range: 0x1f39e8-0x1f3b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f39e8(char *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  _STACK *st;
  char *pcVar3;
  ulong uVar4;
  size_t sVar5;
  int line;
  char *__s;
  undefined **data;
  
  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x14,0x135,0x16a,"d1_srtp.c",0xb0);
    return 1;
  }
  pcVar3 = strchr(param_1,0x3a);
  uVar1 = (int)pcVar3 - (int)param_1;
  if (pcVar3 == (char *)0x0) goto LAB_001f3ab8;
LAB_001f3a38:
  uVar4 = (ulong)uVar1;
  __s = PTR_s_SRTP_AES128_CM_SHA1_80_00356f68;
  do {
    PTR_s_SRTP_AES128_CM_SHA1_80_00356f68 = __s;
    if (__s == (char *)0x0) {
LAB_001f3ac8:
      line = 0xc3;
      iVar2 = 0x16c;
LAB_001f3ad8:
      ERR_put_error(0x14,0x135,iVar2,"d1_srtp.c",line);
      sk_free(st);
      return 1;
    }
    data = &PTR_s_SRTP_AES128_CM_SHA1_80_00356f68;
    while ((sVar5 = strlen(__s), (uVar4 & 0xffffffff) != sVar5 ||
           (iVar2 = strncmp(__s,param_1,uVar4 & 0xffffffff), iVar2 != 0))) {
      data = data + 2;
      __s = *data;
      if (__s == (char *)0x0) goto LAB_001f3ac8;
    }
    iVar2 = sk_find(st,data);
    if (-1 < iVar2) {
      line = 0xbb;
      iVar2 = 0x161;
      goto LAB_001f3ad8;
    }
    sk_push(st,data);
    if (pcVar3 == (char *)0x0) {
      *param_2 = st;
      return 0;
    }
    param_1 = pcVar3 + 1;
    pcVar3 = strchr(param_1,0x3a);
    uVar1 = (int)pcVar3 - (int)param_1;
    if (pcVar3 != (char *)0x0) goto LAB_001f3a38;
LAB_001f3ab8:
    uVar4 = strlen(param_1);
    __s = PTR_s_SRTP_AES128_CM_SHA1_80_00356f68;
  } while( true );
}

