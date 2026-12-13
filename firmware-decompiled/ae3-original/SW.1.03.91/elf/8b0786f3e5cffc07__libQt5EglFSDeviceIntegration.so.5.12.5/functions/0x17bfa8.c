// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0017bfa8
// address: 0x17bfa8
// body: available
// range: 0x17bfa8-0x17c183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017bfa8(long param_1,long *param_2)

{
  char *__s1;
  ulong uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  undefined8 *puVar9;
  int local_8c;
  undefined8 local_88 [4];
  uint local_68;
  uint uStack_64;
  undefined8 local_60 [12];
  
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  piVar5 = *(int **)(param_1 + 0x350);
  local_8c = FUN_001787b8(param_1,&local_68);
  if ((local_8c == 0) &&
     (puVar3 = (uint *)FUN_00141510(uVar4,(ulong)local_68 * 0x30 + 0x20,&local_8c), local_8c == 0))
  {
    puVar8 = puVar3 + 8;
    *puVar3 = local_68;
    puVar3[1] = uStack_64;
    uVar1 = (ulong)local_68;
    puVar9 = local_60;
    puVar3[2] = 0;
    *(uint **)(puVar3 + 4) = puVar8;
    puVar3[6] = 0;
    puVar3[7] = 0;
    for (; puVar8 != puVar3 + uVar1 * 0xc + 8; puVar8 = puVar8 + 0xc) {
      __s1 = (char *)*puVar9;
      lVar6 = puVar9[1];
      *(char **)puVar8 = __s1;
      *(long *)(puVar8 + 2) = lVar6 * 0x10000;
      lVar7 = puVar9[2];
      *(long *)(puVar8 + 6) = lVar7 * 0x10000;
      *(long *)(puVar8 + 4) = (lVar6 * 0x10000 + lVar7 * 0x10000) / 2;
      puVar8[10] = 0xffffffff;
      puVar8[8] = 0xffffffff;
      puVar8[9] = 0;
      if (__s1 != (char *)0x0) {
        iVar2 = strcmp(__s1,"Weight");
        if (iVar2 == 0) {
          puVar8[8] = 0x77676874;
          puVar8[9] = 0;
        }
        else {
          iVar2 = strcmp(__s1,"Width");
          if (iVar2 == 0) {
            puVar8[8] = 0x77647468;
            puVar8[9] = 0;
          }
          else {
            iVar2 = strcmp(__s1,"OpticalSize");
            if (iVar2 == 0) {
              puVar8[8] = 0x6f70737a;
              puVar8[9] = 0;
            }
          }
        }
      }
      puVar9 = puVar9 + 3;
    }
    if (*piVar5 == 1 << (ulong)(piVar5[1] & 0x1f)) {
      FUN_0017bcec(*(undefined8 *)(piVar5 + 0x44),local_88);
      piVar5 = piVar5 + 0x2a;
      for (lVar6 = 0; (uint)lVar6 < local_68; lVar6 = lVar6 + 1) {
        lVar7 = *(long *)(puVar3 + 4);
        uVar4 = FUN_0017b570(piVar5,local_88[lVar6]);
        *(undefined8 *)(lVar7 + lVar6 * 0x30 + 0x10) = uVar4;
        piVar5 = piVar5 + 6;
      }
    }
    *param_2 = (long)puVar3;
  }
  return local_8c;
}

