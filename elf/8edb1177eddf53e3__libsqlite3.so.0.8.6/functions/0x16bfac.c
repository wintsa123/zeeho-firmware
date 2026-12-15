// 功能：功能未能确认；函数体调用了 FUN_00139e74、FUN_0016b8f0。
// rea decompile_all
// name: FUN_0016bfac
// address: 0x16bfac
// body: available
// range: 0x16bfac-0x16c23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016bfac(long param_1,byte *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 local_8;
  undefined4 local_4;
  
  lVar6 = *(long *)(param_1 + 0x10);
  local_8 = 0;
  local_4 = 0;
  if (lVar6 == 0) {
    return;
  }
  if (param_2 == (byte *)0x0) {
    return;
  }
  bVar5 = *param_2;
  uVar9 = param_3 & 0xffffffff;
  uVar8 = param_4 & 0xffffffff;
  uVar7 = (uint)param_4;
  if (bVar5 == 0x31) {
    uVar2 = FUN_00139e74(*(undefined8 *)(lVar6 + 0x18));
    uVar3 = uVar2;
    if (uVar7 != 0) {
      uVar3 = (int)param_3;
    }
    FUN_0016b8f0(param_1,param_2,uVar2,uVar3);
    FUN_0013a828(lVar6,uVar9);
LAB_0016c13c:
    FUN_00114b68(lVar6,uVar2);
  }
  else {
    if (bVar5 < 0x32) {
      if (bVar5 == 0x2c) {
        uVar2 = FUN_00139e74(*(undefined8 *)(lVar6 + 0x18));
        FUN_0016c240(param_1,*(undefined8 *)(param_2 + 0x10),uVar2,uVar7 ^ 0x10);
        FUN_0016bfac(param_1,*(undefined8 *)(param_2 + 0x18),uVar9,uVar8);
        goto LAB_0016c13c;
      }
      if (bVar5 < 0x2d) {
        if (bVar5 == 0x13) {
          uVar4 = *(undefined8 *)(param_2 + 0x10);
LAB_0016c194:
          FUN_0016c240(param_1,uVar4,param_3,param_4);
          goto LAB_0016c168;
        }
        if (bVar5 == 0x2b) {
          FUN_0016bfac(param_1,*(undefined8 *)(param_2 + 0x10));
          uVar4 = *(undefined8 *)(param_2 + 0x18);
          param_3 = uVar9;
LAB_0016c164:
          FUN_0016bfac(param_1,uVar4,param_3,uVar8);
          goto LAB_0016c168;
        }
      }
      else {
        if (bVar5 == 0x2d) {
          bVar5 = 0x35;
          goto LAB_0016c034;
        }
        if (bVar5 == 0x30) {
          FUN_0016be64();
          goto LAB_0016c168;
        }
      }
    }
    else {
      if (bVar5 < 0x3a) {
        if (bVar5 < 0x34) {
          uVar3 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_8);
          FUN_0013a0f4(lVar6,bVar5,uVar3,uVar9);
          goto LAB_0016c168;
        }
      }
      else {
        if (bVar5 != 0x9c) {
          if (bVar5 == 0xa3) {
            bVar5 = param_2[0x36];
            uVar4 = *(undefined8 *)(param_2 + 0x10);
            if ((bVar5 == 0x9c) != (*(char *)(*(long *)(*(long *)(param_2 + 0x18) + 8) + 4) == '\0')
               ) {
              uVar8 = (ulong)(bVar5 == 0x9c) << 4;
              goto LAB_0016c164;
            }
            param_4 = (ulong)(bVar5 == 0x9c) << 4;
            goto LAB_0016c194;
          }
          goto LAB_0016c00c;
        }
        bVar5 = 0x34;
LAB_0016c034:
        uVar8 = 0x80;
      }
      uVar7 = (uint)uVar8;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      iVar1 = FUN_0011524c(uVar4);
      if (iVar1 == 0) {
        uVar3 = FUN_0016b6e4(param_1,uVar4,&local_8);
        uVar2 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x18),&local_4);
        FUN_001489dc(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),bVar5,
                     uVar3,uVar2,uVar9,uVar8);
        goto LAB_0016c168;
      }
    }
LAB_0016c00c:
    iVar1 = FUN_0011e4c4(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0011e488(param_2);
      if (iVar1 == 0) {
        uVar3 = FUN_0016b6e4(param_1,param_2,&local_8);
        FUN_0013a098(lVar6,0x12,uVar3,uVar9,uVar7 != 0);
      }
    }
    else {
      FUN_0013a828(lVar6,uVar9);
    }
  }
LAB_0016c168:
  uVar4 = FUN_0011e894(param_1,local_8);
  FUN_0011e894(uVar4,local_4);
  return;
}

