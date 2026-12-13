// 功能：功能未能确认；可见对 fopen64、fileno 的调用。
// rea decompile_all
// name: FUN_001c4b80
// address: 0x1c4b80
// body: available
// range: 0x1c4b80-0x1c4da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001c4b80(void)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  FILE *__stream;
  byte *__s;
  char *pcVar6;
  byte bVar7;
  byte *pbVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_80 [48];
  ulong local_50;
  
  free(DAT_00249d78);
  DAT_00249d78 = (undefined8 *)0x0;
  free(DAT_00249d80);
  DAT_00249d80 = (byte *)0x0;
  __stream = fopen64("/etc/shells","rce");
  if (__stream != (FILE *)0x0) {
    iVar5 = fileno(__stream);
    iVar5 = __fxstat(0,iVar5,(stat *)auStack_80);
    if ((iVar5 != -1) && (local_50 < 0x5ffffffffffffffe)) {
      __s = malloc(local_50 + 3);
      DAT_00249d80 = __s;
      if (__s != (byte *)0x0) {
        DAT_00249d78 = malloc(((long)local_50 / 3) * 8);
        if (DAT_00249d78 != (undefined8 *)0x0) {
          puVar4 = PTR_00246dc8;
          lVar3 = tpidr_el0;
          pbVar8 = __s;
          puVar10 = DAT_00249d78;
          do {
            pcVar6 = fgets_unlocked((char *)__s,(int)(local_50 + 3) - ((int)__s - (int)pbVar8),
                                    __stream);
            if (pcVar6 == (char *)0x0) {
              *puVar10 = 0;
              fclose(__stream);
              return DAT_00249d78;
            }
            bVar7 = *__s;
            puVar11 = puVar10;
            if (bVar7 != 0x23 && bVar7 != 0x2f) {
              do {
                if (bVar7 == 0) goto LAB_001c4d4c;
                __s = __s + 1;
                bVar7 = *__s;
              } while (bVar7 != 0x23 && bVar7 != 0x2f);
            }
            if ((bVar7 != 0x23 && bVar7 != 0) && (bVar7 = __s[1], bVar7 != 0)) {
              bVar1 = *__s;
              puVar11 = puVar10 + 1;
              lVar9 = *(long *)(puVar4 + lVar3);
              uVar2 = *(ushort *)(lVar9 + (ulong)bVar1 * 2);
              *puVar10 = __s;
              pbVar8 = __s;
              if ((bVar1 != 0x23 && bVar1 != 0) && (uVar2 & 0x2000) == 0) {
                while (__s = pbVar8 + 1,
                      (bVar7 != 0x23 && bVar7 != 0) &&
                      (*(ushort *)(lVar9 + (ulong)bVar7 * 2) & 0x2000) == 0) {
                  bVar7 = pbVar8[2];
                  pbVar8 = __s;
                }
              }
              *__s = 0;
              __s = __s + 1;
            }
LAB_001c4d4c:
            pbVar8 = DAT_00249d80;
            puVar10 = puVar11;
          } while( true );
        }
        free(__s);
        DAT_00249d80 = (byte *)0x0;
      }
    }
    fclose(__stream);
  }
  DAT_00249d60 = "/bin/sh";
  DAT_00249d68 = "/bin/csh";
  return &DAT_00249d60;
}

