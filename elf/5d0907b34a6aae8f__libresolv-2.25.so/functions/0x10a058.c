// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: ns_name_unpack
// address: 0x10a058
// body: available
// range: 0x10a058-0x10a1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_name_unpack(u_char *param_1,u_char *param_2,u_char *param_3,u_char *param_4,size_t param_5)

{
  byte *__src;
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  ulong __n;
  void *pvVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  
  pbVar1 = param_4 + param_5;
  if (param_1 <= param_3 && param_3 < param_2) {
    iVar7 = 0;
    iVar8 = -1;
    pbVar6 = param_3;
    while( true ) {
      while( true ) {
        bVar2 = *pbVar6;
        __n = (ulong)bVar2;
        __src = pbVar6 + 1;
        if (bVar2 == 0) {
          *param_4 = 0;
          if (iVar8 < 0) {
            iVar8 = (int)__src - (int)param_3;
          }
          return iVar8;
        }
        if ((bVar2 & 0xc0) != 0) break;
        pbVar6 = __src + __n;
        if ((pbVar1 <= param_4 + __n + 1) || (param_2 <= pbVar6)) goto LAB_0010a10c;
        *param_4 = bVar2;
        iVar7 = iVar7 + bVar2 + 1;
        pvVar5 = memcpy(param_4 + 1,__src,__n);
        param_4 = (u_char *)((long)pvVar5 + __n);
      }
      iVar7 = iVar7 + 2;
      if ((bVar2 & 0xc0) != 0xc0) {
        puVar4 = PTR_00120fa8;
        lVar3 = tpidr_el0;
        *(undefined4 *)(puVar4 + lVar3) = 0x5a;
        return -1;
      }
      if (param_2 <= __src) break;
      if (iVar8 < 0) {
        iVar8 = ((int)__src - (int)param_3) + 1;
      }
      pbVar6 = param_1 + (int)((bVar2 & 0x3f) << 8 | (uint)pbVar6[1]);
      if ((pbVar6 < param_1 || param_2 <= pbVar6) || ((long)param_2 - (long)param_1 <= (long)iVar7))
      break;
    }
  }
LAB_0010a10c:
  puVar4 = PTR_00120fa8;
  lVar3 = tpidr_el0;
  *(undefined4 *)(puVar4 + lVar3) = 0x5a;
  return -1;
}

