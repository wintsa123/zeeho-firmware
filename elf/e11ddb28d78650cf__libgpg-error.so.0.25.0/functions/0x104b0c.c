// 功能：功能未能确认；可见对 close、fork 的调用。
// rea decompile_all
// name: FUN_00104b0c
// address: 0x104b0c
// body: available
// range: 0x104b0c-0x104ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00104b0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                uint param_5,long *param_6,long *param_7,long *param_8,int *param_9)

{
  uint uVar1;
  int iVar2;
  int __fd;
  __pid_t _Var3;
  undefined8 uVar4;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffffffffffff;
  local_20 = 0xffffffffffffffff;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar1 = param_5 >> 4 & 1;
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (long *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (long *)0x0) {
    *param_8 = 0;
  }
  *param_9 = -1;
  if (param_6 != (long *)0x0) {
    iVar2 = FUN_001049c4(&local_30,&local_18,1,uVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (param_7 != (long *)0x0) {
    iVar2 = FUN_001049c4(&local_28,&local_10,0xffffffff,uVar1);
    if (iVar2 != 0) {
      if (local_18 == 0) {
        if (local_30._4_4_ != -1) {
          close(local_30._4_4_);
        }
      }
      else {
        thunk_FUN_001073a4();
      }
      __fd = (int)local_30;
      goto LAB_00104c3c;
    }
  }
  if (param_8 != (long *)0x0) {
    iVar2 = FUN_001049c4(&local_20,&local_8,0xffffffff,uVar1);
    if (iVar2 != 0) {
      if (local_18 == 0) {
        if (local_30._4_4_ != -1) {
          close(local_30._4_4_);
        }
      }
      else {
        thunk_FUN_001073a4();
      }
      if ((int)local_30 != -1) {
        close((int)local_30);
      }
      if (local_10 == 0) {
        if ((int)local_28 != -1) {
          close((int)local_28);
        }
      }
      else {
        thunk_FUN_001073a4();
      }
      __fd = local_28._4_4_;
      goto LAB_00104c3c;
    }
  }
  FUN_0010d4e4();
  _Var3 = fork();
  *param_9 = _Var3;
  FUN_0010d4f8();
  if (*param_9 != -1) {
    if (*param_9 == 0) {
      thunk_FUN_001073a4(local_18);
      thunk_FUN_001073a4(local_10);
      thunk_FUN_001073a4(local_8);
      FUN_0010469c(param_1,param_2,local_30 & 0xffffffff,local_28._4_4_,local_20._4_4_,param_3,
                   param_4);
    }
    if ((int)local_30 != -1) {
      close((int)local_30);
    }
    if (local_28._4_4_ != -1) {
      close(local_28._4_4_);
    }
    if (local_20._4_4_ != -1) {
      close(local_20._4_4_);
    }
    if (param_6 != (long *)0x0) {
      *param_6 = local_18;
    }
    if (param_7 != (long *)0x0) {
      *param_7 = local_10;
    }
    if (param_8 != (long *)0x0) {
      *param_8 = local_8;
    }
    return 0;
  }
  iVar2 = FUN_0010c420();
  uVar4 = FUN_0010c230();
  FUN_0010ea38("error forking process: %s\n",uVar4);
  if (local_18 == 0) {
    if (local_30._4_4_ != -1) {
      close(local_30._4_4_);
    }
  }
  else {
    thunk_FUN_001073a4();
  }
  if ((int)local_30 != -1) {
    close((int)local_30);
  }
  if (local_10 == 0) {
    if ((int)local_28 != -1) {
      close((int)local_28);
    }
  }
  else {
    thunk_FUN_001073a4();
  }
  if (local_28._4_4_ != -1) {
    close(local_28._4_4_);
  }
  if (local_8 == 0) {
    if ((int)local_20 != -1) {
      close((int)local_20);
    }
  }
  else {
    thunk_FUN_001073a4();
  }
  __fd = local_20._4_4_;
LAB_00104c3c:
  if (__fd != -1) {
    close(__fd);
  }
  return iVar2;
}

