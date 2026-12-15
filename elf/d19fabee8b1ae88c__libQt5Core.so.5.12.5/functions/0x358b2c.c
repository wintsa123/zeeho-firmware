// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00358b2c
// address: 0x358b2c
// body: available
// range: 0x358b2c-0x358d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00358b2c(long param_1,code *param_2,undefined8 param_3)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ushort *puVar7;
  undefined4 local_38 [2];
  ulong local_30;
  ulong local_28;
  uint local_20;
  ulong local_18;
  long local_10;
  ushort *local_8;
  
  if (param_1 == 0) {
    return 0xffffffcd;
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x50) == 0x50435245) {
    if ((*(uint *)(param_1 + 0x60) >> 1 & 1) != 0) {
      local_38[0] = 0;
      puVar7 = (ushort *)
               (param_1 + (long)(int)((uint)*(ushort *)(param_1 + 0x86) *
                                     (uint)*(ushort *)(param_1 + 0x84)) * 2 + 0x88);
LAB_00358ba4:
      do {
        for (; uVar2 = *puVar7, uVar2 == 0x76; puVar7 = puVar7 + uVar5) {
          local_30 = (ulong)puVar7[1];
          local_28 = (ulong)puVar7[2];
          local_20 = (uint)puVar7[3];
          local_18 = 0;
          local_10 = 0;
          local_8 = (ushort *)0x0;
          uVar6 = (*param_2)(local_38,param_3);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar5 = (ulong)(byte)(&DAT_00448388)[*puVar7];
LAB_00358be4:
        }
        uVar4 = (uint)uVar2;
        if (0x76 < uVar2) {
          if (uVar2 != 0x99) {
            if (uVar2 < 0x9a) {
              if (uVar4 == 0x77) {
                local_30 = (ulong)puVar7[1];
                local_28 = (ulong)puVar7[2];
                local_18 = (ulong)puVar7[4];
                local_20 = 0;
                local_10 = (long)(int)(puVar7[3] - 7);
                local_8 = puVar7 + 6;
                uVar6 = (*param_2)(local_38,param_3);
                if ((int)uVar6 != 0) {
                  return uVar6;
                }
                uVar5 = (ulong)puVar7[3];
                goto LAB_00358be4;
              }
              bVar3 = uVar4 == 0x97;
            }
            else {
              if ((uVar2 == 0x9d) || (uVar2 == 0x9f)) goto LAB_00358c08;
              bVar3 = uVar4 == 0x9b;
            }
            if (!bVar3) goto LAB_00358bc8;
          }
LAB_00358c08:
          puVar7 = puVar7 + (int)((uint)(byte)(&DAT_00448388)[(int)uVar4] + (uint)puVar7[1]);
          goto LAB_00358ba4;
        }
        if (uVar2 < 0x55) {
          if (uVar4 < 0x1d) {
            if (uVar2 == 0) {
              return 0;
            }
LAB_00358bc8:
            uVar5 = (ulong)(byte)(&DAT_00448388)[(int)(uint)uVar2];
            goto LAB_00358be4;
          }
          puVar7 = puVar7 + (byte)(&DAT_00448388)[(int)uVar4];
          if (((uVar1 & 0x80000) != 0) && ((puVar7[-1] & 0xfc00) == 0xd800)) {
            puVar7 = puVar7 + 1;
          }
        }
        else {
          if (0x61 < uVar2) {
            if (uVar4 == 0x70) {
              uVar5 = (ulong)puVar7[1];
              goto LAB_00358be4;
            }
            goto LAB_00358bc8;
          }
          puVar7 = puVar7 + (byte)(&DAT_00448388)[(int)uVar4];
          if ((ushort)(puVar7[-1] - 0xf) < 2) {
            puVar7 = puVar7 + 2;
          }
        }
      } while( true );
    }
    uVar6 = 0xffffffe0;
  }
  else {
    uVar6 = 0xffffffe1;
  }
  return uVar6;
}

