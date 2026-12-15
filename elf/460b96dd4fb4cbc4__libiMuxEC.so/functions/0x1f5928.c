// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: SSL_select_next_proto
// address: 0x1f5928
// body: available
// range: 0x1f5928-0x1f5a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_select_next_proto
              (uchar **out,uchar *outlen,uchar *in,uint inlen,uchar *client,uint client_len)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  uchar *puVar5;
  uint uVar6;
  
  iVar3 = 2;
  puVar5 = client;
  if (inlen != 0) {
    uVar4 = 0;
    do {
      bVar1 = in[uVar4];
      puVar5 = in + uVar4;
      uVar6 = 0;
      if (client_len != 0) {
        do {
          bVar2 = client[uVar6];
          if (((uint)bVar2 == (uint)bVar1) &&
             (iVar3 = memcmp(in + ((int)uVar4 + 1),client + (uVar6 + 1),(ulong)bVar1), iVar3 == 0))
          {
            iVar3 = 1;
            goto LAB_001f59d4;
          }
          uVar6 = uVar6 + bVar2 + 1;
        } while (uVar6 < client_len);
      }
      uVar6 = (int)uVar4 + bVar1 + 1;
      uVar4 = (ulong)uVar6;
    } while (uVar6 < inlen);
    iVar3 = 2;
    puVar5 = client;
  }
LAB_001f59d4:
  *out = puVar5 + 1;
  *outlen = *puVar5;
  return iVar3;
}

