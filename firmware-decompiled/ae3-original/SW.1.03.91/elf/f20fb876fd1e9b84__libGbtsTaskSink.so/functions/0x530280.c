// 功能：功能未能确认；可见计算字符串长度、分配内存的操作。
// rea decompile_all
// name: CsrUtf82Utf16String
// address: 0x530280
// body: available
// range: 0x530280-0x5304cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * CsrUtf82Utf16String(char *param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  size_t sVar4;
  ushort *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  
  if (param_1 == (char *)0x0) {
    puVar5 = (ushort *)0x0;
  }
  else {
    sVar4 = strlen(param_1);
    if (sVar4 == 0) {
      lVar8 = 0;
      puVar5 = (ushort *)CsrPmemAlloc(2);
    }
    else {
      lVar8 = 0;
      uVar7 = 0;
      do {
        while( true ) {
          bVar1 = param_1[uVar7];
          cVar2 = (&DAT_005f1ac0)[(int)(uint)bVar1];
          if (cVar2 != -1) break;
LAB_00530310:
          uVar7 = uVar7 + 1;
          lVar8 = lVar8 + 1;
          if (sVar4 <= uVar7) goto LAB_00530320;
        }
        if (sVar4 < uVar7 + (long)cVar2) {
          lVar8 = lVar8 + 2;
          break;
        }
        cVar3 = FUN_0052fc54(param_1 + uVar7,cVar2 + 1);
        if (cVar3 == '\0') goto LAB_00530310;
        if (bVar1 < 0xf0) {
          lVar8 = lVar8 + 1;
        }
        else {
          lVar8 = lVar8 + 2;
        }
        uVar7 = uVar7 + (long)cVar2 + 1;
      } while (uVar7 < sVar4);
LAB_00530320:
      lVar8 = (lVar8 + 1) * 2;
      uVar7 = 0;
      puVar5 = (ushort *)CsrPmemAlloc();
      puVar9 = puVar5;
      do {
        bVar1 = param_1[uVar7];
        cVar2 = (&DAT_005f1ac0)[(int)(uint)bVar1];
        if (cVar2 == -1) {
LAB_0053045c:
          *puVar9 = 0xfffd;
          puVar10 = puVar9 + 1;
        }
        else {
          if (sVar4 < uVar7 + (long)cVar2) {
            *puVar9 = 0xfffd;
            puVar9[1] = 0;
            lVar8 = lVar8 + -2;
            goto LAB_00530410;
          }
          cVar3 = FUN_0052fc54(param_1 + uVar7,(int)cVar2 + 1);
          if (cVar3 == '\0') goto LAB_0053045c;
          iVar6 = 0;
          if ((uint)(int)cVar2 < 4) {
            uVar11 = (uint)bVar1;
            switch(cVar2) {
            case '\0':
              iVar6 = 0;
              goto LAB_005303d8;
            case '\x01':
              iVar6 = 0;
              goto LAB_005303c8;
            case '\x02':
              iVar6 = 0;
              break;
            case '\x03':
              uVar7 = uVar7 + 1;
              iVar6 = (uint)bVar1 << 6;
              uVar11 = (uint)(byte)param_1[uVar7];
            }
            uVar7 = uVar7 + 1;
            iVar6 = (uVar11 + iVar6) * 0x40;
            uVar11 = (uint)(byte)param_1[uVar7];
LAB_005303c8:
            uVar7 = uVar7 + 1;
            iVar6 = (uVar11 + iVar6) * 0x40;
            uVar11 = (uint)(byte)param_1[uVar7];
LAB_005303d8:
            iVar6 = uVar11 + iVar6;
          }
          uVar11 = iVar6 - *(int *)(&DAT_005f1bc0 + (long)(int)cVar2 * 4);
          if (uVar11 < 0x10000) {
            *puVar9 = (ushort)uVar11;
            puVar10 = puVar9 + 1;
          }
          else {
            puVar10 = puVar9 + 2;
            *puVar9 = (ushort)(uVar11 - 0x10000 >> 10) | 0xd800;
            puVar9[1] = (ushort)(uVar11 - 0x10000) & 0x3ff | 0xdc00;
          }
        }
        uVar7 = uVar7 + 1;
        puVar9 = puVar10;
      } while (uVar7 < sVar4);
      lVar8 = lVar8 + -2;
    }
LAB_00530410:
    *(undefined2 *)((long)puVar5 + lVar8) = 0;
  }
  return puVar5;
}

