// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0010c6ac
// address: 0x10c6ac
// body: available
// range: 0x10c6ac-0x10c9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c6ac(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = 0;
  local_18 = 0;
  uVar1 = *(uint *)(param_1 + 0x2fc8);
  local_10 = 0;
  uStack_8 = 0;
  pvVar4 = calloc(1,0x20);
  *(void **)(param_1 + 0x3078) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    return 0x11;
  }
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    iVar3 = FUN_0010abd4(param_1,&local_20);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined1 **)(param_1 + 0x31a8) = &LAB_00109b28;
    *(code **)(param_1 + 0x31b0) = FUN_001099f0;
    *(code **)(param_1 + 0x31b8) = FUN_00109a40;
    FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  }
  uVar2 = *(uint *)(param_1 + 0x121c);
  if ((uVar2 & 0xffffffef) == 0x20) {
    if (*(int *)(param_1 + 0x2fa0) != 0) {
      return 0x1d;
    }
    if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) != 0x20000) {
      return 1;
    }
    if (uVar2 == 0x20) {
      if ((uVar1 & 0xffff) - 6 < 2) {
        puVar5 = calloc(1,((long)*(int *)(param_1 + 0x2fc4) + 1) * 0x10);
        *(undefined4 **)(param_1 + 0x2fe0) = puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          return 0x11;
        }
        *puVar5 = 0x2a;
      }
LAB_0010c7c4:
      *(undefined8 *)(param_1 + 0x2fb8) = 0;
      *(undefined8 *)(param_1 + 0x3018) = 0;
      *(undefined8 *)(param_1 + 0x3030) = 0;
      *(undefined8 *)(param_1 + 0x3038) = 0;
    }
    else if ((uVar2 != 0x30) || (*(long *)(param_1 + 0x3018) < 0x28)) goto LAB_0010c7c4;
    *(undefined4 *)(param_1 + 0x2f78) = 0x300;
    iVar3 = FUN_00109b34(param_1,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(code **)(param_1 + 0x3110) = FUN_00109b34;
    *(undefined1 **)(param_1 + 0x31a0) = &LAB_001099e4;
  }
  *(code **)(param_1 + 0x3130) = FUN_0010aa5c;
  *(code **)(param_1 + 0x3118) = FUN_00109864;
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar1 == 0x11) {
    iVar3 = FUN_00134cbc(param_1);
    goto LAB_0010c904;
  }
  if (uVar1 < 0x12) {
    if (uVar1 == 6) {
      iVar3 = FUN_00135804(param_1);
    }
    else if (uVar1 < 7) {
      if (uVar1 == 0) {
        return 0x12;
      }
      iVar3 = FUN_00133680(param_1);
    }
    else if (uVar1 == 7) {
      iVar3 = FUN_00137064(param_1);
    }
    else {
      if (uVar1 != 0x10) {
        return 0x12;
      }
      iVar3 = FUN_001343b4(param_1);
    }
    goto LAB_0010c904;
  }
  if (uVar1 == 0x40) {
    if ((long)(local_18 & 0xffffffff) < *(long *)(param_1 + 0x2fb8)) {
      *(ulong *)(param_1 + 0x2fb8) = local_18 & 0xffffffff;
    }
    iVar3 = 0;
    goto LAB_0010c904;
  }
  if (uVar1 < 0x41) {
    if (uVar1 == 0x12) {
      iVar3 = FUN_00139664(param_1,0x22,0x40);
      goto LAB_0010c904;
    }
    if (uVar1 != 0x20) {
      return 0x12;
    }
    iVar3 = FUN_0013b6a0(param_1);
  }
  else {
    if (uVar1 == 0x42) {
      lVar6 = 0x18;
    }
    else {
      if (0x41 < uVar1) {
        if (uVar1 != 0x43) {
          return 0x12;
        }
        if (*(int *)(param_1 + 0x121c) == 0x10) {
          lVar6 = (long)local_18._4_2_;
          if (((int)local_18._4_2_ - 8U & 0xffff) < 0x10) goto LAB_0010c978;
          FUN_0012b2d0(param_1,"AIFC/DWVW : Bad bitwidth %d\n",(int)local_18._4_2_);
        }
        iVar3 = 0x8b;
        goto LAB_0010c904;
      }
      lVar6 = 0x10;
    }
LAB_0010c978:
    iVar3 = FUN_0013c638(param_1,lVar6);
  }
  if ((long)(local_18 & 0xffffffff) < *(long *)(param_1 + 0x2fb8)) {
    *(ulong *)(param_1 + 0x2fb8) = local_18 & 0xffffffff;
  }
LAB_0010c904:
  if ((*(int *)(param_1 + 0x121c) != 0x20) &&
     (*(ulong *)(param_1 + 0x2fb8) != (local_18 & 0xffffffff))) {
    FUN_0012b2d0(param_1,
                 "*** Frame count read from \'COMM\' chunk (%u) not equal to frame count\n*** calculated from length of \'SSND\' chunk (%u).\n"
                );
  }
  return iVar3;
}

