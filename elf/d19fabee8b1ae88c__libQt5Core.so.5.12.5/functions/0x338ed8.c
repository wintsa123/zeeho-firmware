// 功能：功能未能确认；检查 uVar5 与掩码 0x100 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00338ed8
// address: 0x338ed8
// body: available
// range: 0x338ed8-0x33915b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_00338ed8(undefined8 *param_1,int param_2,ushort *param_3,int *param_4,
                     undefined8 param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  char cVar9;
  ushort *puVar10;
  
  uVar7 = *param_1;
  if ((param_2 == 0) || (iVar4 = FUN_003351b4(param_1,param_3), iVar4 == 0)) {
    puVar10 = (ushort *)0x0;
    uVar8 = 0;
  }
  else {
    uVar5 = FUN_00333bfc(param_1,param_3);
    puVar10 = param_3 + (uVar5 >> 9 & 0x7fffff);
    uVar8 = (uint)uVar5 & 0xff;
    if ((uVar5 & 0x100) != 0) {
      uVar8 = ((uint)uVar5 & 0xff) << 8;
    }
  }
  if (param_4[1] == -1) {
    if (*param_4 < 4) {
      uVar6 = 0x23;
    }
    else {
      uVar6 = 0x26;
    }
    FUN_00336dec(uVar7,uVar6,1,0,0x82,(long)-*param_4);
    param_4[1] = 3;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    cVar9 = '\x01';
  }
  else {
    cVar9 = ((*param_3 & 0xfc00) == 0xd800) + '\x01';
  }
  do {
    iVar4 = param_4[2];
    iVar1 = *param_4;
    uVar2 = *param_3;
    iVar3 = iVar1 + -2;
    *param_4 = iVar3;
    if (uVar8 == 0 || param_3 != puVar10) {
      *(ushort *)((long)param_4 + (long)iVar4 * 2 + 0xc) = uVar2;
      *(undefined2 *)((long)param_4 + (long)iVar4 * 2 + 0x10) = 0;
    }
    else {
      *(ushort *)((long)param_4 + (long)iVar4 * 2 + 0xc) = (ushort)uVar8 | uVar2;
      *(ushort *)((long)param_4 + (long)iVar4 * 2 + 0x10) = (ushort)uVar8;
    }
    param_4[2] = iVar4 + 1;
    if ((1 < iVar4 + 1) || (iVar3 == 0)) {
      if (iVar3 < 4) {
        if (1 < iVar3) {
          uVar6 = 0x23;
          goto LAB_00339014;
        }
      }
      else {
        uVar6 = 0x26;
LAB_00339014:
        FUN_00336dec(uVar7,uVar6,param_4[1],0,0x82,(long)(2 - iVar1));
      }
      iVar4 = 1;
      if (param_4[1] == 1) {
        iVar4 = 3;
      }
      param_4[1] = iVar4;
      if (param_4[2] == 1) {
        if ((short)param_4[4] != 0) {
          FUN_00336c58(uVar7,0x66,iVar4,0,iVar4,0,0x40,(short)param_4[4]);
        }
        uVar5 = (ulong)(*(ushort *)(param_4 + 3) | *(ushort *)(param_4 + 4));
LAB_00339074:
        uVar6 = FUN_00338c68(uVar7,1,param_4[1],0,0x40,uVar5);
        FUN_0033583c(uVar7,param_5,uVar6);
      }
      else if (param_4[2] == 2) {
        if (param_4[4] != 0) {
          FUN_00336c58(uVar7,0x66,iVar4,0,iVar4,0,0x40,(long)param_4[4]);
        }
        uVar5 = (ulong)(param_4[3] | param_4[4]);
        goto LAB_00339074;
      }
      param_4[2] = 0;
    }
    param_3 = param_3 + 1;
    if (cVar9 != '\x02') {
      return param_3;
    }
    cVar9 = '\x01';
  } while( true );
}

