// 功能：功能未能确认；可见对 strdup、lseek 的调用。
// rea decompile_all
// name: FUN_0010c0a8
// address: 0x10c0a8
// body: available
// range: 0x10c0a8-0x10c5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c0a8(long param_1,undefined1 param_2,undefined1 param_3,char *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  __off_t _Var4;
  long lVar5;
  int *piVar6;
  int local_44;
  ssize_t local_40;
  void *local_38;
  size_t local_30;
  int local_24;
  undefined8 local_20;
  long *local_18;
  int local_c;
  long local_8;
  
  local_18 = (long *)FUN_00123f7c(param_1);
  local_20 = *(undefined8 *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x48) = param_2;
  *(undefined1 *)(param_1 + 0x4a) = param_3;
  if (param_4 == (char *)0x0) {
    if (-1 < param_5) {
      uVar2 = FUN_0012334c(local_20,param_5);
      *(undefined4 *)(param_1 + 0x4c) = uVar2;
    }
  }
  else {
    pcVar3 = strdup(param_4);
    *local_18 = (long)pcVar3;
    if (*local_18 == 0) {
      return -0xb;
    }
    iVar1 = FUN_001173fc(local_20,param_4,"speed",0x7fffffff,&local_44);
    if (iVar1 == 0) {
      if (local_44 == 0x1e0) {
        *(undefined4 *)(param_1 + 0x4c) = 3;
      }
      else {
        if (local_44 < 0x1e1) {
          if (local_44 == 1) {
            *(undefined4 *)(param_1 + 0x4c) = 1;
            goto LAB_0010c240;
          }
          if (local_44 == 0xc) {
            *(undefined4 *)(param_1 + 0x4c) = 2;
            goto LAB_0010c240;
          }
        }
        else {
          if (local_44 == 5000) {
            *(undefined4 *)(param_1 + 0x4c) = 4;
            goto LAB_0010c240;
          }
          if (local_44 == 10000) {
            *(undefined4 *)(param_1 + 0x4c) = 5;
            goto LAB_0010c240;
          }
        }
        FUN_00124b84(local_20,2,"initialize_device","unknown device speed: %d Mbps",local_44);
      }
    }
  }
LAB_0010c240:
  if (param_4 == (char *)0x0) {
    if (param_5 < 0) {
      local_c = FUN_00109eb4(param_1,0,0);
    }
    else {
      local_c = param_5;
      _Var4 = lseek(param_5,0,0);
      local_24 = (int)_Var4;
      if (local_24 < 0) {
        piVar6 = __errno_location();
        FUN_00124b84(local_20,1,"initialize_device","lseek failed, errno=%d",*piVar6);
        return -1;
      }
    }
  }
  else {
    local_c = FUN_00113f14(local_20,param_4,"descriptors");
  }
  if (-1 < local_c) {
    local_8 = 0;
    do {
      local_30 = 0x100;
      local_8 = local_8 + 0x100;
      lVar5 = FUN_001250c4(local_18[1],local_8);
      local_18[1] = lVar5;
      if (local_18[1] == 0) {
        if (local_c != param_5) {
          close(local_c);
        }
        return -0xb;
      }
      local_38 = (void *)(local_18[1] + local_18[2]);
      if (param_4 == (char *)0x0) {
        memset(local_38,0,local_30);
      }
      local_40 = read(local_c,local_38,local_30);
      if (local_40 < 0) {
        piVar6 = __errno_location();
        FUN_00124b84(local_20,1,"initialize_device","read descriptor failed, errno=%d",*piVar6);
        if (local_c != param_5) {
          close(local_c);
        }
        return -1;
      }
      local_18[2] = local_18[2] + local_40;
    } while (local_18[2] == local_8);
    if (local_c != param_5) {
      close(local_c);
    }
    if ((ulong)local_18[2] < 0x12) {
      FUN_00124b84(local_20,1,"initialize_device","short descriptor read (%zu)",local_18[2]);
      local_c = -1;
    }
    else {
      local_24 = FUN_00114060(param_1);
      if (local_24 < 0) {
        local_c = local_24;
      }
      else {
        memcpy((void *)(param_1 + 0x68),(void *)local_18[1],0x12);
        if (param_4 == (char *)0x0) {
          if (param_5 < 0) {
            local_c = FUN_00109eb4(param_1,2,1);
          }
          else {
            local_c = param_5;
          }
          if (local_c < 0) {
            FUN_00124b84(local_20,2,"initialize_device",
                         "Missing rw usbfs access; cannot determine active configuration descriptor"
                        );
            if (local_18[3] == 0) {
              *(undefined1 *)(local_18 + 4) = 0;
            }
            else {
              *(undefined1 *)(local_18 + 4) = *(undefined1 *)(*(long *)local_18[3] + 5);
            }
            local_c = 0;
          }
          else {
            local_24 = FUN_00123054(param_1,local_c);
            if (local_c != param_5) {
              close(local_c);
            }
            local_c = local_24;
          }
        }
        else {
          FUN_00124b0c(param_1 + 0x68);
          local_c = 0;
        }
      }
    }
  }
  return local_c;
}

