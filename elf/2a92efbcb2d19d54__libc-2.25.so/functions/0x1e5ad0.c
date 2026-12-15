// 功能：功能未能确认；可见对 strtoull 的调用。
// rea decompile_all
// name: inet_aton
// address: 0x1e5ad0
// body: available
// range: 0x1e5ad0-0x1e5c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int inet_aton(char *__cp,in_addr *__inp)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined1 local_10 [8];
  byte *local_8;
  
  lVar3 = tpidr_el0;
  puVar5 = PTR_00246e40;
  local_10._0_4_ = 0;
  uVar1 = *(undefined4 *)(puVar5 + lVar3);
  *(undefined4 *)(puVar5 + lVar3) = 0;
  if ((byte)*__cp - 0x30 < 10) {
    puVar8 = (undefined4 *)local_10;
    while (uVar7 = strtoull(__cp,(char **)&local_8,0), uVar7 < 0x100000000) {
      bVar2 = *local_8;
      uVar6 = (uint)uVar7;
      if (bVar2 != 0x2e) {
        if ((((bVar2 == 0) ||
             ((-1 < (char)bVar2 &&
              (puVar4 = PTR_00246dc8,
              (*(ushort *)(*(long *)(puVar4 + lVar3) + (ulong)bVar2 * 2) >> 0xd & 1) != 0)))) &&
            (local_8 != (byte *)__cp)) &&
           (uVar6 <= (uint)(&DAT_00218350)[(long)puVar8 - (long)local_10])) {
          if (__inp != (in_addr *)0x0) {
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            __inp->s_addr = local_10._0_4_ | uVar6 >> 0x10 | uVar6 << 0x10;
          }
          *(undefined4 *)(puVar5 + lVar3) = uVar1;
          return 1;
        }
        break;
      }
      __cp = (char *)(local_8 + 1);
      if (0xff < uVar7 || (undefined4 *)((long)local_10 + 2) < puVar8) break;
      bVar2 = local_8[1];
      *(char *)puVar8 = (char)uVar7;
      puVar8 = (undefined4 *)((long)puVar8 + 1);
      if (9 < bVar2 - 0x30) break;
    }
  }
  *(undefined4 *)(puVar5 + lVar3) = uVar1;
  return 0;
}

