// 功能：功能未能确认。
// rea decompile_all
// name: ether_line
// address: 0x1de1e8
// body: available
// range: 0x1de1e8-0x1de377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ether_line(char *__line,ether_addr *__addr,char *__hostname)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  char *pcVar10;
  uint uVar11;
  u_int8_t uVar12;
  ulong uVar13;
  byte *pbVar14;
  long lVar15;
  long lVar16;
  
  puVar9 = PTR_00246f08;
  lVar7 = tpidr_el0;
  puVar8 = PTR_00246dc8;
  uVar13 = 0;
  lVar15 = *(long *)(puVar9 + lVar7);
  lVar16 = *(long *)(puVar8 + lVar7);
  do {
    pbVar14 = (byte *)(__line + 1);
    uVar11 = *(uint *)(lVar15 + (ulong)(byte)*__line * 4);
    uVar2 = uVar11 & 0xff;
    uVar11 = uVar11 & 0xff;
    uVar3 = uVar11 - 0x61 & 0xff;
    uVar6 = uVar2 - 0x30;
    bVar1 = (uVar11 - 0x30 & 0xff) < 10;
    if ((!bVar1 && 4 < uVar3) && (bVar1 || uVar3 != 5)) {
      return -1;
    }
    uVar2 = uVar2 - 0x57;
    if (uVar6 < 10) {
      uVar2 = uVar6;
    }
    uVar12 = (u_int8_t)uVar2;
    uVar11 = *(uint *)(lVar15 + (ulong)(byte)__line[1] * 4);
    uVar2 = uVar11 & 0xff;
    uVar11 = uVar11 & 0xff;
    uVar6 = uVar2 - 0x30;
    uVar3 = uVar11 - 0x61 & 0xff;
    if (uVar11 != 0x3a && uVar13 < 5) {
LAB_001de2a0:
      bVar1 = (uVar11 - 0x30 & 0xff) < 10;
      if ((!bVar1 && 4 < uVar3) && (bVar1 || uVar3 != 5)) {
        return -1;
      }
      uVar11 = (uint)(byte)__line[2];
      uVar2 = uVar2 - 0x57;
      if (uVar6 < 10) {
        uVar2 = uVar6;
      }
      uVar12 = (char)uVar2 + uVar12 * '\x10';
      pbVar14 = (byte *)(__line + 2);
      if (__line[2] != 0x3a && uVar13 < 5) {
        return -1;
      }
LAB_001de2cc:
      __line = (char *)pbVar14;
      __addr->ether_addr_octet[uVar13] = uVar12;
      pbVar14 = (byte *)__line;
      if (uVar11 != 0) goto LAB_001de368;
    }
    else {
      if (uVar11 == 0 || uVar13 != 5) goto LAB_001de2cc;
      if ((*(ushort *)(lVar16 + (ulong)uVar11 * 2) >> 0xd & 1) == 0) goto LAB_001de2a0;
      __addr->ether_addr_octet[5] = uVar12;
LAB_001de368:
      __line = (char *)(pbVar14 + 1);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 != 6);
  uVar13 = (ulong)(byte)*__line;
  lVar15 = *(long *)(puVar8 + lVar7);
  uVar5 = *(ushort *)(lVar15 + uVar13 * 2);
  while ((uVar5 >> 0xd & 1) != 0) {
    __line = __line + 1;
    uVar13 = (ulong)(byte)*__line;
    uVar5 = *(ushort *)(lVar15 + uVar13 * 2);
  }
  if ((int)uVar13 == 0x23 || (int)uVar13 == 0) {
    return -1;
  }
  bVar4 = *__line;
  uVar13 = (ulong)bVar4;
  if (bVar4 != 0x23 && bVar4 != 0) {
    uVar5 = *(ushort *)(lVar15 + uVar13 * 2);
    while ((uVar5 >> 0xd & 1) == 0) {
      pcVar10 = __hostname + 1;
      *__hostname = (char)uVar13;
      __line = __line + 1;
      bVar4 = *__line;
      uVar13 = (ulong)bVar4;
      __hostname = pcVar10;
      if (bVar4 == 0x23 || bVar4 == 0) break;
      uVar5 = *(ushort *)(*(long *)(puVar8 + lVar7) + uVar13 * 2);
    }
  }
  *__hostname = '\0';
  return 0;
}

