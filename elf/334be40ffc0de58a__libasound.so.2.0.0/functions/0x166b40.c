// 功能：功能未能确认；可见对 snd_ctl_hw_open、__errno_location 的调用。
// rea decompile_all
// name: snd_pcm_query_chmaps_from_hw
// address: 0x166b40
// body: available
// range: 0x166b40-0x166daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * snd_pcm_query_chmaps_from_hw
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  undefined8 uVar8;
  char *pcVar9;
  code *pcVar10;
  long lVar11;
  undefined8 local_2048;
  undefined8 local_2040;
  undefined8 uStack_2038;
  undefined8 local_2030;
  undefined8 uStack_2028;
  undefined8 local_2020;
  undefined8 uStack_2018;
  undefined8 local_2010;
  undefined8 uStack_2008;
  int local_2000;
  int local_1ffc;
  int local_1ff8 [2046];
  
  local_2040 = 0;
  uStack_2038 = 0;
  local_2030 = 0;
  uStack_2028 = 0;
  local_2020 = 0;
  uStack_2018 = 0;
  local_2010 = 0;
  uStack_2008 = 0;
  iVar4 = snd_ctl_hw_open(&local_2048,0,param_1,0);
  pcVar10 = (code *)snd_err_msg;
  if (iVar4 < 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    pcVar9 = "Cannot open the associated CTL\n";
    uVar8 = 0x4c7;
  }
  else {
    FUN_001648bc(&local_2040,param_2,param_3,param_4);
    piVar5 = &local_2000;
    iVar4 = snd_ctl_elem_tlv_read(local_2048,&local_2040,piVar5,0x2000);
    snd_ctl_close(local_2048);
    pcVar10 = (code *)snd_err_msg;
    if (-1 < iVar4) {
      if (local_2000 == 0) {
        piVar5 = local_1ff8;
        iVar4 = 0;
        for (; 0 < local_1ffc; local_1ffc = (local_1ffc + -8) - *puVar1) {
          iVar3 = *piVar5;
          if (2 < iVar3 - 0x101U) {
            piVar5 = __errno_location();
            uVar8 = 0x4ea;
            iVar4 = *piVar5;
            goto LAB_00166ca0;
          }
          puVar1 = (uint *)(piVar5 + 1);
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + ((*puVar1 >> 2) + 2);
        }
        piVar5 = local_1ff8;
      }
      else {
        if (2 < local_2000 - 0x101U) {
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          uVar8 = 0x4dd;
          iVar3 = local_2000;
LAB_00166ca0:
          (*pcVar10)("pcm_hw.c",uVar8,"snd_pcm_query_chmaps_from_hw",iVar4,"Invalid TLV type %d\n",
                     iVar3);
          return (void *)0x0;
        }
        iVar4 = 1;
      }
      pvVar6 = calloc((long)(iVar4 + 1),8);
      if (pvVar6 == (void *)0x0) {
        return (void *)0x0;
      }
      lVar11 = 0;
      while( true ) {
        if (iVar4 <= (int)lVar11) {
          return pvVar6;
        }
        uVar2 = piVar5[1];
        piVar7 = malloc((ulong)(uVar2 + 8));
        *(int **)((long)pvVar6 + lVar11 * 8) = piVar7;
        lVar11 = lVar11 + 1;
        if (piVar7 == (int *)0x0) break;
        *piVar7 = *piVar5 + -0x100;
        piVar7[1] = uVar2 >> 2;
        memcpy(piVar7 + 2,piVar5 + 2,(ulong)uVar2);
        piVar5 = piVar5 + ((uVar2 >> 2) + 2);
      }
      snd_pcm_free_chmaps(pvVar6);
      return (void *)0x0;
    }
    piVar5 = __errno_location();
    pcVar9 = "Cannot read Channel Map TLV\n";
    uVar8 = 0x4cf;
    iVar4 = *piVar5;
  }
  (*pcVar10)("pcm_hw.c",uVar8,"snd_pcm_query_chmaps_from_hw",iVar4,pcVar9);
  return (void *)0x0;
}

