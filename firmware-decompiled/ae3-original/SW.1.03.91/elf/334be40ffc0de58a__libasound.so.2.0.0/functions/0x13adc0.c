// 功能：功能未能确认；可见对 snd_config_delete 的调用。
// rea decompile_all
// name: FUN_0013adc0
// address: 0x13adc0
// body: available
// range: 0x13adc0-0x13b20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013adc0(long param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  void *local_10;
  long local_8;
  
  iVar2 = 0;
  if (param_4 != 0) {
    iVar2 = 2;
  }
  do {
    uVar8 = FUN_00138e60(param_2);
    iVar3 = (int)uVar8;
    if (iVar3 < 0) {
      if (iVar3 == -0x68000003) {
        return 0;
      }
      return uVar8 & 0xffffffff;
    }
    FUN_00138800(uVar8,param_2);
    if (iVar3 == 0x7d) {
      return 0;
    }
    local_10 = (void *)0x0;
    lVar10 = param_1;
    iVar3 = param_3;
LAB_0013ae74:
    uVar4 = FUN_00138e60(param_2);
    if ((int)uVar4 < 0) {
      return (ulong)uVar4;
    }
    if (uVar4 == 0x2b) {
      iVar7 = 0;
    }
    else if ((int)uVar4 < 0x2c) {
      if (uVar4 == 0x21) {
        iVar7 = 2;
      }
      else {
LAB_0013ae98:
        FUN_00138800((ulong)uVar4,param_2);
        iVar7 = iVar2;
      }
    }
    else if (uVar4 == 0x2d) {
      iVar7 = 1;
    }
    else {
      if (uVar4 != 0x3f) goto LAB_0013ae98;
      iVar7 = 3;
    }
    uVar4 = FUN_0013910c(&local_10,1,param_2);
    if ((int)uVar4 < 0) {
      return (ulong)uVar4;
    }
    uVar4 = FUN_00138e60(param_2);
    if (uVar4 == 0x2e) {
      if (iVar3 == 0) {
        iVar5 = FUN_0013a3bc(lVar10,local_10,0xffffffff,&local_8);
        lVar1 = local_8;
        if (iVar5 == 0) {
          if (iVar7 == 3) {
            iVar3 = 1;
            free(local_10);
          }
          else {
            if (iVar7 == 2) {
              snd_config_delete(local_8);
              goto LAB_0013afb8;
            }
            if (*(int *)(local_8 + 8) != 0x400) {
              (*(code *)snd_lib_error)("conf.c",0x54e,"parse_def",0,"%s is not a compound",local_10)
              ;
              return 0xffffffea;
            }
            *(undefined4 *)(local_8 + 0x20) = 1;
            free(local_10);
            lVar10 = lVar1;
          }
        }
        else {
          if (iVar7 == 1) {
            uVar9 = 0x559;
LAB_0013b00c:
            uVar8 = 0xfffffffe;
            (*(code *)snd_lib_error)("conf.c",uVar9,"parse_def",0,"%s does not exists",local_10);
            goto LAB_0013b01c;
          }
LAB_0013afb8:
          uVar4 = FUN_001388ec(&local_8,&local_10,0x400,lVar10);
          uVar8 = (ulong)uVar4;
          if ((int)uVar4 < 0) goto LAB_0013b01c;
          *(undefined4 *)(local_8 + 0x20) = 1;
          lVar10 = local_8;
        }
      }
      else {
        free(local_10);
      }
      goto LAB_0013ae74;
    }
    if (uVar4 == 0x3d) {
      uVar4 = FUN_00138e60(param_2);
      if ((int)uVar4 < 0) {
        return (ulong)uVar4;
      }
    }
    if (iVar3 != 0) {
LAB_0013b074:
      if ((uVar4 == 0x5b) || (uVar4 == 0x7b)) goto LAB_0013b0c8;
LAB_0013b1b4:
      FUN_00138800(uVar4,param_2);
      uVar4 = FUN_00139314(&local_8,lVar10,param_2,&local_10,iVar3);
      uVar8 = (ulong)uVar4;
      if ((int)uVar4 < 0) goto LAB_0013b01c;
LAB_0013b1e0:
      uVar9 = FUN_00138e60(param_2);
      if (((int)uVar9 != 0x2c) && ((int)uVar9 != 0x3b)) {
        FUN_00138800(uVar9,param_2);
      }
      goto LAB_0013b01c;
    }
    iVar5 = FUN_0013a3bc(lVar10,local_10,0xffffffff,&local_8);
    if (iVar5 == 0) {
      if (iVar7 == 3) {
        iVar3 = 1;
        local_8 = 0;
        goto LAB_0013b074;
      }
      if (iVar7 == 2) {
        snd_config_delete(local_8);
        goto LAB_0013b09c;
      }
      if ((uVar4 != 0x5b) && (uVar4 != 0x7b)) goto LAB_0013b1b4;
      if (local_8 == 0) goto LAB_0013b0ac;
      if (*(int *)(local_8 + 8) != 0x400) {
        uVar8 = 0xffffffea;
        (*(code *)snd_lib_error)("conf.c",0x582,"parse_def",0,"%s is not a compound",local_10);
        goto LAB_0013b01c;
      }
    }
    else {
      local_8 = 0;
      if (iVar7 == 1) {
        uVar9 = 0x574;
        goto LAB_0013b00c;
      }
LAB_0013b09c:
      local_8 = 0;
      if ((uVar4 != 0x5b) && (uVar4 != 0x7b)) goto LAB_0013b1b4;
LAB_0013b0ac:
      uVar6 = FUN_001388ec(&local_8,&local_10,0x400,lVar10);
      uVar8 = (ulong)uVar6;
      if ((int)uVar6 < 0) goto LAB_0013b01c;
    }
LAB_0013b0c8:
    if (uVar4 == 0x7b) {
      uVar8 = FUN_0013adc0();
      iVar3 = 0x7d;
    }
    else {
      uVar8 = FUN_0013abc0(local_8,param_2,iVar3,param_4);
      iVar3 = 0x5d;
    }
    uVar8 = uVar8 & 0xffffffff;
    iVar7 = FUN_00138e60(param_2);
    if (iVar7 == iVar3) goto LAB_0013b1e0;
    if (local_8 != 0) {
      snd_config_delete();
    }
    uVar8 = 0x97fffffe;
LAB_0013b01c:
    free(local_10);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
  } while( true );
}

