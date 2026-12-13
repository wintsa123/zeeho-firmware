// 功能：功能未能确认；检查条件 param_2 == 0x18。
// rea decompile_all
// name: FUN_0033cbe8
// address: 0x33cbe8
// body: available
// range: 0x33cbe8-0x33d9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0033cbe8(undefined8 *param_1,ushort param_2,ushort *param_3,undefined8 param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  uVar7 = *param_1;
  if (param_2 == 0x18) {
LAB_0033d608:
    uVar3 = FUN_00338c68(uVar7,2,2,0,0x1a,0);
    FUN_0033583c(uVar7,param_4,uVar3);
LAB_0033cd94:
    FUN_0033c6bc(param_1,0);
  }
  else {
    if (param_2 < 0x19) {
      if (5 < param_2) {
        if (param_2 != 0x17) {
          return param_3;
        }
        uVar3 = FUN_00338c68(uVar7,3,2,0,0x1a,0);
        if (*(int *)(param_1 + 0x16) == 0) {
          if (*(int *)((long)param_1 + 0xbc) < 0x100) {
            FUN_00336c58(uVar7,0x60,3,0,2,0,0x40);
            FUN_00336dec(uVar7,0x23,1,0,0x82,0);
            uVar2 = FUN_00338c68(uVar7,1,3,0,0x1a,0);
            FUN_0033583c(uVar7,param_4,uVar2);
            uVar2 = 1;
            uVar8 = (ulong)*(int *)((long)param_1 + 0xbc);
          }
          else {
            FUN_00336c58(uVar7,0x60,3,0,2,0,0x40,4);
            FUN_00336dec(uVar7,0x23,1,0,0x82,0);
            if (*(int *)(param_1 + 0x12) == 1) {
              uVar2 = FUN_00338c68(uVar7,1,3,0,0x1a,0);
              FUN_0033583c(uVar7,param_4,uVar2);
            }
            else {
              uVar2 = FUN_00338c68(uVar7,0,3,0,0x1a,0);
              FUN_00336c58(uVar7,0x862,0,0,3,0,0x1a,0);
              FUN_0033833c(uVar7,0x20,3,2);
              FUN_00336c58(uVar7,0x262,0,0,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
              FUN_0033833c(uVar7,0x266,3,1);
              uVar4 = FUN_00338b04(uVar7,1);
              FUN_0033583c(uVar7,param_4,uVar4);
              FUN_0033c6bc(param_1,1);
              uVar4 = FUN_00338b04(uVar7,0x18);
              FUN_0033583c(uVar7,param_4,uVar4);
              uVar4 = FUN_00335874(uVar7);
              FUN_00334348(uVar2,uVar4);
            }
            FUN_00336dec(uVar7,0x23,3,0,0x82,2);
            uVar2 = FUN_00338c68(uVar7,1,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
            FUN_0033583c(uVar7,param_4,uVar2);
            uVar8 = (ulong)*(byte *)((long)param_1 + 0xbc);
            uVar2 = 3;
          }
          uVar2 = FUN_00338c68(uVar7,1,uVar2,0,0x40,uVar8);
          FUN_0033583c(uVar7,param_4,uVar2);
        }
        else {
          FUN_00336dec(uVar7,0x23,1,0,0x82,0);
          uVar2 = FUN_00338c68(uVar7,1,1,0,0x40,0xd);
          FUN_00336c58(uVar7,0x60,3,0,2,0,0x40,4);
          FUN_00336c58(uVar7,0x1262,0,0,3,0,0x1a,0);
          uVar4 = FUN_00338b04(uVar7,4);
          uVar5 = FUN_00338b04(uVar7,1);
          FUN_0033583c(uVar7,param_4,uVar5);
          FUN_00336dec(uVar7,0x23,1,0,0x82,2);
          uVar5 = FUN_00338c68(uVar7,0,1,0,0x40,10);
          uVar6 = FUN_00338b04(uVar7,0x18);
          FUN_0033583c(uVar7,param_4,uVar6);
          uVar6 = FUN_00335874(uVar7);
          FUN_00334348(uVar2,uVar6);
          if (*(int *)(param_1 + 0x16) == 2) {
            FUN_00336c58(uVar7,0x60,3,0,2,0,0x40,2);
            uVar2 = FUN_00338c68(uVar7,2,3,0,0x1a,0);
            FUN_0033583c(uVar7,param_4,uVar2);
            uVar2 = FUN_00338c68(uVar7,1,1,0,0x40,10);
            FUN_0033583c(uVar7,param_4,uVar2);
          }
          else {
            FUN_00336dec(uVar7,0x20,4,0,2,0);
            FUN_0033b048(param_1,*(undefined4 *)((long)param_1 + 0xb4),param_4,1);
            uVar2 = FUN_00338c68(uVar7,1,2,0,0x1a,0);
            FUN_0033583c(uVar7,param_4,uVar2);
            uVar2 = FUN_00338b04(uVar7,0x19);
            FUN_0033583c(uVar7,param_1 + 0x31,uVar2);
            uVar2 = FUN_00338b04(uVar7,0);
            FUN_0033583c(uVar7,param_4,uVar2);
            FUN_00336dec(uVar7,0x20,2,0,4,0);
          }
          uVar2 = FUN_00335874(uVar7);
          FUN_00334348(uVar4,uVar2);
          uVar2 = FUN_00335874(uVar7);
          FUN_00334348(uVar5,uVar2);
        }
        uVar7 = FUN_00335874(uVar7);
        FUN_00334348(uVar3,uVar7);
        goto LAB_0033cd94;
      }
      if (3 < param_2) {
        uVar3 = FUN_00338b04(uVar7,0x19);
        FUN_0033583c(uVar7,param_1 + 0x30,uVar3);
        uVar8 = (ulong)(param_2 == 4);
        if (*(int *)((long)param_1 + 0x1c4) != 0) {
          FUN_00336c58(uVar7,0x1a62,0,0,3,0,0x40,0);
          uVar3 = FUN_00338b04(uVar7,6);
          FUN_0033583c(uVar7,param_4,uVar3);
        }
        goto LAB_0033d1a0;
      }
      if (param_2 == 1) {
        FUN_00336dec(uVar7,0x20,1,0,0x16,0);
        FUN_00336dec(uVar7,0x20,1,0,0x81,0x10);
      }
      else {
        if (param_2 != 2) {
          return param_3;
        }
        FUN_00336dec(uVar7,0x20,1,0,0x16,0);
        FUN_00336dec(uVar7,0x20,1,0,0x81,8);
      }
      uVar3 = FUN_00338c68(uVar7,1,2,0,1,0);
    }
    else {
      if (param_2 != 0x1b) {
        if (0x1b < param_2) {
          if (param_2 != 0x1c) {
            if (param_2 != 0x7d) {
              return param_3;
            }
            uVar1 = *param_3;
            if (uVar1 == 0) {
              return param_3 + 1;
            }
            FUN_00336dec(uVar7,0x20,1,0,0x16,0);
            if (*(int *)(param_1 + 0x38) == 0) {
              FUN_00336dec(uVar7,0x20,1,0,0x81,0x10);
              FUN_00336c58(uVar7,0x62,2,0,2,0,0x40,(ulong)uVar1 << 1);
              uVar3 = FUN_00338c68(uVar7,2,2,0,1,0);
              FUN_0033583c(uVar7,param_4,uVar3);
            }
            else {
              FUN_00336dec(uVar7,0x20,3,0,0x81,0x10);
              FUN_00336dec(uVar7,0x20,4,0,0x40,(ulong)uVar1);
              uVar3 = FUN_00335874(uVar7);
              uVar2 = FUN_00338c68(uVar7,5,2,0,3,0);
              FUN_0033583c(uVar7,param_4,uVar2);
              FUN_0033bc88(param_1,param_4,0);
              FUN_00336c58(uVar7,0x262,4,0,4,0,0x40,1);
              uVar7 = FUN_00338b04(uVar7,1);
              FUN_00334348(uVar7,uVar3);
            }
            FUN_00339220(param_1);
            return param_3 + 1;
          }
          FUN_00336dec(uVar7,0x20,1,0,0x16,0);
          FUN_00336dec(uVar7,0x20,3,0,0x81,0x10);
          uVar2 = FUN_00338c68(uVar7,4,2,0,3,0);
          FUN_00336c58(uVar7,0x365,0,0,0x81,0x58,0x40,1);
          uVar3 = FUN_00338b04(uVar7,0x101);
          FUN_0033583c(uVar7,param_4,uVar3);
          uVar3 = FUN_00338b04(uVar7,0x18);
          uVar4 = FUN_00335874(uVar7);
          FUN_00334348(uVar2,uVar4);
          if (*(int *)((long)param_1 + 0x1bc) == 0) {
            uVar2 = FUN_00338c68(uVar7,3,2,0,0x1a,0);
            FUN_0033583c(uVar7,param_4,uVar2);
          }
          if ((*(int *)(param_1 + 0x16) == 0) && (0xff < *(int *)((long)param_1 + 0xbc))) {
            FUN_00336c58(uVar7,0x62,1,0,2,0,0x40,4);
            uVar2 = FUN_00338c68(uVar7,2,1,0,3,0);
            FUN_0033583c(uVar7,param_4,uVar2);
            FUN_00336dec(uVar7,0x23,1,0,0x82,0xfffffffffffffffc);
            FUN_00336dec(uVar7,0x23,3,0,0x82,0xfffffffffffffffe);
            uVar2 = FUN_00338c68(uVar7,1,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
            FUN_0033583c(uVar7,param_4,uVar2);
            uVar2 = FUN_00338c68(uVar7,1,3,0,0x40,*(undefined1 *)((long)param_1 + 0xbc));
            FUN_0033583c(uVar7,param_4,uVar2);
          }
          else {
            FUN_0033ca04(param_1,*(undefined4 *)((long)param_1 + 0xb4),param_4);
            FUN_0033b364(param_1,*(undefined4 *)(param_1 + 0x16),param_4,0);
          }
          uVar7 = FUN_00335874(uVar7);
LAB_0033cf7c:
          FUN_00334348(uVar3,uVar7);
          return param_3;
        }
        if (param_2 != 0x19) {
          if (param_2 != 0x1a) {
            return param_3;
          }
          uVar2 = FUN_00338c68(uVar7,2,2,0,0x1a,0);
          FUN_00336dec(uVar7,0x20,3,0,0x16,0);
          FUN_00336c58(uVar7,0x365,0,0,0x83,0x58,0x40,2);
          uVar3 = FUN_00338b04(uVar7,0x101);
          FUN_0033583c(uVar7,param_4,uVar3);
          FUN_0033c6bc(param_1,0);
          uVar3 = FUN_00338b04(uVar7,0x18);
          uVar4 = FUN_00335874(uVar7);
          FUN_00334348(uVar2,uVar4);
          if ((*(int *)(param_1 + 0x16) == 0) && (0xff < *(int *)((long)param_1 + 0xbc))) {
            FUN_00336c58(uVar7,0x60,3,0,2,0,0x40,4);
            FUN_00336dec(uVar7,0x23,1,0,0x82,0);
            if (*(int *)(param_1 + 0x12) == 1) {
              uVar2 = FUN_00338c68(uVar7,4,3,0,0x1a,0);
              FUN_0033583c(uVar7,param_4,uVar2);
            }
            else {
              uVar2 = FUN_00338c68(uVar7,5,3,0,0x1a,0);
              uVar4 = FUN_00338c68(uVar7,1,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
              FUN_0033583c(uVar7,param_4,uVar4);
              FUN_0033c6bc(param_1,1);
              uVar4 = FUN_00338b04(uVar7,0x18);
              FUN_0033583c(uVar7,param_4,uVar4);
              uVar4 = FUN_00335874(uVar7);
              FUN_00334348(uVar2,uVar4);
            }
            FUN_00336dec(uVar7,0x23,3,0,0x82,2);
            uVar2 = FUN_00338c68(uVar7,1,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
            FUN_0033583c(uVar7,param_4,uVar2);
            uVar2 = FUN_00338c68(uVar7,1,3,0,0x40,*(undefined1 *)((long)param_1 + 0xbc));
            FUN_0033583c(uVar7,param_4,uVar2);
          }
          else {
            FUN_0033c7c8(param_1,*(undefined4 *)((long)param_1 + 0xb4),4,0,0);
            FUN_0033b364(param_1,*(undefined4 *)(param_1 + 0x16),param_4,0);
          }
          uVar7 = FUN_00335874(uVar7);
          goto LAB_0033cf7c;
        }
        FUN_00336dec(uVar7,0x20,3,0,0x16,0);
        FUN_00336c58(uVar7,0x365,0,0,0x83,0x58,0x40,2);
        uVar3 = FUN_00338b04(uVar7,0x101);
        FUN_0033583c(uVar7,param_4,uVar3);
        if (*(int *)((long)param_1 + 0xcc) == 0) {
          FUN_0033cbe8(param_1,0x17,param_3,param_4);
          return param_3;
        }
        goto LAB_0033d608;
      }
      FUN_00336dec(uVar7,0x20,3,0,0x16,0);
      FUN_00336dec(uVar7,0x20,1,0,0x83,0x10);
      uVar3 = FUN_00338c68(uVar7,4,2,0,1,0);
      FUN_0033583c(uVar7,param_4,uVar3);
      FUN_00336c58(uVar7,0x365,0,0,0x83,0x58,0x40,1);
      uVar8 = 0x101;
LAB_0033d1a0:
      uVar3 = FUN_00338b04(uVar7,uVar8);
    }
    FUN_0033583c(uVar7,param_4,uVar3);
  }
  return param_3;
}

