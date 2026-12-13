// 功能：功能未能确认；可见对 ochConstruct、strlen 的调用。
// rea decompile_all
// name: ochAddLine
// address: 0x43b4d4
// body: available
// range: 0x43b4d4-0x43b6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ochAddLine(char *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  void *__dest;
  ushort **ppuVar5;
  byte *pbVar6;
  long lVar7;
  byte *local_10;
  long *local_8;
  
  lVar3 = ochConstruct();
  if (lVar3 != 0) {
    sVar4 = strlen(param_1);
    *(int *)(lVar3 + 0x10) = (int)sVar4;
    sVar4 = (size_t)((int)sVar4 + 1);
    __dest = malloc(sVar4);
    *(void **)(lVar3 + 8) = __dest;
    if (__dest == (void *)0x0) {
      dbgprintf("ochAddLine could not alloc memory for outchannel name!");
      *(undefined4 *)(lVar3 + 0x10) = 0;
      lVar3 = 0;
    }
    else {
      memcpy(__dest,param_1,sVar4);
      local_10 = (byte *)*param_2;
      local_8 = (long *)0x0;
      FUN_0043b430(&local_10);
      pbVar6 = local_10;
      iVar2 = cstrConstruct(&local_8);
      while (iVar2 == 0) {
        if (((*pbVar6 & 0xdf) == 0) || (*pbVar6 == 0x2c)) {
          if (local_8[2] != 0) {
            *(undefined1 *)(*local_8 + local_8[2]) = 0;
          }
          local_10 = pbVar6;
          iVar2 = cstrConvSzStrAndDestruct(&local_8,lVar3 + 0x18,0);
          if (iVar2 == 0) goto LAB_0043b590;
          break;
        }
        pbVar6 = pbVar6 + 1;
        iVar2 = cstrAppendChar();
      }
      if (local_8 != (long *)0x0) {
        rsCStrDestruct(&local_8);
      }
LAB_0043b590:
      if (*local_10 != 0) {
        FUN_0043b430(&local_10);
        lVar7 = 0;
        pbVar6 = local_10;
        while( true ) {
          bVar1 = *pbVar6;
          if ((bVar1 == 0) || (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[bVar1] >> 0xb & 1) == 0))
          break;
          pbVar6 = pbVar6 + 1;
          lVar7 = (long)(int)(bVar1 - 0x30) + lVar7 * 10;
        }
        *(long *)(lVar3 + 0x20) = lVar7;
        local_10 = pbVar6;
      }
      if (*local_10 != 0) {
        local_8 = (long *)0x0;
        FUN_0043b430(&local_10);
        pbVar6 = local_10;
        iVar2 = cstrConstruct(&local_8);
        while (iVar2 == 0) {
          if (*pbVar6 == 0) {
            if (local_8[2] != 0) {
              *(undefined1 *)(*local_8 + local_8[2]) = 0;
            }
            local_10 = pbVar6;
            iVar2 = cstrConvSzStrAndDestruct(&local_8,lVar3 + 0x28,0);
            if (iVar2 == 0) goto LAB_0043b604;
            break;
          }
          pbVar6 = pbVar6 + 1;
          iVar2 = cstrAppendChar();
        }
        if (local_8 != (long *)0x0) {
          rsCStrDestruct(&local_8);
        }
      }
LAB_0043b604:
      *param_2 = local_10;
    }
  }
  return lVar3;
}

