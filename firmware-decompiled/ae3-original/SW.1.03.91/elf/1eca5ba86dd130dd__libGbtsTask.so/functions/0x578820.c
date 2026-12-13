// 功能：功能未能确认；可见对 CsrCmnListSearch、tbdaddr_eq 的调用。
// rea decompile_all
// name: csrBtGattLeReportHandle
// address: 0x578820
// body: available
// range: 0x578820-0x578ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void csrBtGattLeReportHandle(long param_1,undefined8 *param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  void *__s2;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ushort uVar14;
  int *piVar15;
  uint uVar16;
  uint local_28;
  uint local_24;
  byte *local_8;
  
  piVar15 = (int *)*param_2;
  if ((*(ushort *)(param_1 + 0x90) >> 1 & 1) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) == *piVar15) {
    return;
  }
  lVar10 = *(long *)(piVar15 + 6);
  lVar1 = lVar10 + 4;
  if (((*(ushort *)(param_1 + 0x90) & 0x202) == 0x202) &&
     (lVar8 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattWhiteListFindAddr,lVar1), lVar8 == 0))
  goto LAB_005788fc;
  lVar8 = *(long *)(param_1 + 0x78);
  if (lVar8 == 0) {
    local_28 = (uint)*(byte *)(lVar10 + 0x1c);
  }
  else {
    if (*(char *)(lVar8 + 6) != '\0') {
      uVar11 = 0;
      do {
        uVar16 = (int)uVar11 + 1;
        lVar12 = uVar11 * 0xc;
        uVar11 = (ulong)(ushort)uVar16;
        cVar6 = tbdaddr_eq(*(long *)(lVar8 + 8) + lVar12,lVar1);
        lVar8 = *(long *)(param_1 + 0x78);
        if (cVar6 != '\0') {
          local_28 = (uint)*(byte *)(lVar10 + 0x1c);
          if (lVar8 != 0) goto LAB_00578998;
          goto LAB_005788dc;
        }
      } while ((uVar16 & 0xffff) < (uint)*(byte *)(lVar8 + 6));
      goto LAB_005788fc;
    }
    local_28 = (uint)*(byte *)(lVar10 + 0x1c);
LAB_00578998:
    lVar12 = lVar10 + 0x1d;
    bVar2 = *(byte *)(lVar8 + 0x10);
    if (bVar2 != 0) {
      lVar8 = *(long *)(lVar8 + 0x18);
      local_8 = (byte *)(lVar8 + 1);
      do {
        if (2 < local_28) {
          uVar16 = 0;
          bVar4 = local_8[-1];
          do {
            bVar5 = (byte)uVar16;
            if ((bVar4 == 0) || (*(byte *)(lVar12 + (ulong)bVar5 + 1) == bVar4)) {
              bVar3 = local_8[1];
              if (bVar3 == 0) goto LAB_005788dc;
              local_24 = (uint)*(byte *)(lVar12 + (ulong)bVar5);
              uVar13 = local_24 - 1 & 0xffff;
              if (bVar3 <= uVar13) {
                uVar14 = 0;
                __s2 = *(void **)(local_8 + 7);
                do {
                  iVar7 = memcmp((void *)(lVar12 + (ulong)bVar5 + 2 + (ulong)uVar14),__s2,
                                 (ulong)bVar3);
                  if (iVar7 == 0) goto LAB_005788dc;
                  uVar14 = uVar14 + *local_8;
                } while ((*local_8 != 0) &&
                        ((uint)uVar14 + (uint)bVar3 == (local_24 - 1 & 0xffff) ||
                         (uint)uVar14 + (uint)bVar3 < uVar13));
              }
            }
            else {
              local_24 = (uint)*(byte *)(lVar12 + (ulong)bVar5);
            }
            uVar13 = uVar16 + local_24 + 1;
            uVar16 = uVar13 & 0xff;
          } while ((uVar13 & 0xff) + 2 < local_28);
        }
        local_8 = local_8 + 0x10;
      } while (local_8 != (byte *)(lVar8 + (ulong)(ushort)(bVar2 - 1) * 0x10 + 0x11));
      goto LAB_005788fc;
    }
  }
LAB_005788dc:
  CsrBtGattReportIndSend
            (*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(lVar10 + 2),lVar1,lVar10 + 0x10,
             (undefined1)local_28,lVar10 + 0x1d,*(undefined1 *)(lVar10 + 0x3c));
LAB_005788fc:
  if ((*(short *)(param_2 + 1) == 0) && (*(byte *)(lVar10 + 2) < 2)) {
    for (plVar9 = *(long **)(piVar15 + 0x1c); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      if ((*(short *)(plVar9 + 2) == 3) &&
         (cVar6 = CsrBtGattConnInstCentralFindAddressOwner(piVar15,plVar9,lVar1), cVar6 != '\0')) {
        *(undefined2 *)(param_2 + 1) = 1;
        return;
      }
    }
  }
  return;
}

