// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcmp 的调用。
// rea decompile_all
// name: FUN_00126030
// address: 0x126030
// body: available
// range: 0x126030-0x1262b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00126030(undefined8 *param_1,size_t *param_2,int param_3,undefined4 param_4,undefined8 param_5,
            undefined *param_6,long param_7)

{
  void *__s2;
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *__s1;
  void *__dest;
  ulong uVar9;
  ulong uVar10;
  size_t __n;
  char *local_8;
  
  *param_1 = 0;
  local_8 = (char *)0x0;
  if (param_6 == (undefined *)0x0 || param_7 == 0) {
    param_6 = &DAT_00193a4d;
    param_7 = 0;
  }
  uVar8 = FUN_0011fe00(param_4);
  uVar8 = uVar8 & 0xffffffff;
  __s1 = (void *)FUN_0010ef94(uVar8);
  if (__s1 == (void *)0x0) {
    uVar4 = gpg_err_code_from_syserror();
    return uVar4;
  }
  uVar9 = (ulong)(param_3 + 7U >> 3);
  FUN_0011f614(param_4,__s1,param_6,param_7);
  iVar5 = FUN_00166324(&local_8,0,param_5,uVar9);
  if (iVar5 == 0) {
    if ((uVar8 + 1) * 2 <= uVar9) {
      __dest = (void *)FUN_0010efb8(uVar9 - 1);
      pcVar3 = local_8;
      if (__dest == (void *)0x0) {
        uVar4 = gpg_err_code_from_syserror();
        FUN_0010f0e4(local_8);
        FUN_0010f0e4(__s1);
        return uVar4;
      }
      uVar10 = (uVar9 - 1) - uVar8;
      __s2 = (void *)((long)__dest + uVar8);
      pcVar1 = local_8 + uVar8 + 1;
      iVar5 = FUN_001255d4(__dest,uVar8,pcVar1,uVar10,param_4);
      for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1) {
        *(byte *)((long)__dest + uVar9) = *(byte *)((long)__dest + uVar9) ^ pcVar3[uVar9 + 1];
      }
      iVar6 = FUN_001255d4(__s2,uVar10,__dest,uVar8,param_4);
      for (uVar9 = 0; uVar9 != uVar10; uVar9 = uVar9 + 1) {
        *(byte *)((long)__s2 + uVar9) = *(byte *)((long)__s2 + uVar9) ^ pcVar1[uVar9];
      }
      iVar7 = memcmp(__s1,__s2,uVar8);
      bVar2 = iVar7 != 0 || (iVar6 != 0 || iVar5 != 0);
      for (; uVar8 < uVar9; uVar8 = uVar8 + 1) {
        if (*(char *)((long)__s2 + uVar8) == '\x01') goto LAB_001261f0;
      }
      bVar2 = uVar9 == uVar8 || bVar2;
LAB_001261f0:
      if (*local_8 != '\0') {
        bVar2 = true;
      }
      FUN_0010f0e4(__s1);
      FUN_0010f0e4(local_8);
      if (!bVar2) {
        __n = uVar9 - (uVar8 + 1);
        memmove(__dest,(void *)((long)__s2 + uVar8 + 1),__n);
        *param_1 = __dest;
        *param_2 = __n;
        iVar5 = FUN_0010fc48(1);
        if (iVar5 != 0) {
          FUN_0010e1e8("value extracted from OAEP encoded data",*param_1,*param_2);
        }
        return 0;
      }
      goto LAB_00126108;
    }
    FUN_0010f0e4(local_8);
  }
  __dest = __s1;
LAB_00126108:
  FUN_0010f0e4(__dest);
  return 0x9b;
}

