// 功能：功能未能确认；可见对 CsrPmemAlloc、DM_SendMessage 的调用。
// rea decompile_all
// name: dm_sync_handler
// address: 0x4c25d4
// body: available
// range: 0x4c25d4-0x4c2873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sync_handler(undefined2 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined2 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  undefined8 local_8;
  
  switch(*param_1) {
  case 0x280:
    uVar3 = param_1[1];
    uVar1 = param_1[2];
    puVar12 = &DAT_007264f0;
    puVar6 = DAT_007264f0;
    if (DAT_007264f0 != (undefined8 *)0x0) {
      while ((undefined8 *)*puVar6 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)*puVar6;
      }
      puVar12 = puVar6;
    }
    puVar6 = (undefined8 *)CsrPmemAlloc(0x10);
    *(undefined2 *)(puVar6 + 1) = uVar3;
    *(undefined2 *)((long)puVar6 + 10) = uVar1;
    *puVar6 = 0;
    *puVar12 = puVar6;
    puVar8 = (undefined2 *)CsrPmemAlloc(6);
    puVar8[1] = uVar3;
    puVar8[2] = uVar1;
    *puVar8 = 0x2c0;
    DM_SendMessage();
    return;
  case 0x281:
    sVar4 = param_1[1];
    sVar5 = param_1[2];
    puVar6 = &DAT_007264f0;
    puVar12 = DAT_007264f0;
    break;
  case 0x282:
    FUN_004c0c1c(param_1);
    CsrPmemFree(*(undefined8 *)(param_1 + 0xc));
    return;
  case 0x283:
    FUN_004c1824(param_1);
    return;
  case 0x284:
    FUN_004c070c(param_1);
    return;
  case 0x285:
    lVar7 = dm_sync_find_by_handle(param_1[1],&local_8);
    if (lVar7 != 0) {
      if (param_1[2] == 0) {
        uVar2 = *(ushort *)(*(long *)(param_1 + 4) + 4);
        *(ushort *)(lVar7 + 0x10) = uVar2;
        *(undefined1 *)(lVar7 + 0x21) = 1;
        if (*(char *)(lVar7 + 0x24) == '\0') {
          sVar4 = (uVar2 & 7) << 5;
          *(short *)(lVar7 + 0x10) = sVar4;
          uVar3 = param_1[1];
          puVar8 = (undefined2 *)CsrPmemAlloc(8);
          puVar8[2] = uVar3;
          *puVar8 = 0x40f;
          puVar8[3] = sVar4;
          *(undefined1 *)(puVar8 + 1) = 8;
          send_to_hci();
        }
        else {
          uVar3 = param_1[1];
          *(undefined2 *)(lVar7 + 0xc) = **(undefined2 **)(param_1 + 4);
          *(undefined2 *)(lVar7 + 0xe) = *(undefined2 *)(*(long *)(param_1 + 4) + 2);
          FUN_004c0164(local_8,uVar3,lVar7 + 0xc);
        }
      }
      else {
        FUN_004bfad8(0x2c5,0x1f,lVar7 + 8,lVar7 + 0x28,0);
      }
    }
    CsrPmemFree(*(undefined8 *)(param_1 + 4));
    return;
  default:
    return;
  }
  do {
    if (puVar12 == (undefined8 *)0x0) {
      uVar13 = 1;
LAB_004c27e8:
      puVar8 = (undefined2 *)CsrPmemAlloc(8);
      puVar8[1] = sVar4;
      puVar8[2] = sVar5;
      *(undefined1 *)(puVar8 + 3) = uVar13;
      *puVar8 = 0x2c1;
      DM_SendMessage();
      return;
    }
    if ((*(short *)(puVar12 + 1) == sVar4) && (*(short *)((long)puVar12 + 10) == sVar5)) {
      for (plVar11 = (long *)p_acl_list; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
        plVar9 = (long *)plVar11[0x1e];
        if (plVar9 != (long *)0x0) {
          puVar10 = (undefined8 *)plVar9[5];
          while( true ) {
            if (puVar12 == puVar10) {
              uVar13 = 2;
              goto LAB_004c27e8;
            }
            plVar9 = (long *)*plVar9;
            if (plVar9 == (long *)0x0) break;
            puVar10 = (undefined8 *)plVar9[5];
          }
        }
      }
      uVar13 = 0;
      *puVar6 = *puVar12;
      CsrPmemFree();
      goto LAB_004c27e8;
    }
    puVar6 = puVar12;
    puVar12 = (undefined8 *)*puVar12;
  } while( true );
}

