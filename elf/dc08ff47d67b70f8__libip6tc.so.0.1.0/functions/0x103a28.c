// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: FUN_00103a28
// address: 0x103a28
// body: available
// range: 0x103a28-0x103e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8184eef80620e9ea7d6d56c106d0bb373747efb0397ebb49e34a1568cd588019
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103e2c to 0x101970 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00103a28(undefined8 param_1,void *param_2,long param_3,long param_4,char param_5)

{
  void *__dest;
  undefined8 *__s2;
  byte bVar1;
  ushort uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  void *__ptr;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  
  DAT_001152f8 = ip6tc_delete_entry;
  lVar7 = FUN_00102e20(param_1,param_4);
  if (lVar7 != 0) {
    __ptr = (void *)FUN_00101ccc(lVar7,*(undefined2 *)((long)param_2 + 0x8e));
    if (__ptr == (void *)0x0) {
      piVar8 = __errno_location();
      iVar5 = 0xc;
      goto LAB_00103a9c;
    }
    __dest = (void *)((long)__ptr + 0x40);
    memcpy(__dest,param_2,(ulong)*(ushort *)((long)param_2 + 0x8e));
    *(undefined4 *)((long)__ptr + 0x18) = 0;
    iVar5 = FUN_0010337c(param_4,__ptr,param_5);
    uVar17 = 0;
    if (iVar5 == 0) {
LAB_00103af4:
      free(__ptr);
      return uVar17;
    }
    iVar5 = *(int *)((long)__ptr + 0x28);
    if ((iVar5 == 3) && (lVar9 = *(long *)((long)__ptr + 0x30), lVar9 != 0)) {
      *(int *)(lVar9 + 0x34) = *(int *)(lVar9 + 0x34) + -1;
    }
    for (puVar18 = *(undefined8 **)(lVar7 + 0x60); puVar18 != (undefined8 *)(lVar7 + 0x60);
        puVar18 = (undefined8 *)*puVar18) {
      __s2 = puVar18 + 8;
      iVar6 = memcmp(__dest,__s2,0x10);
      if ((((iVar6 == 0) &&
           (iVar6 = memcmp((void *)((long)__ptr + 0x50),puVar18 + 10,0x10), iVar6 == 0)) &&
          (iVar6 = memcmp((void *)((long)__ptr + 0x60),puVar18 + 0xc,0x10), iVar6 == 0)) &&
         ((iVar6 = memcmp((void *)((long)__ptr + 0x70),puVar18 + 0xe,0x10), iVar6 == 0 &&
          ((*(ulong *)((long)__ptr + 0xc0) & 0xffffffffff) == (puVar18[0x18] & 0xffffffffff))))) {
        pbVar10 = (byte *)((long)__ptr + 0x80);
        pbVar12 = (byte *)(puVar18 + 0x10);
        do {
          bVar1 = pbVar10[0x20];
          if (((bVar1 != pbVar12[0x20]) || ((bVar1 & *pbVar10) != (bVar1 & *pbVar12))) ||
             ((bVar1 = pbVar10[0x30], bVar1 != pbVar12[0x30] ||
              ((bVar1 & pbVar10[0x10]) != (bVar1 & pbVar12[0x10]))))) goto LAB_00103c78;
          pbVar10 = pbVar10 + 1;
          pbVar12 = pbVar12 + 1;
        } while ((byte *)((long)__ptr + 0x90) != pbVar10);
        if (*(int *)((long)__ptr + 0xcc) != *(int *)((long)puVar18 + 0xcc)) goto LAB_00103c78;
        uVar2 = *(ushort *)((long)__ptr + 0xcc);
        uVar13 = (ulong)uVar2;
        lVar9 = param_3 + 0xa8;
        for (uVar14 = 0xa8; uVar14 < uVar2; uVar14 = uVar14 + uVar15) {
          uVar11 = (ulong)uVar14;
          lVar3 = uVar11 - ((long)__ptr + 0xe8);
          uVar15 = (uint)*(ushort *)((long)__dest + uVar11);
          if ((*(ushort *)((long)puVar18 + (long)__dest + lVar3 + 0xe8) != uVar15) ||
             (iVar6 = strcmp((char *)((long)__dest + uVar11 + 2),
                             (char *)((long)puVar18 + (long)__dest + lVar3 + 0xea)), iVar6 != 0))
          goto LAB_00103c78;
          uVar16 = 0;
          while( true ) {
            if ((ulong)uVar15 - 0x20 <= uVar16) break;
            if (((*(byte *)((long)__dest + uVar16 + uVar11 + 0x20) ^
                 *(byte *)((long)puVar18 + (long)__dest + uVar16 + lVar3 + 0x108)) &
                *(byte *)(lVar9 + uVar16 + 0x20)) != 0) goto LAB_00103c78;
            uVar16 = (ulong)((int)uVar16 + 1);
          }
          lVar9 = lVar9 + uVar16 + 0x20;
        }
        if ((lVar9 + 0x20 == 0) || (iVar5 != *(int *)(puVar18 + 5))) goto LAB_00103c78;
        uVar11 = (ulong)*(ushort *)((long)puVar18 + 0xcc);
        switch(iVar5) {
        case 0:
          bVar4 = *(int *)((long)__dest + uVar13 + 0x20) == *(int *)((long)__s2 + uVar11 + 0x20);
          break;
        case 1:
          uVar2 = *(ushort *)((long)__s2 + uVar11);
          if ((uVar2 == *(ushort *)((long)__dest + uVar13)) &&
             (iVar6 = strcmp((char *)((long)__dest + uVar13 + 2),(char *)((long)__s2 + uVar11 + 2)),
             iVar6 == 0)) {
            uVar16 = 0;
            while( true ) {
              if ((ulong)uVar2 - 0x20 <= uVar16) goto switchD_00103d5c_caseD_2;
              if (((*(byte *)((long)__dest + uVar16 + uVar13 + 0x20) ^
                   *(byte *)((long)__s2 + uVar16 + uVar11 + 0x20)) &
                  *(byte *)(lVar9 + 0x20 + uVar16)) != 0) break;
              uVar16 = (ulong)((int)uVar16 + 1);
            }
          }
          goto LAB_00103c78;
        case 2:
          goto switchD_00103d5c_caseD_2;
        case 3:
          bVar4 = *(long *)((long)__ptr + 0x30) == puVar18[6];
          break;
        default:
          fprintf(_stderr,"ERROR: bad type %i\n",iVar5);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (bVar4) {
switchD_00103d5c_caseD_2:
          if (param_5 != '\0') {
            free(__ptr);
            return 1;
          }
          if (*(undefined8 **)(param_4 + 0x20) == puVar18) {
            *(undefined8 *)(param_4 + 0x20) = puVar18[1];
          }
          uVar17 = 1;
          *(int *)(lVar7 + 0x58) = *(int *)(lVar7 + 0x58) + -1;
          FUN_00102588(puVar18);
          *(undefined4 *)(param_4 + 4) = 1;
          goto LAB_00103af4;
        }
      }
LAB_00103c78:
    }
    free(__ptr);
  }
  piVar8 = __errno_location();
  iVar5 = 2;
LAB_00103a9c:
  *piVar8 = iVar5;
  return 0;
}

