// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00468930
// address: 0x468930
// body: available
// range: 0x468930-0x468adb inclusive
// range: 0x468ae0-0x468c2b inclusive
// range: 0x468c30-0x468c4b inclusive
// range: 0x468c50-0x468ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00468930(byte *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 local_8;
  
  lVar4 = tpidr_el0;
  lVar15 = *(long *)((undefined *)0x60 + lVar4);
  puVar14 = &local_8;
  local_8 = 0;
  do {
    uVar11 = (ulong)*param_1;
    uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
    while ((uVar3 >> 0xd & 1) == 0) {
      if (((int)uVar11 == 0) || ((int)uVar11 == 0x5b)) {
        return local_8;
      }
      pbVar13 = param_1;
      do {
        pbVar13 = pbVar13 + 1;
        uVar11 = (ulong)*pbVar13;
        uVar5 = (uint)*pbVar13;
        if (uVar5 == 0) break;
      } while ((*(ushort *)(lVar15 + uVar11 * 2) & 0x2000) == 0 && uVar5 != 0x5b);
      if (param_1 == pbVar13) {
        return local_8;
      }
      puVar9 = (undefined8 *)FUN_00437870(((long)pbVar13 - (long)param_1) + 0x31);
      if (puVar9 == (undefined8 *)0x0) {
        return local_8;
      }
      puVar10 = (undefined1 *)FUN_0043b060(puVar9 + 6,param_1,(long)pbVar13 - (long)param_1);
      *puVar10 = 0;
      uVar3 = *(ushort *)(lVar15 + (ulong)uVar5 * 2);
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined4 *)((long)puVar9 + 0xc) = 0;
      *(undefined4 *)(puVar9 + 2) = 0;
      *(undefined4 *)((long)puVar9 + 0x14) = 1;
      *(undefined4 *)(puVar9 + 3) = 1;
      puVar9[4] = 0;
      puVar9[5] = 0;
      param_1 = pbVar13;
      while ((uVar3 >> 0xd & 1) != 0) {
        param_1 = param_1 + 1;
        uVar11 = (ulong)*param_1;
        uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
      }
      if ((int)uVar11 == 0x5b) {
        do {
          param_1 = param_1 + 1;
          bVar2 = *param_1;
          uVar11 = (ulong)bVar2;
          if (bVar2 == 0) break;
        } while ((*(ushort *)(lVar15 + uVar11 * 2) >> 0xd & 1) != 0);
        lVar15 = *(long *)((undefined *)0x60 + lVar4);
        uVar12 = uVar11;
        if (bVar2 == 0x21) goto LAB_00468c20;
LAB_00468ab0:
        if (((int)uVar11 == 0) ||
           ((*(ushort *)(lVar15 + uVar11 * 2) & 0x2000) != 0 || ((int)uVar11 - 0x3dU & 0xdf) == 0))
        {
LAB_00468c90:
          FUN_00437fd0(puVar9);
          return local_8;
        }
        pbVar13 = param_1;
        do {
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
          if (bVar2 == 0) break;
        } while ((*(ushort *)(lVar15 + (ulong)bVar2 * 2) & 0x2000) == 0 &&
                 (bVar2 - 0x3d & 0xdf) != 0);
        if ((long)pbVar13 - (long)param_1 == 7) {
          iVar6 = FUN_0043b0e8(param_1,"SUCCESS",7);
          if (iVar6 == 0) {
            iVar6 = 1;
          }
          else {
            iVar6 = FUN_0043b0e8(param_1,"UNAVAIL",7);
            if (iVar6 != 0) goto LAB_00468c90;
            iVar6 = -1;
          }
        }
        else {
          if ((long)pbVar13 - (long)param_1 != 8) goto LAB_00468c90;
          iVar6 = FUN_0043b0e8(param_1,"NOTFOUND",8);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_0043b0e8(param_1,"TRYAGAIN",8);
            if (iVar6 != 0) goto LAB_00468c90;
            iVar6 = -2;
          }
        }
        uVar11 = (ulong)*pbVar13;
        uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
        while ((uVar3 >> 0xd & 1) != 0) {
          pbVar13 = pbVar13 + 1;
          uVar11 = (ulong)*pbVar13;
          uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
        }
        if ((int)uVar11 != 0x3d) goto LAB_00468c90;
        do {
          pbVar13 = pbVar13 + 1;
          bVar2 = *pbVar13;
        } while ((*(ushort *)(lVar15 + (ulong)bVar2 * 2) >> 0xd & 1) != 0);
        if ((bVar2 == 0) || ((bVar2 - 0x3d & 0xdf) == 0)) goto LAB_00468c90;
        param_1 = pbVar13;
        do {
          param_1 = param_1 + 1;
          bVar2 = *param_1;
          if (bVar2 == 0) break;
        } while ((*(ushort *)(lVar15 + (ulong)bVar2 * 2) & 0x2000) == 0 &&
                 (bVar2 - 0x3d & 0xdf) != 0);
        if ((long)param_1 - (long)pbVar13 == 6) {
          iVar7 = FUN_0043b0e8(pbVar13,"RETURN");
          if (iVar7 != 0) goto LAB_00468c90;
          uVar8 = 1;
        }
        else {
          if ((long)param_1 - (long)pbVar13 != 8) goto LAB_00468c90;
          iVar7 = FUN_0043b0e8(pbVar13,"CONTINUE");
          uVar8 = 0;
          if (iVar7 != 0) goto LAB_00468c90;
        }
        if ((int)uVar12 == 0x21) {
          uVar1 = *(undefined4 *)((long)puVar9 + (long)iVar6 * 4 + 0x10);
          *(undefined4 *)(puVar9 + 1) = uVar8;
          *(undefined4 *)((long)puVar9 + 0xc) = uVar8;
          *(undefined4 *)(puVar9 + 2) = uVar8;
          *(undefined4 *)((long)puVar9 + 0x14) = uVar8;
          *(undefined4 *)((long)puVar9 + (long)iVar6 * 4 + 0x10) = uVar1;
        }
        else {
          *(undefined4 *)((long)puVar9 + (long)(iVar6 + 2) * 4 + 8) = uVar8;
        }
        uVar11 = (ulong)*param_1;
        uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
        while ((uVar3 >> 0xd & 1) != 0) {
          param_1 = param_1 + 1;
          uVar11 = (ulong)*param_1;
          uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
        }
        if ((int)uVar11 != 0x5d) {
          bVar2 = *param_1;
          uVar12 = (ulong)bVar2;
          uVar11 = (ulong)(uint)bVar2;
          if (bVar2 == 0x21) {
LAB_00468c20:
            uVar11 = (ulong)param_1[1];
            param_1 = param_1 + 1;
          }
          goto LAB_00468ab0;
        }
        param_1 = param_1 + 1;
      }
      uVar11 = (ulong)*param_1;
      *puVar14 = puVar9;
      puVar14 = puVar9;
      uVar3 = *(ushort *)(lVar15 + uVar11 * 2);
    }
    param_1 = param_1 + 1;
  } while( true );
}

