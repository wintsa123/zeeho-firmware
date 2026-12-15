// 功能：功能未能确认；可见对 cnfstmtNew、dbgprintf 的调用。
// rea decompile_all
// name: cnfstmtNewPROPFILT
// address: 0x453fa8
// body: available
// range: 0x453fa8-0x45426f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * cnfstmtNewPROPFILT(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  long local_18;
  undefined8 *local_10;
  long local_8;
  
  puVar4 = (undefined4 *)cnfstmtNew(0xfa2);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(long *)(puVar4 + 4) = param_1;
  *(undefined8 *)(puVar4 + 8) = 0;
  *(undefined8 *)(puVar4 + 10) = 0;
  *(undefined8 *)(puVar4 + 0x14) = param_2;
  local_18 = 0;
  local_10 = (undefined8 *)0x0;
  local_8 = 0;
  if (Debug != 0) {
    dbgprintf("Decoding property-based filter \'%s\'\n",param_1);
  }
  iVar1 = rsParsConstructFromSz(&local_18,param_1 + 1);
  if (iVar1 == 0) {
    iVar1 = parsDelimCStr(local_18,&local_8,0x2c,1,1);
    if (iVar1 == 0) {
      uVar6 = cstrGetSzStrNoNULL(local_8);
      iVar1 = msgPropDescrFill(puVar4 + 0xe,uVar6,*(undefined4 *)(local_8 + 0x10));
      if (iVar1 != 0) goto LAB_00454028;
      iVar1 = parsDelimCStr(local_18,&local_10,0x2c,1,1);
      if (iVar1 == 0) {
        if (((int)local_10[2] < 1) || (*(char *)*local_10 != '!')) {
          *(undefined1 *)(puVar4 + 0xc) = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
          *(undefined1 *)(puVar4 + 0xc) = 1;
        }
        iVar2 = rsCStrOffsetSzStrCmp(local_10,uVar6,"contains",8);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          iVar2 = rsCStrOffsetSzStrCmp(local_10,uVar6,"isequal",7);
          if (iVar2 == 0) {
            uVar3 = 2;
          }
          else {
            iVar2 = rsCStrOffsetSzStrCmp(local_10,uVar6,"isempty",7);
            if (iVar2 == 0) {
              uVar3 = 6;
            }
            else {
              iVar2 = rsCStrOffsetSzStrCmp(local_10,uVar6,"startswith",10);
              if (iVar2 == 0) {
                uVar3 = 3;
              }
              else {
                iVar2 = rsCStrOffsetSzStrCmp(local_10,uVar6,"regex",5);
                if (iVar2 == 0) {
                  uVar3 = 4;
                }
                else {
                  iVar2 = rsCStrOffsetSzStrCmp(local_10,uVar6,"ereregex",8);
                  if (iVar2 != 0) {
                    iVar1 = -3000;
                    uVar6 = cstrGetSzStrNoNULL(local_10);
                    parser_errmsg("error: invalid compare operation \'%s\'",uVar6);
                    goto LAB_00454028;
                  }
                  uVar3 = 5;
                }
              }
            }
          }
        }
        puVar4[6] = uVar3;
        if ((puVar4[6] == 6) || (iVar1 = parsQuotedCStr(local_18,puVar4 + 10), iVar1 == 0))
        goto LAB_00454028;
        pcVar5 = "error %d compare value property";
      }
      else {
        pcVar5 = "error %d compare operation property - ignoring selector";
      }
    }
    else {
      pcVar5 = "error %d parsing filter property";
    }
    parser_errmsg(pcVar5,iVar1);
    rsParsDestruct(local_18);
  }
  else {
    parser_errmsg("error %d constructing parser object",iVar1);
  }
LAB_00454028:
  if (local_18 != 0) {
    rsParsDestruct();
  }
  if (local_10 != (undefined8 *)0x0) {
    rsCStrDestruct(&local_10);
  }
  if (local_8 != 0) {
    rsCStrDestruct(&local_8);
  }
  if (iVar1 != 0) {
    *puVar4 = 0xfa5;
    cnfstmtDestructLst(param_2);
  }
  return puVar4;
}

