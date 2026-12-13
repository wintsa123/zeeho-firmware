// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: zip_file_extra_field_set
// address: 0x107d4c
// body: available
// range: 0x107d4c-0x107f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
zip_file_extra_field_set
          (long param_1,long param_2,short param_3,uint param_4,undefined8 param_5,uint param_6,
          uint param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  
  uVar1 = param_7 & 0x300;
  if (uVar1 != 0) {
    param_4 = param_4 & 0xffff;
    lVar6 = FUN_00105f8c(param_1,param_2,0,0);
    if (lVar6 == 0) {
      return 0xffffffff;
    }
    if ((*(uint *)(param_1 + 0x24) >> 1 & 1) != 0) {
      uVar8 = 0x19;
      goto LAB_00107d7c;
    }
    if ((param_3 != 0x6375 && param_3 != 0x7075) && (param_3 != -0x66ff && param_3 != 1)) {
      iVar3 = FUN_00107acc(param_1,param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      uVar4 = 0;
      lVar6 = *(long *)(*(long *)(param_1 + 0x58) + param_2 * 0x20 + 8);
      plVar7 = *(long **)(lVar6 + 0x40);
      plVar10 = (long *)0x0;
      while (plVar9 = plVar7, plVar9 != (long *)0x0) {
        if ((*(short *)((long)plVar9 + 0xc) == param_3) && ((uVar1 & *(uint *)(plVar9 + 1)) != 0)) {
          if (uVar4 == param_4) {
            bVar2 = true;
            goto LAB_00107e8c;
          }
          uVar4 = uVar4 + 1;
        }
        plVar10 = plVar9;
        plVar7 = (long *)*plVar9;
      }
      if (((int)param_4 <= (int)uVar4) || (param_4 == 0xffff)) {
        bVar2 = false;
LAB_00107e8c:
        if ((param_7 >> 8 & 1) == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00107490(*(long **)(lVar6 + 0x40),0x100);
          uVar4 = uVar4 & 0xffff;
        }
        if ((param_7 >> 9 & 1) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00107490(*(undefined8 *)(lVar6 + 0x40),0x200);
          uVar5 = uVar5 & 0xffff;
        }
        if (uVar5 < uVar4) {
          uVar5 = uVar4;
        }
        if (bVar2) {
          uVar5 = uVar5 - (*(ushort *)((long)plVar9 + 0xe) + 4);
        }
        if ((int)((param_6 & 0xffff) + 4 + uVar5) < 0x10000) {
          plVar7 = (long *)FUN_00107144(param_3,param_6 & 0xffff,param_5,param_7);
          if (plVar7 != (long *)0x0) {
            if (bVar2) {
              if (((*(uint *)(plVar9 + 1) ^ param_7) & 0x300) == 0) {
                *plVar7 = *plVar9;
                *plVar9 = 0;
                FUN_00106eb4(plVar9);
                if (plVar10 == (long *)0x0) {
                  *(long **)(lVar6 + 0x40) = plVar7;
                }
                else {
                  *plVar10 = (long)plVar7;
                }
              }
              else {
                *(uint *)(plVar9 + 1) = *(uint *)(plVar9 + 1) & (uVar1 ^ 0xffffffff);
                *plVar7 = *plVar9;
                *plVar9 = (long)plVar7;
              }
              return 0;
            }
            if (plVar10 == (long *)0x0) {
              *(long **)(lVar6 + 0x40) = plVar7;
              return 0;
            }
            *plVar7 = *plVar10;
            *plVar10 = (long)plVar7;
            return 0;
          }
          uVar8 = 0xe;
          goto LAB_00107d7c;
        }
      }
    }
  }
  uVar8 = 0x12;
LAB_00107d7c:
  zip_error_set(param_1 + 0x10,uVar8,0);
  return 0xffffffff;
}

