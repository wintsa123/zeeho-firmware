// 功能：功能未能确认；可见对 OpenSSLDie、memcmp 的调用。
// rea decompile_all
// name: ssl_parse_serverhello_renegotiate_ext
// address: 0x202070
// body: available
// range: 0x202070-0x20220b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
ssl_parse_serverhello_renegotiate_ext(long param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  uVar4 = (uint)*(byte *)(*(long *)(param_1 + 0x80) + 0x4a1);
  uVar5 = (uint)*(byte *)(*(long *)(param_1 + 0x80) + 0x460);
  uVar1 = uVar5 + uVar4;
  if (uVar1 != 0) {
    if (uVar5 == 0) {
      OpenSSLDie("t1_reneg.c",0xf0,"!expected_len || s->s3->previous_client_finished_len");
      if (*(char *)(*(long *)(param_1 + 0x80) + 0x4a1) != '\0') goto LAB_002020a8;
    }
    else if (uVar4 != 0) goto LAB_002020a8;
    OpenSSLDie("t1_reneg.c",0xf1,"!expected_len || s->s3->previous_server_finished_len");
  }
LAB_002020a8:
  iVar3 = 0xf6;
  if (0 < param_3) {
    if (*param_2 + 1 == param_3) {
      iVar3 = 0x108;
      if (uVar1 == *param_2) {
        lVar6 = *(long *)(param_1 + 0x80);
        bVar2 = *(byte *)(lVar6 + 0x460);
        iVar3 = memcmp(param_2 + 1,(void *)(lVar6 + 0x420),(ulong)bVar2);
        if (iVar3 == 0) {
          iVar3 = memcmp(param_2 + 1 + bVar2,(void *)(lVar6 + 0x461),(ulong)*(byte *)(lVar6 + 0x4a1)
                        );
          if (iVar3 == 0) {
            *(undefined4 *)(lVar6 + 0x4a4) = 1;
            return 1;
          }
          ERR_put_error(0x14,0x12d,0x151,"t1_reneg.c",0x119);
          *param_4 = 0x2f;
          return 0;
        }
        iVar3 = 0x110;
      }
      ERR_put_error(0x14,0x12d,0x151,"t1_reneg.c",iVar3);
      *param_4 = 0x28;
      return 0;
    }
    iVar3 = 0x100;
  }
  ERR_put_error(0x14,0x12d,0x150,"t1_reneg.c",iVar3);
  *param_4 = 0x2f;
  return 0;
}

