// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2f 处的操作。
// rea decompile_all
// name: FUN_001202a4
// address: 0x1202a4
// body: available
// range: 0x1202a4-0x1204eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001202a4(long *param_1,char *param_2,uint param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  code *UNRECOVERED_JUMPTABLE;
  long lVar6;
  undefined4 uVar7;
  
  lVar6 = *param_1;
  UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 8);
  uVar7 = (undefined4)(param_4 + (ulong)param_3);
  if (param_3 < 0xe) {
    if (5 < param_3) goto LAB_0012043c;
LAB_001204d4:
    uVar4 = 0x4f;
  }
  else {
    if ((((*param_2 == 'J') && (param_2[1] == 'F')) && (param_2[2] == 'I')) &&
       ((param_2[3] == 'F' && (param_2[4] == '\0')))) {
      *(undefined4 *)(param_1 + 0x2f) = 1;
      bVar1 = param_2[5];
      *(byte *)((long)param_1 + 0x17c) = bVar1;
      bVar2 = param_2[6];
      *(byte *)((long)param_1 + 0x17d) = bVar2;
      *(char *)((long)param_1 + 0x17e) = param_2[7];
      *(ushort *)(param_1 + 0x30) = CONCAT11(param_2[8],param_2[9]);
      *(ushort *)((long)param_1 + 0x182) = CONCAT11(param_2[10],param_2[0xb]);
      if (bVar1 != 1) {
        *(undefined4 *)(lVar6 + 0x28) = 0x7a;
        *(uint *)(lVar6 + 0x2c) = (uint)bVar1;
        *(uint *)(lVar6 + 0x30) = (uint)bVar2;
        (*UNRECOVERED_JUMPTABLE)(param_1,0xffffffff);
      }
      lVar6 = *param_1;
      *(uint *)(lVar6 + 0x2c) = (uint)*(byte *)((long)param_1 + 0x17c);
      *(uint *)(lVar6 + 0x30) = (uint)*(byte *)((long)param_1 + 0x17d);
      *(uint *)(lVar6 + 0x34) = (uint)*(ushort *)(param_1 + 0x30);
      *(uint *)(lVar6 + 0x38) = (uint)*(ushort *)((long)param_1 + 0x182);
      *(uint *)(lVar6 + 0x3c) = (uint)*(byte *)((long)param_1 + 0x17e);
      *(undefined4 *)(lVar6 + 0x28) = 0x59;
      (**(code **)(lVar6 + 8))(param_1,1);
      if (param_2[0xc] != '\0' || param_2[0xd] != '\0') {
        lVar6 = *param_1;
        *(undefined4 *)(lVar6 + 0x28) = 0x5c;
        *(uint *)(lVar6 + 0x2c) = (uint)(byte)param_2[0xc];
        *(uint *)(lVar6 + 0x30) = (uint)(byte)param_2[0xd];
        (**(code **)(lVar6 + 8))(param_1,1);
      }
      lVar6 = param_4 + (ulong)param_3 + -0xe;
      if ((ulong)(byte)param_2[0xc] * (ulong)(byte)param_2[0xd] * 3 == lVar6) {
        return;
      }
      lVar5 = *param_1;
      *(undefined4 *)(lVar5 + 0x28) = 0x5a;
      *(int *)(lVar5 + 0x2c) = (int)lVar6;
                    /* WARNING: Could not recover jumptable at 0x00120430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 8))(param_1,1);
      return;
    }
LAB_0012043c:
    if ((((*param_2 != 'J') || ((param_2[1] != 'F' || (param_2[2] != 'X')))) || (param_2[3] != 'X'))
       || (param_2[4] != '\0')) goto LAB_001204d4;
    cVar3 = param_2[5];
    if (cVar3 == '\x11') {
      uVar4 = 0x6f;
    }
    else if (cVar3 == '\x13') {
      uVar4 = 0x70;
    }
    else {
      if (cVar3 != '\x10') {
        *(undefined4 *)(lVar6 + 0x28) = 0x5b;
        *(uint *)(lVar6 + 0x2c) = (uint)(byte)param_2[5];
        *(undefined4 *)(lVar6 + 0x30) = uVar7;
        goto LAB_001204bc;
      }
      uVar4 = 0x6e;
    }
  }
  *(undefined4 *)(lVar6 + 0x28) = uVar4;
  *(undefined4 *)(lVar6 + 0x2c) = uVar7;
LAB_001204bc:
                    /* WARNING: Could not recover jumptable at 0x001204d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,1);
  return;
}

