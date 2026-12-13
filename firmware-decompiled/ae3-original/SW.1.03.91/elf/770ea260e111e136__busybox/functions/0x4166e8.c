// 功能：功能未能确认；可见对 strchrnul、strchr 的调用。
// rea decompile_all
// name: FUN_004166e8
// address: 0x4166e8
// body: available
// range: 0x4166e8-0x4169d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004166e8(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte *__ptr;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  void *__ptr_00;
  byte *pbVar12;
  
  if ((*(uint *)(param_1 + 0x28) >> 2 & 1) == 0) {
    if ((DAT_004be484 >> 1 & 1) == 0) {
      pcVar6 = "module %s not found in modules.dep";
      if ((*(uint *)(param_1 + 0x28) & 0x10) != 0) {
        pcVar6 = "module %s is builtin";
      }
      lVar8 = *(long *)(param_1 + 0x30);
      if (lVar8 == 0) {
        lVar8 = *(long *)(param_1 + 0x10);
      }
      FUN_00408420(pcVar6,lVar8);
    }
    iVar2 = -2;
  }
  else {
    if ((DAT_004be484 >> 5 & 1) == 0) {
      uVar3 = FUN_00480aa0(*(undefined8 *)(param_1 + 0x18));
      *(undefined8 *)(param_1 + 0x18) = uVar3;
    }
    bVar1 = true;
    iVar2 = 0;
LAB_00416778:
    do {
      if (*(long *)(param_1 + 0x18) == 0) {
        return iVar2;
      }
      uVar3 = FUN_00480a0c(param_1 + 0x18);
      FUN_00407f5c();
      lVar8 = FUN_00416468();
      if ((DAT_004be484 >> 5 & 1) == 0) {
        __ptr_00 = *(void **)(lVar8 + 0x38);
        *(undefined8 *)(lVar8 + 0x38) = 0;
        uVar4 = *(undefined8 *)(lVar8 + 0x10);
        __ptr = (byte *)FUN_00484248("/proc/cmdline",0);
        if (__ptr != (byte *)0x0) {
          pbVar11 = __ptr;
LAB_00416834:
          pbVar5 = pbVar11;
          do {
            if (*pbVar5 < 0x23) {
              uVar10 = 1L << ((ulong)*pbVar5 & 0x3f);
              if ((uVar10 & 0x100000601) != 0) goto LAB_00416878;
              if ((uVar10 >> 0x22 & 1) != 0) goto code_r0x00416858;
            }
            pbVar5 = pbVar5 + 1;
          } while( true );
        }
        goto LAB_004168ec;
      }
      if ((*(uint *)(lVar8 + 0x28) & 1) == 0) {
        bVar1 = false;
        goto LAB_00416954;
      }
      iVar2 = FUN_00417098(*(undefined8 *)(lVar8 + 0x10),0x80);
      if (iVar2 == 0) {
        bVar1 = false;
        *(uint *)(lVar8 + 0x28) = *(uint *)(lVar8 + 0x28) & 0xfffffffe;
        goto LAB_00416778;
      }
    } while (!bVar1);
    lVar9 = *(long *)(lVar8 + 0x30);
    if (lVar9 == 0) {
      lVar9 = *(long *)(lVar8 + 0x10);
    }
    FUN_0040801c("can\'t unload module \'%s\'",lVar9);
  }
  return iVar2;
code_r0x00416858:
  pbVar5 = (byte *)strchrnul((char *)(pbVar5 + 1),0x22);
  if (*pbVar5 != 0) {
    pbVar5 = pbVar5 + 1;
  }
LAB_00416878:
  if (*pbVar5 == 0) {
    pbVar12 = (byte *)0x0;
  }
  else {
    pbVar12 = pbVar5 + 1;
    *pbVar5 = 0;
  }
  pcVar6 = (char *)FUN_00407d64(pbVar11,uVar4);
  if ((pcVar6 != (char *)0x0) && (*pcVar6 == '.')) {
    pcVar7 = strchr(pcVar6 + 1,0x3d);
    if (pcVar7 != (char *)0x0) {
      __ptr_00 = (void *)FUN_004162ec(__ptr_00,pcVar6 + 1);
    }
  }
  if (pbVar12 == (byte *)0x0) goto LAB_004168e4;
  pbVar11 = pbVar12;
  goto LAB_00416834;
LAB_004168e4:
  free(__ptr);
LAB_004168ec:
  if (param_1 == lVar8) {
    __ptr_00 = (void *)FUN_004162ec(__ptr_00,*(undefined8 *)(DAT_004be038 + 8));
  }
  if ((DAT_004be484 >> 6 & 1) == 0) {
    if ((*(uint *)(lVar8 + 0x28) & 1) == 0) {
      iVar2 = FUN_00416fc0(uVar3,__ptr_00);
      if (iVar2 == 0x11) {
        iVar2 = 0;
      }
      free(__ptr_00);
      if (iVar2 != 0) {
        lVar9 = *(long *)(lVar8 + 0x30);
        if (lVar9 == 0) {
          lVar9 = *(long *)(lVar8 + 0x10);
        }
        uVar4 = FUN_004170c4(iVar2);
        FUN_00408420("can\'t load module %s (%s): %s",lVar9,uVar3,uVar4);
        return iVar2;
      }
      *(uint *)(lVar8 + 0x28) = *(uint *)(lVar8 + 0x28) | 1;
      iVar2 = 0;
      goto LAB_00416778;
    }
  }
  else {
    pcVar6 = "insmod %s/%s/%s\n";
    if (__ptr_00 != (void *)0x0) {
      pcVar6 = "insmod %s/%s/%s %s\n";
    }
    printf(pcVar6,"/lib/modules",DAT_004be038 + 0x9a,uVar3,__ptr_00);
  }
  free(__ptr_00);
LAB_00416954:
  iVar2 = 0;
  goto LAB_00416778;
}

