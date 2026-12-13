// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_001608d0
// address: 0x1608d0
// body: available
// range: 0x1608d0-0x160c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001608d0(long param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long local_8;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = FUN_00112f2c(400);
    if (iVar2 == 0) {
      if (2 < *(byte *)(param_1 + 0x14)) {
        if ((*(char *)(param_1 + 0x10) == '\0') ||
           ((**(long **)(param_1 + 0x48) != 0 && (iVar2 = FUN_0011d7e8(param_1), iVar2 != 0)))) {
          if (*(long *)(param_1 + 0x120) == 0) {
            if ((*(char *)(param_1 + 0x16) == '\0') && (*(int *)(param_1 + 0x1c) != 0)) {
              iVar2 = FUN_00114268(param_1,1,&local_8,0);
              if ((iVar2 == 0) && (iVar2 = FUN_00158474(local_8), iVar2 == 0)) {
                FUN_00114170(local_8);
                *(undefined1 *)(param_1 + 0x16) = 1;
              }
              FUN_001142b8(local_8);
              if (iVar2 != 0) {
                return iVar2;
              }
            }
            if (((param_2 != 0) && (*(char *)(param_1 + 9) != '\x04')) &&
               (plVar6 = *(long **)(param_1 + 0x50), *plVar6 != 0)) {
              *(undefined1 *)(param_1 + 0x17) = 1;
              iVar2 = 0;
              uVar7 = 0;
              while( true ) {
                if (*(byte *)(param_2 + uVar7) == 0) break;
                iVar2 = iVar2 + (uint)*(byte *)(param_2 + uVar7);
                uVar7 = uVar7 + 1;
              }
              if (*(char *)(param_1 + 0xc) != '\0') {
                uVar5 = FUN_00114150(param_1);
                *(undefined8 *)(param_1 + 0x60) = uVar5;
              }
              lVar4 = *(long *)(param_1 + 0x60);
              iVar3 = 0;
              if (*(int *)(param_1 + 0xbc) != 0) {
                iVar3 = DAT_001cb868 / *(int *)(param_1 + 0xbc);
              }
              iVar3 = FUN_001140bc(plVar6,lVar4,iVar3 + 1);
              if (iVar3 != 0) {
                return iVar3;
              }
              lVar4 = lVar4 + 4;
              iVar3 = FUN_00112b1c(*(undefined8 *)(param_1 + 0x50),param_2,uVar7 & 0xffffffff,lVar4)
              ;
              if (iVar3 != 0) {
                return iVar3;
              }
              lVar4 = lVar4 + (int)uVar7;
              iVar3 = FUN_001140bc(*(undefined8 *)(param_1 + 0x50),lVar4,uVar7 & 0xffffffff);
              if (iVar3 != 0) {
                return iVar3;
              }
              iVar2 = FUN_001140bc(*(undefined8 *)(param_1 + 0x50),lVar4 + 4,iVar2);
              if (iVar2 != 0) {
                return iVar2;
              }
              iVar2 = FUN_00112b1c(*(undefined8 *)(param_1 + 0x50),&DAT_001aac40,8,lVar4 + 8);
              if (iVar2 != 0) {
                return iVar2;
              }
              *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (long)((int)uVar7 + 0x14);
              iVar2 = FUN_00112b4c(*(undefined8 *)(param_1 + 0x50),&local_8);
              if (iVar2 != 0) {
                return iVar2;
              }
              if ((*(long *)(param_1 + 0x60) < local_8) &&
                 (iVar2 = FUN_00112b28(*(undefined8 *)(param_1 + 0x50)), iVar2 != 0)) {
                return iVar2;
              }
            }
            iVar2 = FUN_001604ec(param_1,0);
            if (iVar2 != 0) {
              return iVar2;
            }
            uVar5 = FUN_001216d0(**(undefined8 **)(param_1 + 0x118));
            iVar2 = FUN_0015a704(param_1,uVar5);
            if (iVar2 != 0) {
              return iVar2;
            }
            FUN_0011d390(*(undefined8 *)(param_1 + 0x118));
            uVar1 = *(uint *)(param_1 + 0x1c);
            if (*(uint *)(param_1 + 0x24) < uVar1) {
              iVar2 = 0;
              if (*(int *)(param_1 + 0xbc) != 0) {
                iVar2 = DAT_001cb868 / *(int *)(param_1 + 0xbc);
              }
              iVar2 = FUN_00119338(param_1,uVar1 - (iVar2 + 1U == uVar1));
              if (iVar2 != 0) {
                return iVar2;
              }
            }
            if ((param_3 == 0) && (iVar2 = FUN_0011d838(param_1,param_2), iVar2 != 0)) {
              return iVar2;
            }
          }
          else {
            local_8 = 0;
            lVar4 = FUN_001216d0(**(undefined8 **)(param_1 + 0x118));
            if (lVar4 == 0) {
              FUN_00114268(param_1,1,&local_8,0);
              *(undefined8 *)(local_8 + 0x20) = 0;
              lVar4 = local_8;
            }
            iVar2 = FUN_0015a04c(param_1,lVar4,*(undefined4 *)(param_1 + 0x1c),1);
            FUN_001142b8(local_8);
            if (iVar2 != 0) {
              return iVar2;
            }
            FUN_0011d390(*(undefined8 *)(param_1 + 0x118));
          }
        }
        else {
          for (lVar4 = *(long *)(param_1 + 0x70); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x40)) {
            *(undefined4 *)(lVar4 + 0x18) = 1;
          }
        }
        if (*(long *)(param_1 + 0x120) == 0) {
          *(undefined1 *)(param_1 + 0x14) = 5;
        }
      }
      iVar2 = 0;
    }
    else {
      iVar2 = 10;
    }
  }
  return iVar2;
}

