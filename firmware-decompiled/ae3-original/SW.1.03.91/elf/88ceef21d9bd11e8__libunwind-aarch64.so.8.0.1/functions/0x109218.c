// 功能：功能未能确认；根据 param_4 & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00109218
// address: 0x109218
// body: available
// range: 0x109218-0x10949f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00109218(undefined8 param_1,long param_2,ulong *param_3,uint param_4,long *param_5,
            ulong *param_6,undefined8 param_7)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ushort local_1e;
  uint local_1c;
  ulong local_18;
  ulong local_10;
  byte local_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  uVar1 = param_4 & 0xff;
  if (uVar1 != 0xff) {
    uVar6 = *param_3;
    if (uVar1 == 0x50) {
      *param_3 = uVar6 + 7 & 0xfffffffffffffff8;
      uVar3 = FUN_00109190();
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      *param_6 = CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
      return uVar3;
    }
    switch(param_4 & 0xf) {
    case 0:
    case 0xc:
      uVar3 = FUN_00109190(param_1,param_2,param_3,&local_8,param_7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar5 = CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
      break;
    case 1:
      uVar7 = 0;
      uVar5 = 0;
      do {
        uVar3 = FUN_00109024(param_1,*(undefined8 *)(param_2 + 0x18),param_3,&local_8,param_7);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar2 = uVar7 & 0x3f;
        uVar7 = uVar7 + 7;
        uVar5 = uVar5 | ((ulong)local_8 & 0x7f) << uVar2;
      } while ((char)local_8 < '\0');
      break;
    case 2:
      uVar3 = FUN_00109074(param_1,param_2,param_3,&local_1e,param_7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar5 = (ulong)local_1e;
      break;
    case 3:
      uVar3 = FUN_00109104(param_1,param_2,param_3,&local_1c,param_7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar5 = (ulong)local_1c;
      break;
    case 4:
      uVar3 = FUN_00109190(param_1,param_2,param_3,&local_18,param_7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar5 = local_18;
      break;
    default:
      goto LAB_00109288;
    case 9:
      uVar7 = 0;
      uVar5 = 0;
      do {
        uVar3 = FUN_00109024(param_1,*(undefined8 *)(param_2 + 0x18),param_3,&local_8,param_7);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar2 = uVar7 & 0x3f;
        uVar7 = uVar7 + 7;
        uVar5 = uVar5 | ((ulong)local_8 & 0x7f) << uVar2;
      } while ((char)local_8 < '\0');
      break;
    case 10:
      uVar3 = FUN_00109074(param_1,param_2,param_3,&local_8,param_7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar5 = (long)CONCAT11(uStack_7,local_8);
      break;
    case 0xb:
      uVar3 = FUN_00109104(param_1,param_2,param_3,&local_8,param_7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar5 = (long)CONCAT22(uStack_6,CONCAT11(uStack_7,local_8));
    }
    if (uVar5 != 0) {
      param_4 = param_4 & 0x70;
      if (param_4 == 0x10) {
        uVar5 = uVar5 + uVar6;
      }
      else if (param_4 < 0x11) {
        if (param_4 != 0) {
LAB_00109288:
          return 0xfffffff8;
        }
      }
      else {
        if (param_4 == 0x30) {
          lVar4 = param_5[4];
        }
        else {
          if (param_4 != 0x40) {
            return 0xfffffff8;
          }
          lVar4 = *param_5;
        }
        uVar5 = uVar5 + lVar4;
      }
      if (uVar1 >> 7 != 0) {
        local_10 = uVar5;
        uVar3 = FUN_00109190(param_1,param_2,&local_10,&local_8,param_7);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar5 = CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
      }
      *param_6 = uVar5;
      return 0;
    }
  }
  *param_6 = 0;
  return 0;
}

