// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00237bfc
// address: 0x237bfc
// body: available
// range: 0x237bfc-0x2380a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00237bfc(undefined2 *param_1,uint param_2,int param_3,long param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  int local_4;
  
  uVar1 = param_2 & 0xffff;
  if ((param_2 & 1) == 0) {
    *param_1 = 0;
  }
  else {
    local_4 = FUN_0023fad8(param_4,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar6 = *(undefined1 **)(param_4 + 8);
    *(undefined1 **)(param_4 + 8) = puVar6 + 2;
    *param_1 = CONCAT11(*puVar6,puVar6[1]);
    FUN_0023fb10(param_4);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    param_1[1] = 0;
  }
  else {
    local_4 = FUN_0023fad8(param_4,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar6 = *(undefined1 **)(param_4 + 8);
    *(undefined1 **)(param_4 + 8) = puVar6 + 2;
    param_1[1] = CONCAT11(*puVar6,puVar6[1]);
    FUN_0023fb10(param_4);
  }
  if ((uVar1 >> 2 & 1) == 0) {
    param_1[2] = 0;
  }
  else {
    local_4 = FUN_0023fad8(param_4,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar6 = *(undefined1 **)(param_4 + 8);
    *(undefined1 **)(param_4 + 8) = puVar6 + 2;
    param_1[2] = CONCAT11(*puVar6,puVar6[1]);
    FUN_0023fb10(param_4);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    param_1[3] = 0;
  }
  else {
    local_4 = FUN_0023fad8(param_4,2);
    if (local_4 != 0) {
      return local_4;
    }
    puVar6 = *(undefined1 **)(param_4 + 8);
    *(undefined1 **)(param_4 + 8) = puVar6 + 2;
    param_1[3] = CONCAT11(*puVar6,puVar6[1]);
    FUN_0023fb10(param_4);
  }
  if ((param_2 & 0xf0) == 0) {
    *(undefined8 *)(param_1 + 4) = 0;
  }
  else {
    puVar5 = (undefined8 *)FUN_0023dfd4(0x40,&local_4);
    *(undefined8 **)(param_1 + 4) = puVar5;
    if (local_4 != 0) {
      return local_4;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    local_4 = FUN_0023fad8(param_4,2);
    if (local_4 != 0) goto LAB_00238088;
    puVar6 = *(undefined1 **)(param_4 + 8);
    *(undefined1 **)(param_4 + 8) = puVar6 + 2;
    uVar2 = puVar6[1];
    uVar3 = *puVar6;
    FUN_0023fb10(param_4);
    if (CONCAT11(uVar3,uVar2) != 0) {
      uVar4 = FUN_0023fab0(param_4);
      local_4 = FUN_0023fab8(param_4,(uint)CONCAT11(uVar3,uVar2) + param_3);
      if ((local_4 != 0) ||
         (local_4 = FUN_0023f7f4(*(undefined8 *)(param_1 + 4),param_4), local_4 != 0))
      goto LAB_00238088;
      local_4 = FUN_0023fab8(param_4,uVar4);
    }
  }
  if ((uVar1 >> 5 & 1) == 0) {
LAB_00237e54:
    if ((uVar1 >> 6 & 1) == 0) {
LAB_00237edc:
      if ((uVar1 >> 7 & 1) == 0) {
LAB_00237f64:
        if ((uVar1 >> 8 & 1) != 0) {
          local_4 = FUN_0023fad8(param_4,2);
          if (local_4 != 0) goto LAB_00238058;
          *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 2;
          FUN_0023fb10(param_4);
        }
        if ((uVar1 >> 9 & 1) != 0) {
          local_4 = FUN_0023fad8(param_4,2);
          if (local_4 != 0) goto LAB_00238058;
          *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 2;
          FUN_0023fb10(param_4);
        }
        if ((uVar1 >> 10 & 1) != 0) {
          local_4 = FUN_0023fad8(param_4,2);
          if (local_4 != 0) goto LAB_00238058;
          *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 2;
          FUN_0023fb10(param_4);
        }
        if ((uVar1 >> 0xb & 1) == 0) {
          return 0;
        }
        local_4 = FUN_0023fad8(param_4,2);
        if (local_4 == 0) {
          *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 2;
          FUN_0023fb10(param_4);
          return 0;
        }
      }
      else {
        local_4 = FUN_0023fad8(param_4,2);
        if (local_4 == 0) {
          puVar6 = *(undefined1 **)(param_4 + 8);
          *(undefined1 **)(param_4 + 8) = puVar6 + 2;
          uVar2 = puVar6[1];
          uVar3 = *puVar6;
          FUN_0023fb10(param_4);
          if (CONCAT11(uVar3,uVar2) != 0) {
            uVar4 = FUN_0023fab0(param_4);
            local_4 = FUN_0023fab8(param_4,param_3 + (uint)CONCAT11(uVar3,uVar2));
            if ((local_4 != 0) ||
               (local_4 = FUN_0023f7f4(*(long *)(param_1 + 4) + 0x18,param_4), local_4 != 0))
            goto LAB_00238058;
            local_4 = FUN_0023fab8(param_4,uVar4);
          }
          goto LAB_00237f64;
        }
      }
LAB_00238058:
      if (*(long *)(param_1 + 4) != 0) {
        FUN_0023f98c(*(undefined8 *)(*(long *)(param_1 + 4) + 0x18));
      }
    }
    else {
      local_4 = FUN_0023fad8(param_4,2);
      if (local_4 == 0) {
        puVar6 = *(undefined1 **)(param_4 + 8);
        *(undefined1 **)(param_4 + 8) = puVar6 + 2;
        uVar2 = puVar6[1];
        uVar3 = *puVar6;
        FUN_0023fb10(param_4);
        if (CONCAT11(uVar3,uVar2) != 0) {
          uVar4 = FUN_0023fab0(param_4);
          local_4 = FUN_0023fab8(param_4,param_3 + (uint)CONCAT11(uVar3,uVar2));
          if ((local_4 != 0) ||
             (local_4 = FUN_0023f7f4(*(long *)(param_1 + 4) + 0x10,param_4), local_4 != 0))
          goto LAB_00238068;
          local_4 = FUN_0023fab8(param_4,uVar4);
        }
        goto LAB_00237edc;
      }
    }
LAB_00238068:
    if (*(long *)(param_1 + 4) != 0) {
      FUN_0023f98c(*(undefined8 *)(*(long *)(param_1 + 4) + 0x10));
    }
  }
  else {
    local_4 = FUN_0023fad8(param_4,2);
    if (local_4 == 0) {
      puVar6 = *(undefined1 **)(param_4 + 8);
      *(undefined1 **)(param_4 + 8) = puVar6 + 2;
      uVar2 = puVar6[1];
      uVar3 = *puVar6;
      FUN_0023fb10(param_4);
      if (CONCAT11(uVar3,uVar2) != 0) {
        uVar4 = FUN_0023fab0(param_4);
        local_4 = FUN_0023fab8(param_4,param_3 + (uint)CONCAT11(uVar3,uVar2));
        if ((local_4 != 0) ||
           (local_4 = FUN_0023f7f4(*(long *)(param_1 + 4) + 8,param_4), local_4 != 0))
        goto LAB_00238078;
        local_4 = FUN_0023fab8(param_4,uVar4);
      }
      goto LAB_00237e54;
    }
  }
LAB_00238078:
  if (*(long *)(param_1 + 4) == 0) {
    return local_4;
  }
  FUN_0023f98c(*(undefined8 *)(*(long *)(param_1 + 4) + 8));
LAB_00238088:
  if (*(long *)(param_1 + 4) != 0) {
    FUN_0023e068();
    *(undefined8 *)(param_1 + 4) = 0;
  }
  return local_4;
}

