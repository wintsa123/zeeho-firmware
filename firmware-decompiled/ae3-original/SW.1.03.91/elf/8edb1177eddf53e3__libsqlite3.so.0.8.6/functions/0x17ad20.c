// 功能：功能未能确认；可见对 sqlite3_exec 的调用。
// rea decompile_all
// name: FUN_0017ad20
// address: 0x17ad20
// body: available
// range: 0x17ad20-0x17b063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017ad20(long param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 local_58;
  ulong local_50;
  uint local_48;
  char *local_40;
  char *pcStack_38;
  char *local_30;
  undefined8 local_28;
  long lStack_20;
  undefined8 local_18;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0xb5) = 1;
  local_28 = 0;
  pcVar7 = "sqlite_master";
  if (param_2 == 1) {
    pcVar7 = "sqlite_temp_master";
  }
  pcStack_38 = "1";
  uVar9 = (ulong)param_2;
  local_30 = "CREATE TABLE x(type text,name text,tbl_name text,rootpage int,sql text)";
  local_c = 0;
  local_40 = pcVar7;
  lStack_20 = param_1;
  local_18 = param_3;
  local_10 = param_2;
  local_8 = param_4;
  FUN_001880e4(&lStack_20,3,&local_40,0);
  iVar4 = local_c;
  if (local_c == 0) {
    uVar12 = -(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
    lVar6 = *(long *)(param_1 + 0x20) + uVar12;
    if (*(long *)(lVar6 + 8) == 0) {
      lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x38);
      *(ushort *)(lVar6 + 0x72) = *(ushort *)(lVar6 + 0x72) | 1;
      goto LAB_0017add4;
    }
    FUN_001299f4();
    if (*(char *)(*(long *)(lVar6 + 8) + 0x10) == '\0') {
      iVar4 = FUN_0015a940(*(long *)(lVar6 + 8),0,0);
      if (iVar4 == 0) {
        iVar10 = 1;
        goto LAB_0017ae60;
      }
      uVar5 = FUN_0011f9e4();
      FUN_00127314(param_3,param_1,uVar5);
    }
    else {
      iVar10 = 0;
LAB_0017ae60:
      lVar8 = 0;
      do {
        lVar1 = lVar8 * 4;
        iVar4 = (int)lVar8;
        lVar8 = lVar8 + 1;
        FUN_00129d40(*(undefined8 *)(lVar6 + 8),iVar4 + 1,(long)&local_58 + lVar1);
      } while (lVar8 != 5);
      if ((*(uint *)(param_1 + 0x30) >> 0x19 & 1) != 0) {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
      }
      **(undefined4 **)(lVar6 + 0x18) = (undefined4)local_58;
      if (local_48 == 0) {
        lVar8 = *(long *)(*(long *)(param_1 + 0x20) + uVar12 + 0x18);
        *(ushort *)(lVar8 + 0x72) = *(ushort *)(lVar8 + 0x72) | 4;
LAB_0017aeb8:
        lVar8 = *(long *)(lVar6 + 0x18);
        *(undefined1 *)(lVar8 + 0x71) = *(undefined1 *)(param_1 + 0x5e);
        if (*(int *)(lVar8 + 0x74) == 0) {
          iVar4 = FUN_0011368c(local_50 & 0xffffffff);
          if (iVar4 == 0) {
            iVar4 = -2000;
          }
          *(int *)(lVar8 + 0x74) = iVar4;
          FUN_00129b14(*(undefined8 *)(lVar6 + 8),iVar4);
        }
        uVar3 = local_58._4_4_ & 0xff;
        if ((local_58 & 0xff00000000) == 0) {
          uVar3 = 1;
        }
        *(char *)(*(long *)(lVar6 + 0x18) + 0x70) = (char)uVar3;
        if (4 < uVar3) {
          pcVar7 = "unsupported file format";
          goto LAB_0017af38;
        }
        if ((param_2 == 0) && (3 < (int)local_58._4_4_)) {
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffd;
        }
        uVar5 = FUN_00149c7c(param_1,"SELECT name, rootpage, sql FROM \"%w\".%s ORDER BY rowid",
                             *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar12),pcVar7);
        uVar11 = *(undefined8 *)(param_1 + 0x198);
        *(undefined8 *)(param_1 + 0x198) = 0;
        iVar4 = sqlite3_exec(param_1,uVar5,FUN_001880e4,&lStack_20,0);
        *(undefined8 *)(param_1 + 0x198) = uVar11;
        if (iVar4 == 0) {
          iVar4 = local_c;
        }
        FUN_001269e8(param_1,uVar5);
        if (iVar4 == 0) {
          FUN_0017ac04(param_1,uVar9);
        }
        if (*(char *)(param_1 + 0x61) == '\0') {
          if (iVar4 != 0) goto LAB_0017b014;
LAB_0017b030:
          lVar8 = *(long *)(*(long *)(param_1 + 0x20) + uVar12 + 0x18);
          *(ushort *)(lVar8 + 0x72) = *(ushort *)(lVar8 + 0x72) | 1;
          if (iVar10 == 0) {
            FUN_0011d968(*(undefined8 *)(lVar6 + 8));
            iVar4 = 0;
            goto LAB_0017add4;
          }
          iVar4 = 0;
        }
        else {
          iVar4 = 7;
          FUN_0012dd74(param_1);
LAB_0017b014:
          if ((*(uint *)(param_1 + 0x30) & 1) != 0) goto LAB_0017b030;
          if (iVar10 == 0) goto LAB_0017ae2c;
        }
      }
      else {
        if (param_2 == 0) {
          uVar2 = (undefined1)(local_48 & 3);
          if ((local_48 & 3) == 0) {
            uVar2 = 1;
          }
          *(undefined1 *)(param_1 + 0x5e) = uVar2;
          goto LAB_0017aeb8;
        }
        if (local_48 == *(byte *)(param_1 + 0x5e)) goto LAB_0017aeb8;
        pcVar7 = "attached databases must use the same text encoding as main database";
LAB_0017af38:
        FUN_00127314(param_3,param_1,pcVar7);
        iVar4 = iVar10;
        if (iVar10 == 0) {
          iVar4 = 1;
          FUN_0011d968(*(undefined8 *)(lVar6 + 8));
          goto LAB_0017ae38;
        }
      }
      FUN_00160e1c(*(undefined8 *)(lVar6 + 8));
    }
LAB_0017ae2c:
    FUN_0011d968(*(undefined8 *)(lVar6 + 8));
    if (iVar4 == 0) goto LAB_0017add4;
  }
LAB_0017ae38:
  if (iVar4 == 0xc0a || iVar4 == 7) {
    FUN_0011c490(param_1);
  }
  FUN_0012dce0(param_1,uVar9);
LAB_0017add4:
  *(undefined1 *)(param_1 + 0xb5) = 0;
  return iVar4;
}

