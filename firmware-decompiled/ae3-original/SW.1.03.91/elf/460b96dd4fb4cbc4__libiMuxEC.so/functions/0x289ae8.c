// 功能：功能未能确认；可见对 RC2_encrypt 的调用。
// rea decompile_all
// name: RC2_ofb64_encrypt
// address: 0x289ae8
// body: available
// range: 0x289ae8-0x289cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_ofb64_encrypt(uchar *in,uchar *out,long length,RC2_KEY *schedule,uchar *ivec,int *num)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined8 local_18;
  ulong local_10;
  ulong uStack_8;
  
  uVar2 = *(uint *)(ivec + 4);
  uVar5 = *num;
  local_10 = (ulong)*(uint *)ivec;
  uStack_8 = (ulong)uVar2;
  local_18 = CONCAT17((char)(uVar2 >> 0x18),
                      CONCAT16((char)(uVar2 >> 0x10),
                               CONCAT15((char)(uVar2 >> 8),*(undefined5 *)ivec)));
  if (length != 0) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      if (uVar5 == 0) {
        RC2_encrypt(&local_10,schedule);
        uVar4 = (undefined4)uStack_8;
        uVar5 = 1;
        iVar7 = iVar7 + 1;
        uVar3 = (undefined4)local_10;
        local_18 = CONCAT17((char)(uStack_8 >> 0x18),
                            CONCAT16((char)(uStack_8 >> 0x10),
                                     CONCAT15((char)(uStack_8 >> 8),CONCAT14((char)uStack_8,uVar3)))
                           );
        out[lVar6] = (byte)local_10 ^ in[lVar6];
        lVar6 = lVar6 + 1;
        if (lVar6 == length) {
          uVar5 = 1;
          goto LAB_00289c44;
        }
      }
      lVar1 = (long)(int)uVar5;
      uVar5 = uVar5 + 1 & 7;
      out[lVar6] = in[lVar6] ^ *(byte *)((long)&local_18 + lVar1);
      lVar6 = lVar6 + 1;
    } while (length != lVar6);
    if (iVar7 != 0) {
      uVar3 = (undefined4)local_10;
      uVar4 = (undefined4)uStack_8;
LAB_00289c44:
      *(ulong *)ivec =
           CONCAT17((char)((uint)uVar4 >> 0x18),
                    CONCAT16((char)((uint)uVar4 >> 0x10),
                             CONCAT15((char)((uint)uVar4 >> 8),CONCAT14((char)uVar4,uVar3))));
      *num = uVar5;
      return;
    }
  }
  *num = uVar5;
  return;
}

