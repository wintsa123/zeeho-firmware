// 功能：功能未能确认；可见对 setttyent、fgets_unlocked 的调用。
// rea decompile_all
// name: getttyent
// address: 0x1c4740
// body: available
// range: 0x1c4740-0x1c4adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * getttyent(void)

{
  ushort uVar1;
  long lVar2;
  undefined *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  FILE *__stream;
  undefined8 *puVar12;
  char cVar13;
  
  if ((DAT_00249cc0 != (FILE *)0x0) || (iVar7 = setttyent(), iVar7 != 0)) {
    puVar3 = PTR_00246dc8;
    lVar2 = tpidr_el0;
    __stream = DAT_00249cc0;
    while (pcVar8 = fgets_unlocked((char *)&DAT_00249cc8,100,__stream), pcVar8 != (char *)0x0) {
      while (pcVar8 = strchr((char *)&DAT_00249cc8,10), pcVar8 != (char *)0x0) {
        uVar10 = (ulong)DAT_00249cc8;
        uVar1 = *(ushort *)(*(long *)(puVar3 + lVar2) + uVar10 * 2);
        pbVar6 = &DAT_00249cc9;
        pbVar5 = &DAT_00249cc8;
        while (pbVar4 = pbVar6, (uVar1 >> 0xd & 1) != 0) {
          uVar10 = (ulong)*pbVar4;
          pbVar6 = pbVar4 + 1;
          pbVar5 = pbVar4;
          uVar1 = *(ushort *)(*(long *)(puVar3 + lVar2) + uVar10 * 2);
        }
        if ((int)uVar10 != 0x23 && (int)uVar10 != 0) {
          DAT_00249cb8 = '\0';
          puVar12 = &DAT_00249d30;
          DAT_00249d30 = pbVar5;
          pcVar8 = (char *)FUN_001c45b8(pbVar5);
          puVar12[1] = pcVar8;
          if (*pcVar8 == '\0') {
            puVar12[1] = 0;
            puVar12[2] = 0;
          }
          else {
            pcVar8 = (char *)FUN_001c45b8();
            puVar12[2] = pcVar8;
            if (*pcVar8 == '\0') {
              puVar12[2] = 0;
            }
            else {
              pcVar8 = (char *)FUN_001c45b8();
            }
          }
          DAT_00249d48 = 0;
          DAT_00249d50 = (char *)0x0;
          cVar13 = *pcVar8;
          if (cVar13 == '\0') goto LAB_001c4960;
          goto LAB_001c4900;
        }
LAB_001c47e0:
        pcVar8 = fgets_unlocked((char *)&DAT_00249cc8,100,DAT_00249cc0);
        if (pcVar8 == (char *)0x0) {
          return (undefined8 *)0x0;
        }
      }
      pcVar8 = DAT_00249cc0->_IO_read_end;
      pcVar11 = DAT_00249cc0->_IO_read_ptr;
      __stream = DAT_00249cc0;
      if (pcVar8 <= DAT_00249cc0->_IO_read_ptr) goto LAB_001c4848;
      while( true ) {
        pcVar9 = pcVar11 + 1;
        __stream->_IO_read_ptr = pcVar9;
        if (*pcVar11 == '\n') break;
        while (pcVar11 = pcVar9, pcVar8 <= pcVar9) {
LAB_001c4848:
          iVar7 = __uflow(__stream);
          if (iVar7 == 10 || iVar7 == -1) goto LAB_001c47e0;
          pcVar9 = DAT_00249cc0->_IO_read_ptr;
          __stream = DAT_00249cc0;
          pcVar8 = DAT_00249cc0->_IO_read_end;
        }
      }
    }
  }
  return (undefined8 *)0x0;
LAB_001c4900:
  iVar7 = strncmp(pcVar8,"off",3);
  if ((iVar7 == 0) &&
     ((*(ushort *)(*(long *)(puVar3 + lVar2) + (ulong)(byte)pcVar8[3] * 2) >> 0xd & 1) != 0)) {
    DAT_00249d48 = DAT_00249d48 & 0xfffffffe;
  }
  else {
    iVar7 = strncmp(pcVar8,"on",2);
    if ((iVar7 == 0) &&
       ((*(ushort *)(*(long *)(puVar3 + lVar2) + (ulong)(byte)pcVar8[2] * 2) >> 0xd & 1) != 0)) {
      DAT_00249d48 = DAT_00249d48 | 1;
      pcVar8 = (char *)FUN_001c45b8(pcVar8);
      cVar13 = *pcVar8;
      goto joined_r0x001c4958;
    }
    iVar7 = strncmp(pcVar8,"secure",6);
    if ((iVar7 == 0) &&
       ((*(ushort *)(*(long *)(puVar3 + lVar2) + (ulong)(byte)pcVar8[6] * 2) >> 0xd & 1) != 0)) {
      DAT_00249d48 = DAT_00249d48 | 2;
      goto LAB_001c48ec;
    }
    iVar7 = strncmp(pcVar8,"window",6);
    if ((iVar7 != 0) || (pcVar8[6] != '=')) {
      pcVar11 = pcVar8;
      if (!(DAT_00249cb8 != '#' && cVar13 != '#')) goto LAB_001c4a50;
      goto LAB_001c496c;
    }
    DAT_00249d50 = strchr(pcVar8,0x3d);
    if (DAT_00249d50 != (char *)0x0) {
      DAT_00249d50 = DAT_00249d50 + 1;
    }
  }
LAB_001c48ec:
  pcVar8 = (char *)FUN_001c45b8(pcVar8);
  cVar13 = *pcVar8;
joined_r0x001c4958:
  if (cVar13 == '\0') goto LAB_001c4960;
  goto LAB_001c4900;
LAB_001c4960:
  pcVar11 = pcVar8;
  if (DAT_00249cb8 == '#') {
LAB_001c4a50:
    do {
      cVar13 = pcVar8[1];
      pcVar11 = pcVar8 + 1;
      if (cVar13 != ' ' && cVar13 != '\t') break;
      pcVar8 = pcVar8 + 2;
      pcVar11 = pcVar8;
    } while (*pcVar8 == ' ' || *pcVar8 == '\t');
  }
LAB_001c496c:
  DAT_00249d58 = pcVar11;
  if (*pcVar11 == '\0') {
    DAT_00249d58 = (char *)0x0;
  }
  pcVar8 = strchr(pcVar11,10);
  if (pcVar8 == (char *)0x0) {
    return &DAT_00249d30;
  }
  *pcVar8 = '\0';
  return &DAT_00249d30;
}

