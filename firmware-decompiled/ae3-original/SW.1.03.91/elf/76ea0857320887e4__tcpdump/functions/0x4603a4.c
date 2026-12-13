// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_004603a4
// address: 0x4603a4
// body: available
// range: 0x4603a4-0x460607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004603a4(long param_1,uint *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 uVar8;
  code *pcVar9;
  
  do {
    if (param_4 == 0) {
      return 0;
    }
    if (((param_3 < 8) || (*(ulong *)(param_1 + 0x80) < 8)) ||
       ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
      return 1;
    }
    pcVar9 = *(code **)(param_1 + 0x98);
    uVar2 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar6 = uVar2 >> 0x10;
    uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar4 = uVar6 & 0xfff;
    uVar2 = (uVar6 | uVar2 << 0x10) >> 0xc;
    if (uVar2 == 0) {
      pcVar7 = (char *)FUN_0046c6ac(&DAT_004a41b0,"Unknown",uVar4);
    }
    else {
      pcVar7 = "Unknown";
    }
    param_3 = param_3 - 8;
    (*pcVar9)(param_1,"\n\t    enterprise %u %s (%u) length %u",uVar2,pcVar7,uVar4,uVar3);
    puVar1 = param_2 + 2;
    if (param_3 < uVar3) {
      return 1;
    }
    if (uVar2 == 0) {
      if (uVar4 < 5) {
        if (uVar4 < 3) {
          if (uVar4 == 1) {
            if (param_3 < 0x10) {
              return 1;
            }
            if (*(ulong *)(param_1 + 0x80) < 0x10) {
              return 1;
            }
            if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x10) < puVar1) {
              return 1;
            }
            pcVar9 = *(code **)(param_1 + 0x98);
            uVar2 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
            uVar8 = FUN_0046c6ac(&DAT_004a42c0,"Unknown",uVar2 >> 0x10 | uVar2 << 0x10);
            uVar2 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
            uVar6 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
            uVar4 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
            uVar5 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
            (*pcVar9)(param_1,
                      "\n\t      protocol %s (%u), length %u, stripped bytes %u, header_size %u",
                      uVar8,uVar6 >> 0x10 | uVar6 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                      uVar5 >> 0x10 | uVar5 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10);
          }
          else {
            if (uVar4 != 2) goto LAB_004604b4;
            if (param_3 < 0x18) {
              return 1;
            }
            if (*(ulong *)(param_1 + 0x80) < 0x18) {
              return 1;
            }
            if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x18) < puVar1) {
              return 1;
            }
            uVar2 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
            uVar6 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t      frame len %u, type %u",uVar2 >> 0x10 | uVar2 << 0x10,
                       uVar6 >> 0x10 | uVar6 << 0x10);
          }
        }
      }
      else if (uVar4 == 0x3e9) {
        if (param_3 < 0x10) {
          return 1;
        }
        if (*(ulong *)(param_1 + 0x80) < 0x10) {
          return 1;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x10) < puVar1) {
          return 1;
        }
        uVar2 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
        uVar6 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar4 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
        uVar5 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t      src vlan %u, src pri %u, dst vlan %u, dst pri %u",
                   uVar6 >> 0x10 | uVar6 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                   uVar5 >> 0x10 | uVar5 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10);
      }
      else if ((uVar4 < 0x3e9) || (0x3f4 < uVar4)) {
LAB_004604b4:
        if (*(int *)(param_1 + 0x28) < 2) {
          FUN_0046c5d8(param_1,puVar1,"\n\t\t",uVar3);
        }
      }
    }
    param_2 = (uint *)((long)puVar1 + (ulong)uVar3);
    param_3 = param_3 - uVar3;
    param_4 = param_4 + -1;
  } while( true );
}

