// 功能：功能未能确认；可见对 dbgprintf、fjson_object_new_object 的调用。
// rea decompile_all
// name: FUN_00101678
// address: 0x101678
// body: available
// range: 0x101678-0x101897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9a409086e1166bbe34e6e1658655ee6aaf8ded55b6f071f7d4c9d2273aaafa5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00101678(long *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int local_38;
  int local_34;
  long local_30;
  undefined1 auStack_28 [40];
  
  lVar9 = *param_1;
  if (_Debug != 0) {
    dbgprintf("mmpstrucdata: enter\n");
  }
  if (*(long *)(lVar9 + 0xc0) == 0) {
    if (_Debug != 0) {
      dbgprintf("mmpstrucdata: message does not have structured data\n");
    }
  }
  else {
    param_2 = (undefined8 *)*param_2;
    lVar5 = fjson_object_new_object();
    if (lVar5 != 0) {
      MsgGetStructuredData(lVar9,&local_30,&local_38);
      iVar8 = 0;
      do {
        lVar6 = local_30;
        iVar2 = local_38;
        if (local_38 <= iVar8) {
          lVar6 = fjson_object_new_object();
          if (lVar6 != 0) {
            fjson_object_object_add(lVar6,"rfc5424-sd",lVar5);
            msgAddJSON(lVar9,*param_2,lVar6,0,0);
            return 0;
          }
          break;
        }
        if (*(char *)(local_30 + iVar8) == '[') {
          local_34 = iVar8 + 1;
          iVar3 = FUN_001013c4(local_30,local_38,&local_34,auStack_28);
          iVar4 = iVar3;
          if (iVar3 != 0) goto LAB_00101888;
          lVar7 = fjson_object_new_object();
          do {
            cVar1 = *(char *)(lVar6 + local_34);
            if (iVar2 <= local_34) {
              if (cVar1 == ']') {
LAB_00101848:
                iVar8 = local_34 + 1;
                local_34 = iVar8;
                fjson_object_object_add(lVar5,auStack_28,lVar7);
                iVar4 = iVar3;
              }
              else {
                if (_Debug != 0) {
                  dbgprintf("mmpstrucdata: SD-ELEMENT does not terminate with \']\': \'%s\'\n",
                            lVar6 + local_34);
                }
LAB_001017f0:
                iVar4 = -0x92d;
              }
              break;
            }
            if (cVar1 == ']') goto LAB_00101848;
            if (cVar1 != ' ') goto LAB_001017f0;
            do {
              local_34 = local_34 + 1;
              if (iVar2 <= local_34) break;
            } while (*(char *)(lVar6 + local_34) == ' ');
            iVar4 = FUN_0010146c(lVar6,iVar2,&local_34,lVar7);
          } while (iVar4 == 0);
        }
        else {
          iVar4 = -0x92d;
          local_34 = iVar8;
LAB_00101888:
          lVar7 = 0;
        }
        if (iVar4 != 0 && lVar7 != 0) {
          fjson_object_put(lVar7);
          if (iVar4 == 0) {
            return 0;
          }
          break;
        }
      } while (iVar4 == 0);
      fjson_object_put(lVar5);
    }
  }
  return 0;
}

