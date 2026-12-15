// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00468d68
// address: 0x468d68
// body: available
// range: 0x468d68-0x468e1b inclusive
// range: 0x468e20-0x468fc3 inclusive
// range: 0x468fc8-0x4690cb inclusive
// range: 0x4690d0-0x469133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00468d68(undefined8 param_1,long param_2,char *param_3,long *param_4)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  uint *puVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  byte *pbVar14;
  long *plVar15;
  long *plVar16;
  byte *pbVar18;
  byte *pbVar17;
  byte *local_10;
  ulong local_8;
  
  uVar11 = local_8 >> 0x20;
  local_8 = local_8 & 0xffffffff00000000;
  do {
    iVar5 = DAT_00528b80;
    bVar4 = DAT_00528b80 != 0;
    if (bVar4) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
    if (bVar3) {
      DAT_00528b80 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar4) {
    local_8 = CONCAT44((int)uVar11,iVar5);
    FUN_00463408();
    lVar6 = *param_4;
  }
  else {
    lVar6 = *param_4;
  }
  if (lVar6 != 0) {
    do {
      iVar5 = DAT_00528b80;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
      if (bVar4) {
        DAT_00528b80 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 < 2) {
      return 0;
    }
    CallSupervisor(0);
    return 0;
  }
  if (DAT_00528b78 == (long *)0x0) {
    puVar8 = (uint *)FUN_0042a8d8("/etc/nsswitch.conf",&DAT_004eca28);
    if (puVar8 != (uint *)0x0) {
      *puVar8 = *puVar8 | 0x8000;
      plVar15 = (long *)FUN_00437870(0x10);
      if (plVar15 != (long *)0x0) {
        lVar6 = tpidr_el0;
        puVar7 = (undefined8 *)0x0;
        local_10 = (byte *)0x0;
        local_8 = 0;
        *plVar15 = 0;
        plVar15[1] = 0;
        do {
          lVar9 = FUN_004298c0(&local_10,&local_8,puVar8);
          if (lVar9 < 0) break;
          if (local_10[lVar9 + -1] == 10) {
            local_10[lVar9 + -1] = 0;
          }
          puVar10 = (undefined1 *)FUN_00402160(local_10,0x23);
          *puVar10 = 0;
          bVar1 = *local_10;
          uVar11 = (ulong)bVar1;
          if (bVar1 != 0) {
            lVar9 = *(long *)((undefined *)0x60 + lVar6);
            pbVar14 = local_10;
            if ((*(ushort *)(lVar9 + (ulong)(uint)bVar1 * 2) >> 0xd & 1) != 0) {
              do {
                pbVar14 = pbVar14 + 1;
                uVar11 = (ulong)*pbVar14;
              } while ((*(ushort *)(lVar9 + uVar11 * 2) >> 0xd & 1) != 0);
              if (*pbVar14 == 0) goto LAB_00468fc8;
            }
            pbVar17 = pbVar14;
            if ((int)uVar11 != 0x3a) {
              do {
                pbVar18 = pbVar17;
                pbVar17 = pbVar18 + 1;
                bVar1 = *pbVar17;
                if (bVar1 == 0) goto LAB_00468fc8;
              } while ((*(ushort *)(lVar9 + (ulong)bVar1 * 2) & 0x2000) == 0 && bVar1 != 0x3a);
              if (pbVar17 != pbVar14) {
                *pbVar17 = 0;
                lVar9 = FUN_00401240(pbVar14);
                puVar12 = (undefined8 *)FUN_00437870(lVar9 + 0x11);
                if (puVar12 != (undefined8 *)0x0) {
                  FUN_00401d00(puVar12 + 2,pbVar14,lVar9 + 1);
                  uVar13 = FUN_00468930(pbVar18 + 2);
                  *puVar12 = 0;
                  puVar12[1] = uVar13;
                  if (puVar7 == (undefined8 *)0x0) {
                    *plVar15 = (long)puVar12;
                    puVar7 = puVar12;
                  }
                  else {
                    *puVar7 = puVar12;
                    puVar7 = puVar12;
                  }
                }
              }
            }
          }
LAB_00468fc8:
        } while ((*puVar8 >> 4 & 1) == 0);
        FUN_00437fd0(local_10);
        FUN_0042a198(puVar8);
        DAT_00528b78 = plVar15;
        goto LAB_00468e3c;
      }
      FUN_0042a198(puVar8);
    }
    lVar6 = *param_4;
    DAT_00528b78 = (long *)0x0;
LAB_00468ea0:
    if (lVar6 != 0) goto LAB_00468eb0;
  }
  else {
LAB_00468e3c:
    plVar15 = DAT_00528b78;
    plVar16 = (long *)*DAT_00528b78;
    if (plVar16 == (long *)0x0) {
LAB_00468e9c:
      lVar6 = *param_4;
      goto LAB_00468ea0;
    }
    do {
      iVar5 = FUN_00400fc0(param_1,plVar16 + 2);
      if (iVar5 == 0) {
        *param_4 = plVar16[1];
      }
      plVar16 = (long *)*plVar16;
    } while (plVar16 != (long *)0x0);
    lVar6 = *param_4;
    if (param_2 == 0 || lVar6 != 0) goto LAB_00468ea0;
    plVar15 = (long *)*plVar15;
    if (plVar15 != (long *)0x0) {
      do {
        iVar5 = FUN_00400fc0(param_2,plVar15 + 2);
        if (iVar5 == 0) {
          *param_4 = plVar15[1];
        }
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
      goto LAB_00468e9c;
    }
  }
  if (param_3 == (char *)0x0) {
    param_3 = "nis [NOTFOUND=return] files";
  }
  lVar6 = FUN_00468930(param_3);
  *param_4 = lVar6;
  if ((lVar6 != 0) && (puVar7 = (undefined8 *)FUN_00437870(0x11), puVar7 != (undefined8 *)0x0)) {
    *(undefined1 *)(puVar7 + 2) = 0;
    puVar12 = puVar7;
    *puVar7 = DAT_00528b70;
    DAT_00528b70 = puVar12;
    puVar7[1] = lVar6;
  }
LAB_00468eb0:
  do {
    iVar5 = DAT_00528b80;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x528b80,0x10);
    if (bVar4) {
      DAT_00528b80 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (1 < iVar5) {
    CallSupervisor(0);
  }
  return -(uint)(*param_4 == 0);
}

