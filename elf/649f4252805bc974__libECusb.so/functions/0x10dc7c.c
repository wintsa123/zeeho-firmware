// 功能：功能未能确认；可见对 usbi_log、calloc 的调用。
// rea decompile_all
// name: FUN_0010dc7c
// address: 0x10dc7c
// body: available
// range: 0x10dc7c-0x10dc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010dc7c(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined1 *__ptr;
  int *piVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  uint uVar14;
  size_t __nmemb;
  uint uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  
  lVar9 = *(long *)(param_1 + 0x2a);
  uVar14 = *(uint *)(lVar9 + 0x5c);
  lVar5 = (long)*param_1;
  cVar3 = *(char *)((long)param_1 + 0xb1);
  if (((-1 < cVar3) && ((*(byte *)(param_1 + 0x2c) >> 3 & 1) != 0)) && ((uVar14 & 1) == 0)) {
    return 0xfffffff4;
  }
  uVar15 = param_1[0x2f];
  if ((uVar14 >> 3 & 1) == 0) {
    if ((uVar14 >> 1 & 1) == 0) {
      if ((uVar14 >> 2 & 1) != 0) goto LAB_0010dcf4;
      uVar14 = 0;
    }
    else {
      uVar14 = 1;
    }
    if (uVar15 == 0) {
      __nmemb = 1;
      uVar16 = 0;
      iVar11 = 1;
      uVar15 = 0x4000;
      goto LAB_0010dd0c;
    }
    uVar16 = uVar15 + 0x3fff;
    if (-1 < (int)uVar15) {
      uVar16 = uVar15;
    }
    uVar10 = uVar15 & 0x3fff;
    if (-1 < (int)-uVar15) {
      uVar10 = -(-uVar15 & 0x3fff);
    }
    iVar11 = (int)uVar16 >> 0xe;
    uVar15 = 0x4000;
    if (0 < (int)uVar10) {
      iVar11 = iVar11 + 1;
      uVar15 = 0x4000;
      uVar16 = 1;
      __nmemb = (size_t)iVar11;
      goto LAB_0010dd0c;
    }
  }
  else {
LAB_0010dcf4:
    if (uVar15 == 0) {
      __nmemb = 1;
      uVar15 = 1;
      iVar11 = 1;
      uVar14 = 0;
      uVar16 = 0;
      goto LAB_0010dd0c;
    }
    uVar14 = 0;
    iVar11 = 1;
  }
  __nmemb = (size_t)iVar11;
  uVar16 = 0;
LAB_0010dd0c:
  usbi_log(0,4,"submit_bulk_transfer","need %d urbs for new transfer with length %d",iVar11);
  __ptr = calloc(__nmemb,0x38);
  if (__ptr == (undefined1 *)0x0) {
    uVar12 = 0xfffffff5;
  }
  else {
    *(undefined1 **)(param_1 + lVar5 * 3 + 0x3a) = __ptr;
    param_1[lVar5 * 3 + 0x3c] = 0;
    param_1[lVar5 * 3 + 0x3d] = iVar11;
    param_1[lVar5 * 3 + 0x3e] = 0;
    param_1[lVar5 * 3 + 0x3f] = 0;
    if (0 < iVar11) {
      lVar17 = 0;
      iVar18 = 0;
      puVar13 = __ptr;
      do {
        cVar1 = *(char *)((long)param_1 + 0xb2);
        *(int **)(puVar13 + 0x30) = param_1;
        if (cVar1 == '\x03') {
          *puVar13 = 1;
        }
        else if (cVar1 == '\x04') {
          iVar6 = param_1[0xf];
          *puVar13 = 3;
          *(int *)(puVar13 + 0x24) = iVar6;
        }
        else if (cVar1 == '\x02') {
          *puVar13 = 3;
          *(undefined4 *)(puVar13 + 0x24) = 0;
        }
        uVar2 = *(undefined1 *)((long)param_1 + 0xb1);
        *(long *)(puVar13 + 0x10) = *(long *)(param_1 + 0x36) + lVar17;
        puVar13[1] = uVar2;
        iVar6 = param_1[0x2f];
        if (((uVar14 & (uint)(int)cVar3 >> 0x1f) == 0) || (iVar11 + -1 <= iVar18)) {
          uVar7 = (uint)(iVar11 + -1 == iVar18);
          uVar10 = (uint)~(int)cVar3 >> 0x1f & uVar7;
          if ((uVar7 & uVar16) == 0) goto LAB_0010de00;
          iVar4 = 0;
          if (uVar15 != 0) {
            iVar4 = iVar6 / (int)uVar15;
          }
          *(uint *)(puVar13 + 0x18) = iVar6 - iVar4 * uVar15;
        }
        else {
          uVar10 = 0;
          *(undefined4 *)(puVar13 + 8) = 1;
LAB_0010de00:
          uVar7 = uVar15;
          if (iVar6 == 0) {
            uVar7 = 0;
          }
          *(uint *)(puVar13 + 0x18) = uVar7;
        }
        if (0 < iVar18 && uVar14 != 0) {
          *(uint *)(puVar13 + 8) = *(uint *)(puVar13 + 8) | 4;
        }
        if ((uVar10 != 0) && ((*(byte *)(param_1 + 0x2c) >> 3 & 1) != 0)) {
          *(uint *)(puVar13 + 8) = *(uint *)(puVar13 + 8) | 0x40;
        }
        iVar6 = ioctl(*(int *)(lVar9 + 0x54),0x8038550a,puVar13);
        if (iVar6 < 0) {
          piVar8 = __errno_location();
          if (*piVar8 == 0x13) {
            if (iVar18 == 0) {
              uVar12 = 0xfffffffc;
              goto LAB_0010e028;
            }
            iVar11 = (iVar11 - iVar18) + param_1[lVar5 * 3 + 0x3e];
          }
          else {
            usbi_log(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x2a) + 0x48) + 0x38),1,
                     "submit_bulk_transfer","submiturb failed error %d errno=%d",iVar6);
            if (iVar18 == 0) {
              uVar12 = 0xffffffff;
LAB_0010e028:
              usbi_log(0,4,"submit_bulk_transfer","first URB failed, easy peasy");
              free(__ptr);
              (param_1 + lVar5 * 3 + 0x3a)[0] = 0;
              (param_1 + lVar5 * 3 + 0x3a)[1] = 0;
              return uVar12;
            }
            iVar11 = (iVar11 - iVar18) + param_1[lVar5 * 3 + 0x3e];
            if (*piVar8 == 0x79) {
              param_1[lVar5 * 3 + 0x3c] = 3;
              param_1[lVar5 * 3 + 0x3e] = iVar11;
              return 0;
            }
          }
          param_1[lVar5 * 3 + 0x3c] = 1;
          param_1[lVar5 * 3 + 0x3e] = iVar11;
          FUN_0010d210(param_1,0,iVar18);
          usbi_log(0,4,"submit_bulk_transfer",
                   "reporting successful submission but waiting for %d discards before reporting error"
                   ,iVar18);
          return 0;
        }
        iVar18 = iVar18 + 1;
        puVar13 = puVar13 + 0x38;
        lVar17 = lVar17 + (int)uVar15;
      } while (iVar11 != iVar18);
    }
    uVar12 = 0;
  }
  return uVar12;
}

