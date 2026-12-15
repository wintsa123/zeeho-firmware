// 功能：功能未能确认；可见将 0 写入 _DAT_00529cc8 的操作。
// rea decompile_all
// name: FUN_00467f48
// address: 0x467f48
// body: available
// range: 0x467f48-0x4682eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467f48(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  int iVar16;
  char *pcVar17;
  char *local_118;
  undefined8 local_108;
  byte local_100;
  byte local_ff [255];
  
  _DAT_00529cc8 = 0;
  DAT_00529cd0 = 0;
  DAT_00529cd8 = 0;
  _DAT_00529ce0 = 0;
  DAT_00529ce8 = 0;
  DAT_00529cf0 = 0;
  DAT_00529cf8 = 0;
  DAT_00529d00 = 0;
  _DAT_00529d08 = 0;
  pcVar5 = (char *)FUN_0041a800("RESOLV_HOST_CONF");
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "/etc/host.conf";
  }
  puVar6 = (uint *)FUN_0042a8d8(pcVar5,&DAT_004eca28);
  if (puVar6 != (uint *)0x0) {
    lVar11 = tpidr_el0;
    iVar16 = 0;
    *puVar6 = *puVar6 | 0x8000;
    local_118 = "%s: line %d: bad command `%s\'\n";
LAB_00467fd8:
    lVar7 = FUN_0042eea8(&local_100,0x100,puVar6);
    if (lVar7 != 0) {
LAB_00467fec:
      iVar16 = iVar16 + 1;
      pbVar13 = &local_100;
      puVar8 = (undefined1 *)FUN_00402160(&local_100,10);
      *puVar8 = 0;
      uVar12 = (ulong)local_100;
      lVar7 = *(long *)((undefined *)0x60 + lVar11);
      uVar3 = *(ushort *)(lVar7 + uVar12 * 2);
      while ((uVar3 >> 0xd & 1) != 0) {
        pbVar13 = pbVar13 + 1;
        uVar12 = (ulong)*pbVar13;
        uVar3 = *(ushort *)(lVar7 + uVar12 * 2);
      }
      if ((int)uVar12 == 0 || (int)uVar12 == 0x23) goto LAB_00467fd8;
      bVar1 = *pbVar13;
      pbVar14 = pbVar13;
      if (bVar1 == 0) {
        lVar15 = 0;
      }
      else if ((bVar1 == 0x23 || bVar1 == 0x2c) ||
               (*(ushort *)(lVar7 + (ulong)(uint)bVar1 * 2) & 0x2000) != 0) {
        lVar15 = 0;
      }
      else {
        do {
          pbVar14 = pbVar14 + 1;
          bVar1 = *pbVar14;
          if (bVar1 == 0) break;
        } while ((bVar1 != 0x2c && bVar1 != 0x23) &&
                 (*(ushort *)(lVar7 + (ulong)bVar1 * 2) & 0x2000) == 0);
        lVar15 = (long)pbVar14 - (long)pbVar13;
      }
      pcVar17 = "order";
LAB_00468098:
      iVar4 = FUN_0043b0e8(pbVar13,pcVar17,lVar15);
      if ((iVar4 != 0) || (lVar9 = FUN_00401240(pcVar17), lVar9 != lVar15)) goto LAB_004680bc;
      uVar3 = *(ushort *)(lVar7 + (ulong)*pbVar14 * 2);
      while ((uVar3 >> 0xd & 1) != 0) {
        pbVar14 = pbVar14 + 1;
        uVar3 = *(ushort *)(lVar7 + (ulong)*pbVar14 * 2);
      }
      cVar2 = pcVar17[0xb];
      if (cVar2 == '\x01') {
        pbVar13 = (byte *)FUN_00467b08(pcVar5,iVar16,pbVar14);
      }
      else if (cVar2 == '\x02') {
        pbVar13 = (byte *)FUN_00467d18(pbVar14);
      }
      else {
        if (cVar2 != '\x03') goto LAB_00467fd8;
        pbVar13 = (byte *)FUN_00467e50(pcVar5,iVar16,pbVar14,*(undefined4 *)(pcVar17 + 0xc));
      }
      if (pbVar13 != (byte *)0x0) {
        bVar1 = *pbVar13;
        uVar12 = (ulong)bVar1;
        if (bVar1 != 0) {
          lVar7 = *(long *)((undefined *)0x60 + lVar11);
          uVar3 = *(ushort *)(lVar7 + (ulong)(uint)bVar1 * 2);
          while ((uVar3 >> 0xd & 1) != 0) {
            pbVar13 = pbVar13 + 1;
            uVar12 = (ulong)*pbVar13;
            if (*pbVar13 == 0) goto LAB_00467fd8;
            uVar3 = *(ushort *)(lVar7 + uVar12 * 2);
          }
          if ((int)uVar12 != 0x23) {
            pcVar17 = "%s: line %d: ignoring trailing garbage `%s\'\n";
            goto LAB_004680d0;
          }
        }
      }
      goto LAB_00467fd8;
    }
LAB_00468128:
    FUN_0042a198(puVar6);
  }
  lVar11 = FUN_0041a800("RESOLV_SPOOF_CHECK");
  if (lVar11 != 0) {
    FUN_00467d18();
  }
  lVar11 = FUN_0041a800("RESOLV_MULTI");
  if (lVar11 != 0) {
    FUN_00467e50("RESOLV_MULTI",1,lVar11,0x10);
  }
  lVar11 = FUN_0041a800("RESOLV_REORDER");
  if (lVar11 != 0) {
    FUN_00467e50("RESOLV_REORDER",1,lVar11,8);
  }
  lVar11 = FUN_0041a800("RESOLV_ADD_TRIM_DOMAINS");
  if (lVar11 != 0) {
    FUN_00467b08("RESOLV_ADD_TRIM_DOMAINS",1,lVar11);
  }
  lVar11 = FUN_0041a800("RESOLV_OVERRIDE_TRIM_DOMAINS");
  if (lVar11 != 0) {
    _DAT_00529ce0 = _DAT_00529ce0 & 0xffffffff00000000;
    FUN_00467b08("RESOLV_OVERRIDE_TRIM_DOMAINS",1,lVar11);
  }
  _DAT_00529cc8 = CONCAT44(DAT_00529cc8_4,1);
  return;
LAB_004680bc:
  pcVar17 = pcVar17 + 0x10;
  if (pcVar17 == "%s: line %d: cannot specify more than %d trim domains") goto code_r0x004680c8;
  goto LAB_00468098;
code_r0x004680c8:
  pcVar17 = local_118;
LAB_004680d0:
  uVar10 = FUN_00415540(&DAT_005047d0,pcVar17,5);
  iVar4 = FUN_00429770(&local_108,uVar10,pcVar5,iVar16,pbVar13);
  if (iVar4 < 0) goto LAB_00467fd8;
  FUN_0042a040(0,"%s",local_108);
  FUN_00437fd0(local_108);
  lVar7 = FUN_0042eea8(&local_100,0x100,puVar6);
  if (lVar7 == 0) goto LAB_00468128;
  goto LAB_00467fec;
}

