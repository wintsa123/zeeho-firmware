// 功能：功能未能确认；可见对 getenv、asprintf 的调用。
// rea decompile_all
// name: FUN_0013df0c
// address: 0x13df0c
// body: available
// range: 0x13df0c-0x13e0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0013df0c(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  char *param2;
  int *piVar4;
  FILE *__stream;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_90;
  char *local_88;
  undefined1 auStack_80 [88];
  long local_28;
  
  local_90 = 0;
  param2 = getenv("NLSYSCONFDIR");
  if (param2 == (char *)0x0) {
    param2 = "/etc/libnl";
  }
  iVar3 = asprintf(&local_88,"%s/%s",param2,"pktloc");
  if (iVar3 < 0) {
    uVar6 = 0xfffffffb;
  }
  else {
    iVar3 = FUN_0014c460(local_88,auStack_80);
    if ((iVar3 != 0) || (uVar6 = 0, local_28 != DAT_0016d270)) {
      if (1 < _nl_debug) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        fprintf(_stderr,"DBG<2>%20s:%-4u %s: Reading packet location file \"%s\"\n",
                "lib/route/pktloc.c",0x6e,"read_pktlocs",local_88);
        *piVar4 = iVar3;
      }
      __stream = fopen64(local_88,"re");
      if (__stream == (FILE *)0x0) {
        uVar6 = 0xffffffe3;
      }
      else {
        puVar7 = &DAT_0016d280;
        do {
          puVar9 = puVar7 + -1;
          puVar2 = *(undefined8 **)*puVar9;
          puVar8 = (undefined8 *)*puVar9;
          while (puVar1 = puVar2, puVar8 != puVar9) {
            rtnl_pktloc_put();
            puVar2 = (undefined8 *)*puVar1;
            puVar8 = puVar1;
          }
          puVar7[-1] = puVar9;
          puVar8 = puVar7 + 2;
          *puVar7 = puVar9;
          puVar7 = puVar8;
        } while (puVar8 != &DAT_0016e280);
        iVar3 = FUN_00148664(&local_90);
        if (iVar3 < 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar5 = FUN_001485e0(__stream,0x4000,local_90);
          FUN_001488b0(uVar5,local_90);
          iVar3 = FUN_00149770(local_90);
          if (iVar3 == 0) {
            DAT_0016d270 = local_28;
            uVar6 = 0;
          }
          else {
            uVar6 = 0xffffffe2;
            FUN_0014927c(uVar5,local_90);
          }
          FUN_0014934c(local_90);
        }
        fclose(__stream);
      }
    }
    free(local_88);
  }
  return uVar6;
}

