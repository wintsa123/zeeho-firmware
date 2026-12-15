// 功能：功能未能确认；可见调用方 qHBLoadFace。
// rea decompile_all
// name: FUN_0023376c
// address: 0x23376c
// body: available
// range: 0x23376c-0x2339bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0023376c(long param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  uint local_4;
  
  local_4 = 0;
  if (param_2 == (long *)0x0) {
    uVar5 = FUN_0023e074(0x1a66);
  }
  else {
    iVar3 = FUN_0023fab0();
    puVar6 = (undefined8 *)FUN_0023dfd4(0x60,&local_4);
    uVar5 = (ulong)local_4;
    if (local_4 == 0) {
      local_4 = FUN_0023fab8(param_1,iVar3 + 4);
      if ((local_4 == 0) && (local_4 = FUN_0023fad8(param_1,2), local_4 == 0)) {
        puVar7 = *(undefined1 **)(param_1 + 8);
        *(undefined1 **)(param_1 + 8) = puVar7 + 2;
        uVar1 = puVar7[1];
        uVar2 = *puVar7;
        FUN_0023fb10(param_1);
        uVar4 = FUN_0023fab0(param_1);
        local_4 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar2,uVar1) + iVar3);
        if (local_4 == 0) {
          local_4 = FUN_0023e2c0(puVar6 + 4,param_1);
          if (local_4 == 0) {
            local_4 = FUN_0023fab8(param_1,uVar4);
            local_4 = FUN_0023fad8(param_1,2);
            if (local_4 == 0) {
              puVar7 = *(undefined1 **)(param_1 + 8);
              *(undefined1 **)(param_1 + 8) = puVar7 + 2;
              uVar1 = puVar7[1];
              uVar2 = *puVar7;
              FUN_0023fb10(param_1);
              uVar4 = FUN_0023fab0(param_1);
              local_4 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar2,uVar1) + iVar3);
              if (local_4 == 0) {
                local_4 = FUN_0023e750(puVar6 + 6,param_1);
                if (local_4 == 0) {
                  local_4 = FUN_0023fab8(param_1,uVar4);
                  local_4 = FUN_0023fad8(param_1,2);
                  if (local_4 == 0) {
                    puVar7 = *(undefined1 **)(param_1 + 8);
                    *(undefined1 **)(param_1 + 8) = puVar7 + 2;
                    uVar1 = puVar7[1];
                    uVar2 = *puVar7;
                    FUN_0023fb10(param_1);
                    FUN_0023fab0(param_1);
                    local_4 = FUN_0023fab8(param_1,(uint)CONCAT11(uVar2,uVar1) + iVar3);
                    if (local_4 == 0) {
                      local_4 = FUN_0023ea64(puVar6 + 9,param_1,0);
                      if (local_4 == 0) {
                        *puVar6 = param_3;
                        uVar5 = FUN_002312d4(param_3,param_4,puVar6[9],*(undefined2 *)(puVar6 + 0xb)
                                            );
                        local_4 = (uint)uVar5;
                        if (local_4 == 0) {
                          *param_2 = (long)puVar6;
                          return uVar5;
                        }
                        FUN_0023eeb0(puVar6 + 9,0);
                      }
                    }
                  }
                  FUN_0023e9f8(puVar6 + 6);
                }
              }
            }
            FUN_0023e6ec(puVar6 + 4);
          }
        }
      }
      if (puVar6 != (undefined8 *)0x0) {
        FUN_0023e068(puVar6);
      }
      uVar5 = (ulong)local_4;
    }
  }
  return uVar5;
}

