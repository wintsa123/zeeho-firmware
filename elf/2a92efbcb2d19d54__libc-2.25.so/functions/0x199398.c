// 功能：功能未能确认；可见对 readdir64、closedir 的调用。
// rea decompile_all
// name: FUN_00199398
// address: 0x199398
// body: available
// range: 0x199398-0x19952f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00199398(DIR *param_1,undefined8 *param_2,code *param_3,__compar_fn_t param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  size_t sVar5;
  int iVar6;
  dirent64 *__src;
  void *pvVar7;
  void *pvVar8;
  void *__ptr;
  size_t sVar9;
  size_t sVar10;
  DIR *local_18;
  void *local_10;
  size_t local_8;
  
  if (param_1 == (DIR *)0x0) {
    return 0xffffffff;
  }
  puVar4 = PTR_00246e40;
  lVar3 = tpidr_el0;
  __ptr = (void *)0x0;
  uVar1 = *(undefined4 *)(puVar4 + lVar3);
  sVar9 = 0;
  local_10 = (void *)0x0;
  local_8 = 0;
  *(undefined4 *)(puVar4 + lVar3) = 0;
  local_18 = param_1;
LAB_001993f0:
                    /* try { // try from 001993f8 to 00199507 has its CatchHandler @ 00199530 */
  __src = readdir64(param_1);
  do {
    if (__src == (dirent64 *)0x0) {
LAB_00199460:
      if (*(int *)(puVar4 + lVar3) != 0) {
        FUN_00199338(&local_18);
        return 0xffffffff;
      }
      closedir(param_1);
      if (param_4 != (__compar_fn_t)0x0) {
        qsort(__ptr,local_8,8,param_4);
      }
      *param_2 = __ptr;
      if (-1 < (int)local_8) {
        *(undefined4 *)(puVar4 + lVar3) = uVar1;
      }
      return local_8 & 0xffffffff;
    }
    if (param_3 == (code *)0x0) {
      *(undefined4 *)(puVar4 + lVar3) = 0;
    }
    else {
      iVar6 = (*param_3)();
      *(undefined4 *)(puVar4 + lVar3) = 0;
      if (iVar6 == 0) goto LAB_001993f0;
    }
    sVar5 = local_8;
    pvVar8 = __ptr;
    sVar10 = sVar9;
    if (local_8 == sVar9) {
      if (sVar9 == 0) {
        sVar9 = 0x50;
        sVar10 = 10;
      }
      else {
        sVar10 = sVar9 << 1;
        sVar9 = sVar9 << 4;
      }
      pvVar8 = realloc(__ptr,sVar9);
      if (pvVar8 == (void *)0x0) goto LAB_00199460;
      local_10 = pvVar8;
    }
    uVar2 = __src->d_reclen;
    pvVar7 = malloc((ulong)uVar2);
    __ptr = pvVar8;
    if (pvVar7 == (void *)0x0) goto LAB_00199460;
    local_8 = sVar5 + 1;
    pvVar7 = memcpy(pvVar7,__src,(ulong)uVar2);
    *(void **)((long)pvVar8 + sVar5 * 8) = pvVar7;
    __src = readdir64(param_1);
    sVar9 = sVar10;
  } while( true );
}

