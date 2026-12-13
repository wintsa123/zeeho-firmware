// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0046bae0
// address: 0x46bae0
// body: available
// range: 0x46bae0-0x46bc03 inclusive
// range: 0x46bc08-0x46bc13 inclusive
// range: 0x46bc18-0x46bcbb inclusive
// range: 0x46bcc0-0x46bceb inclusive
// range: 0x46bcf0-0x46be2b inclusive
// range: 0x46be30-0x46be63 inclusive
// range: 0x46be68-0x46bf0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046bae0(undefined8 param_1,long *param_2,undefined4 *param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (-1 < (int)DAT_00529d68) {
    if (DAT_00529d68 == 0) {
      lVar11 = FUN_0041a800("LOCALDOMAIN");
      DAT_00529d68 = -(uint)(lVar11 == 0) | 1;
      if ((int)DAT_00529d68 < 1) goto LAB_0046bb18;
    }
    DAT_00529d6c = 1;
    return -1;
  }
LAB_0046bb18:
  iVar18 = 0;
  lVar7 = FUN_00401240(param_1);
  plVar8 = (long *)FUN_0046d0b0(0xd,"hosts",&DAT_00529d58,&local_1c);
  lVar11 = tpidr_el0;
  if (plVar8 == (long *)0xffffffffffffffff) goto LAB_0046bc48;
LAB_0046bb70:
  lVar9 = FUN_0046d1f0(0xe,param_1,lVar7 + 1,plVar8,0x18);
  if (lVar9 == 0) goto LAB_0046bc48;
  lVar13 = *plVar8;
  local_8 = *(undefined8 *)(lVar9 + 0x28);
  local_18 = *(undefined8 *)(lVar9 + 0x18);
  local_10 = *(undefined8 *)(lVar9 + 0x20);
  if (*(uint *)(lVar13 + 8) == local_1c) {
    local_18._4_4_ = (int)((ulong)local_18 >> 0x20);
    iVar6 = -1;
    bVar5 = local_18._4_4_ != 1;
    iVar3 = local_18._4_4_;
    if (bVar5) goto LAB_0046bc78;
    local_10._4_4_ = (int)((ulong)local_10 >> 0x20);
    lVar12 = lVar9 + 0x30;
    iVar17 = -1;
    piVar19 = (int *)0x0;
    lVar14 = (long)((int)local_10 + local_10._4_4_ + (int)local_8);
    iVar16 = (int)local_10;
    iVar15 = (int)local_8;
    iVar3 = local_10._4_4_;
    if ((ulong)(lVar12 + lVar14) <= (ulong)(lVar9 + 0x18 + (long)*(int *)(lVar9 + 4)))
    goto LAB_0046bd78;
  }
  else {
    iVar17 = -2;
    piVar19 = (int *)0x0;
  }
  do {
    uVar2 = *(uint *)(lVar13 + 8);
    if (local_1c == uVar2) {
      plVar1 = plVar8 + 3;
      do {
        lVar11 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar11 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar11 == 1) {
        FUN_0046cd80(plVar8);
        return iVar17;
      }
      return iVar17;
    }
    local_1c = uVar2;
    if (((uVar2 & 1) == 0) && (iVar18 = iVar18 + 1, iVar18 != 5)) {
      if (iVar17 == -1) {
        plVar1 = plVar8 + 3;
        do {
          lVar9 = *plVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)lVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar9 != 1) {
          return -1;
        }
LAB_0046bd54:
        FUN_0046cd80(plVar8);
        goto LAB_0046bcdc;
      }
    }
    else {
      plVar1 = plVar8 + 3;
      do {
        lVar9 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar9 == 1) goto LAB_0046bd54;
LAB_0046bcdc:
      if (iVar17 == -1) {
        return -1;
      }
      plVar8 = (long *)0xffffffffffffffff;
    }
    *param_2 = 0;
    FUN_00437fd0(piVar19);
    if (plVar8 != (long *)0xffffffffffffffff) goto LAB_0046bb70;
LAB_0046bc48:
    iVar6 = FUN_0046d3b0(param_1,lVar7 + 1,0xe,&local_18,0x18);
    if (iVar6 == -1) {
      piVar19 = (int *)0x0;
      DAT_00529d6c = 1;
      iVar17 = -1;
    }
    else {
      bVar5 = local_18._4_4_ == 1;
      iVar3 = local_18._4_4_;
      if (bVar5) {
        lVar12 = 0;
        lVar14 = (long)(local_10._4_4_ + (int)local_10 + (int)local_8);
        iVar16 = (int)local_10;
        iVar15 = (int)local_8;
        iVar3 = local_10._4_4_;
LAB_0046bd78:
        piVar19 = (int *)FUN_00437870(lVar14 + 0x20);
        if (piVar19 == (int *)0x0) {
          iVar17 = -1;
          *param_3 = 0xffffffff;
        }
        else {
          piVar10 = piVar19 + 8;
          *piVar19 = iVar16;
          *(long *)(piVar19 + 4) = (long)piVar10 + (long)iVar3;
          *(int **)(piVar19 + 6) = piVar10;
          if (iVar15 == 0) {
            piVar19[2] = 0;
            piVar19[3] = 0;
          }
          else {
            *(long *)(piVar19 + 2) = (long)piVar10 + (long)iVar3 + (long)iVar16;
          }
          if (lVar12 == 0) {
            lVar9 = FUN_0046cac0(iVar6,piVar10,lVar14);
            if (lVar9 == lVar14) goto LAB_0046be58;
            iVar17 = -1;
            FUN_00437fd0(piVar19);
            *param_3 = 0xffffffff;
          }
          else {
            FUN_00401d00(piVar10,lVar12,lVar14);
            if ((*(long *)(piVar19 + 2) == 0) ||
               (*(char *)(*(long *)(piVar19 + 2) + (long)iVar15 + -1) == '\0')) {
LAB_0046be58:
              iVar17 = 0;
              *param_2 = (long)piVar19;
            }
            else {
              iVar17 = -2;
              if (*(uint *)(*plVar8 + 8) == local_1c) {
                iVar17 = -1;
                FUN_00437fd0(piVar19);
              }
            }
          }
        }
      }
      else {
LAB_0046bc78:
        if (iVar3 == -1) {
          piVar19 = (int *)0x0;
          DAT_00529d6c = 1;
          iVar17 = -1;
        }
        else {
          iVar17 = 0;
          piVar19 = (int *)0x0;
          *param_3 = local_8._4_4_;
          *(undefined4 *)((undefined *)0x80 + lVar11) = 0;
        }
      }
      if (iVar6 != -1) {
        CallSupervisor(0);
      }
    }
    if (plVar8 == (long *)0xffffffffffffffff) {
      return iVar17;
    }
    lVar13 = *plVar8;
  } while( true );
}

