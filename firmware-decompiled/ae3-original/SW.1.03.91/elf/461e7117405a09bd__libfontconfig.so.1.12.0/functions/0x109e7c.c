// 功能：功能未能确认；可见对 getenv 的调用。
// rea decompile_all
// name: FUN_00109e7c
// address: 0x109e7c
// body: available
// range: 0x109e7c-0x10a04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00109e7c(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  size_t *psVar3;
  undefined8 *__s;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  size_t __size;
  
  psVar3 = (size_t *)FUN_0011d464();
  if (psVar3 == (size_t *)0x0) {
    return (undefined8 *)0x0;
  }
  FUN_0011d5b0(psVar3,0x40);
  iVar1 = FUN_0011d63c(psVar3,param_2);
  if (iVar1 != 0) {
    lVar7 = 0;
    FUN_0011d510(psVar3,param_4,*(int *)(param_4 + 4) << 3);
    do {
      if (*(int *)(param_4 + 4) <= (int)lVar7) {
        iVar1 = FUN_001150c4(psVar3,param_1);
        if (iVar1 != 0) {
          __size = *psVar3;
          __s = malloc(__size);
          if (__s != (undefined8 *)0x0) {
            memset(__s,0,__size);
            psVar3[2] = (size_t)__s;
            *__s = 0x7fc02fc05;
            __s[1] = *psVar3;
            uVar2 = FUN_00108f30(*(undefined8 *)(param_3 + 0x58));
            *(undefined4 *)(__s + 6) = uVar2;
            pcVar4 = getenv("SOURCE_DATE_EPOCH");
            if (pcVar4 == (char *)0x0) {
              uVar5 = *(undefined8 *)(param_3 + 0x60);
            }
            else {
              uVar5 = 0;
            }
            __s[7] = uVar5;
            lVar7 = FUN_0011d670(psVar3,param_2);
            if (lVar7 == 0) goto LAB_0010a044;
            __s[2] = lVar7 - (long)__s;
            lVar7 = FUN_0011d610(psVar3,param_4);
            if (lVar7 == 0) goto LAB_0010a044;
            __s[3] = lVar7 - (long)__s;
            lVar8 = 0;
            *(undefined4 *)(__s + 4) = *(undefined4 *)(param_4 + 4);
            goto LAB_00109f9c;
          }
        }
        break;
      }
      lVar8 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      iVar1 = FUN_0011d63c(psVar3,*(undefined8 *)(*(long *)(param_4 + 0x10) + lVar8));
    } while (iVar1 != 0);
  }
  goto LAB_0010a008;
LAB_00109f9c:
  if (*(int *)(param_4 + 4) <= (int)lVar8) goto code_r0x00109fa8;
  lVar6 = FUN_0011d670(psVar3,*(undefined8 *)(*(long *)(param_4 + 0x10) + lVar8 * 8));
  if (lVar6 == 0) goto LAB_0010a044;
  *(long *)(lVar7 + lVar8 * 8) = lVar6 - lVar7;
  lVar8 = lVar8 + 1;
  goto LAB_00109f9c;
code_r0x00109fa8:
  lVar7 = FUN_00115148(psVar3,param_1);
  if (lVar7 != 0) {
    __s[5] = lVar7 - (long)__s;
    FUN_0011d4ac(psVar3);
    FUN_00108b20(__s,0);
    return __s;
  }
LAB_0010a044:
  free(__s);
LAB_0010a008:
  FUN_0011d4ac(psVar3);
  return (undefined8 *)0x0;
}

