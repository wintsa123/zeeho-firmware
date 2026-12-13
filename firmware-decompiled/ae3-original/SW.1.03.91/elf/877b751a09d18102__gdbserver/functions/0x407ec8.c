// 功能：功能未能确认；根据 local_19 分派处理分支。
// rea decompile_all
// name: FUN_00407ec8
// address: 0x407ec8
// body: available
// range: 0x407ec8-0x409263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407ec8(long *param_1,int *param_2,ulong *param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong auStack_6a8 [100];
  byte local_388;
  undefined1 uStack_387;
  undefined2 uStack_386;
  undefined4 uStack_384;
  ulong auStack_380 [100];
  ulong local_60;
  long local_58;
  uint local_50;
  uint local_4c;
  ulong local_48;
  long local_40;
  uint local_38;
  uint local_34;
  ulong local_30;
  ulong local_28;
  undefined1 local_19;
  int local_18;
  int local_14;
  ulong local_10;
  uint local_4;
  
  local_4 = 0;
  local_14 = 0;
  if (*param_2 == 0) {
    if (0 < DAT_004ce358) {
      FUN_004058cc("empty agent expression");
    }
    uVar4 = 1;
  }
  else {
    local_10 = 0;
LAB_00407f28:
    uVar1 = local_4;
    local_4 = local_4 + 1;
    local_19 = *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)uVar1);
    if (0 < DAT_004ce358) {
      FUN_004058cc("About to interpret byte 0x%x",
                   *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)uVar1));
    }
    uVar1 = local_4;
    iVar3 = local_14;
    switch(local_19) {
    case 1:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x30:
      if (0 < DAT_004ce358) {
        FUN_004058cc("Agent expression op 0x%x valid, but not handled",local_19);
      }
      return 5;
    case 2:
      local_14 = local_14 + -1;
      local_10 = local_10 + auStack_380[local_14];
      break;
    case 3:
      local_14 = local_14 + -1;
      local_10 = auStack_380[local_14] - local_10;
      break;
    case 4:
      local_14 = local_14 + -1;
      local_10 = local_10 * auStack_380[local_14];
      break;
    case 5:
      if (local_10 == 0) {
        if (0 < DAT_004ce358) {
          FUN_004058cc("Attempted to divide by zero");
        }
        return 7;
      }
      local_14 = local_14 + -1;
      uVar2 = 0;
      if (local_10 != 0) {
        uVar2 = (long)auStack_380[local_14] / (long)local_10;
      }
      local_10 = uVar2;
      break;
    case 6:
      if (local_10 == 0) {
        if (0 < DAT_004ce358) {
          FUN_004058cc("Attempted to divide by zero");
        }
        return 7;
      }
      local_14 = local_14 + -1;
      uVar2 = 0;
      if (local_10 != 0) {
        uVar2 = auStack_380[local_14] / local_10;
      }
      local_10 = uVar2;
      break;
    case 7:
      if (local_10 == 0) {
        if (0 < DAT_004ce358) {
          FUN_004058cc("Attempted to divide by zero");
        }
        return 7;
      }
      local_14 = local_14 + -1;
      lVar5 = 0;
      if (local_10 != 0) {
        lVar5 = (long)auStack_380[local_14] / (long)local_10;
      }
      local_10 = auStack_380[local_14] - lVar5 * local_10;
      break;
    case 8:
      if (local_10 == 0) {
        if (0 < DAT_004ce358) {
          FUN_004058cc("Attempted to divide by zero");
        }
        return 7;
      }
      local_14 = local_14 + -1;
      uVar2 = 0;
      if (local_10 != 0) {
        uVar2 = auStack_380[local_14] / local_10;
      }
      local_10 = auStack_380[local_14] - uVar2 * local_10;
      break;
    case 9:
      local_14 = local_14 + -1;
      local_10 = auStack_380[local_14] << (local_10 & 0x3f);
      break;
    case 10:
      local_14 = local_14 + -1;
      local_10 = (long)auStack_380[local_14] >> (local_10 & 0x3f);
      break;
    case 0xb:
      local_14 = local_14 + -1;
      local_10 = auStack_380[local_14] >> (local_10 & 0x3f);
      break;
    case 0xc:
      local_14 = local_14 + -1;
      FUN_0044a544(param_1,0,auStack_380[local_14],local_10);
      local_14 = local_14 + -1;
      if (-1 < local_14) {
        local_10 = auStack_380[local_14];
      }
      break;
    case 0xd:
      local_4c = (uint)*(byte *)(*(long *)(param_2 + 2) + (long)(int)local_4);
      local_4 = local_4 + 1;
      FUN_0044a544(param_1,0,local_10,local_4c);
      break;
    case 0xe:
      local_10 = (ulong)(local_10 == 0);
      break;
    case 0xf:
      local_14 = local_14 + -1;
      local_10 = local_10 & auStack_380[local_14];
      break;
    case 0x10:
      local_14 = local_14 + -1;
      local_10 = local_10 | auStack_380[local_14];
      break;
    case 0x11:
      local_14 = local_14 + -1;
      local_10 = local_10 ^ auStack_380[local_14];
      break;
    case 0x12:
      local_10 = ~local_10;
      break;
    case 0x13:
      local_14 = local_14 + -1;
      local_10 = (ulong)(local_10 == auStack_380[local_14]);
      break;
    case 0x14:
      local_14 = local_14 + -1;
      local_10 = (ulong)((long)auStack_380[local_14] < (long)local_10);
      break;
    case 0x15:
      local_14 = local_14 + -1;
      local_10 = (ulong)(auStack_380[local_14] < local_10);
      break;
    case 0x16:
      uVar1 = local_4 + 1;
      local_4c = (uint)*(byte *)(*(long *)(param_2 + 2) + (long)(int)local_4);
      local_4 = uVar1;
      if (local_4c < 0x40) {
        local_60 = (ulong)(1 << (ulong)(local_4c - 1 & 0x1f));
        local_10 = (local_60 ^ local_10 & (1L << ((ulong)local_4c & 0x3f)) - 1U) - local_60;
      }
      break;
    case 0x17:
      FUN_0044a544(param_1,&local_388,local_10,1);
      local_10 = (ulong)local_388;
      break;
    case 0x18:
      FUN_0044a544(param_1,&local_388,local_10,2);
      local_10 = (ulong)CONCAT11(uStack_387,local_388);
      break;
    case 0x19:
      FUN_0044a544(param_1,&local_388,local_10,4);
      local_10 = (ulong)CONCAT22(uStack_386,CONCAT11(uStack_387,local_388));
      break;
    case 0x1a:
      FUN_0044a544(param_1,&local_388,local_10,8);
      local_10 = CONCAT44(uStack_384,CONCAT22(uStack_386,CONCAT11(uStack_387,local_388)));
      break;
    case 0x20:
      if (local_10 == 0) {
        local_4 = local_4 + 2;
      }
      else {
        local_4 = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)local_4),
                                 *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)local_4 + 1));
      }
      local_14 = local_14 + -1;
      if (-1 < local_14) {
        local_10 = auStack_380[local_14];
      }
      break;
    case 0x21:
      local_4 = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)local_4),
                               *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)local_4 + 1));
      break;
    case 0x22:
      local_14 = local_14 + 1;
      auStack_380[iVar3] = local_10;
      local_10 = (ulong)*(byte *)(*(long *)(param_2 + 2) + (long)(int)local_4);
      local_4 = local_4 + 1;
      break;
    case 0x23:
      local_14 = local_14 + 1;
      auStack_380[iVar3] = local_10;
      local_10 = (ulong)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)local_4),
                                 *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)(local_4 + 1)))
      ;
      local_4 = local_4 + 2;
      break;
    case 0x24:
      local_14 = local_14 + 1;
      auStack_380[iVar3] = local_10;
      local_10 = (ulong)CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                    (*(long *)(param_2 + 2) + (long)(int)local_4),
                                                   *(undefined1 *)
                                                    (*(long *)(param_2 + 2) +
                                                    (long)(int)(local_4 + 1))),
                                          *(undefined1 *)
                                           (*(long *)(param_2 + 2) + (long)(int)(local_4 + 2))),
                                 *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)(local_4 + 3)))
      ;
      local_4 = local_4 + 4;
      break;
    case 0x25:
      local_14 = local_14 + 1;
      auStack_380[iVar3] = local_10;
      local_10 = CONCAT71(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                                                 (*(long *)(param_2 
                                                  + 2) + (long)(int)local_4),
                                                  *(undefined1 *)
                                                   (*(long *)(param_2 + 2) +
                                                   (long)(int)(local_4 + 1))),
                                                  *(undefined1 *)
                                                   (*(long *)(param_2 + 2) +
                                                   (long)(int)(local_4 + 2))),
                                                  *(undefined1 *)
                                                   (*(long *)(param_2 + 2) +
                                                   (long)(int)(local_4 + 3))),
                                                  *(undefined1 *)
                                                   (*(long *)(param_2 + 2) +
                                                   (long)(int)(local_4 + 4))),
                                            *(undefined1 *)
                                             (*(long *)(param_2 + 2) + (long)(int)(local_4 + 5))),
                                   *(undefined1 *)
                                    (*(long *)(param_2 + 2) + (long)(int)(local_4 + 6))),
                          *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)(local_4 + 7)));
      local_4 = local_4 + 8;
      break;
    case 0x26:
      lVar5 = (long)local_14;
      local_14 = local_14 + 1;
      auStack_380[lVar5] = local_10;
      iVar3 = local_4 + 1;
      lVar5 = (long)(int)local_4;
      local_4 = local_4 + 2;
      local_50 = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + lVar5),
                                *(undefined1 *)(*(long *)(param_2 + 2) + (long)iVar3));
      local_58 = *param_1;
      local_4c = local_50;
      iVar3 = FUN_0042bf00(*(undefined8 *)(local_58 + 8),local_50);
      if (iVar3 == 2) {
        FUN_0042c31c(local_58,local_50,&local_388);
        local_10 = (ulong)CONCAT11(uStack_387,local_388);
      }
      else if (iVar3 < 3) {
        if (iVar3 == 1) {
          FUN_0042c31c(local_58,local_50,&local_388);
          local_10 = (ulong)local_388;
        }
        else {
LAB_00408af0:
          FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/ax.c"
                       ,0x4b1,"unhandled register size");
        }
      }
      else if (iVar3 == 4) {
        FUN_0042c31c(local_58,local_50,&local_388);
        local_10 = (ulong)CONCAT22(uStack_386,CONCAT11(uStack_387,local_388));
      }
      else {
        if (iVar3 != 8) goto LAB_00408af0;
        FUN_0042c31c(local_58,local_50,&local_388);
        local_10 = CONCAT44(uStack_384,CONCAT22(uStack_386,CONCAT11(uStack_387,local_388)));
      }
      break;
    case 0x27:
      if (0 < DAT_004ce358) {
        uVar4 = FUN_00416edc(local_10);
        FUN_004058cc("At end of expression, sp=%d, stack top cache=0x%s",local_14,uVar4);
      }
      if (param_3 != (ulong *)0x0) {
        if (local_14 < 1) {
          if (0 < DAT_004ce358) {
            FUN_004058cc("Stack is empty, nothing to return");
          }
          return 2;
        }
        *param_3 = local_10;
      }
      return 0;
    case 0x28:
      local_14 = local_14 + 1;
      auStack_380[iVar3] = local_10;
      break;
    case 0x29:
      local_14 = local_14 + -1;
      if (-1 < local_14) {
        local_10 = auStack_380[local_14];
      }
      break;
    case 0x2a:
      uVar1 = local_4 + 1;
      local_4c = (uint)*(byte *)(*(long *)(param_2 + 2) + (long)(int)local_4);
      local_4 = uVar1;
      if (local_4c < 0x40) {
        local_10 = local_10 & (1L << ((ulong)local_4c & 0x3f)) - 1U;
      }
      break;
    case 0x2b:
      auStack_380[local_14] = local_10;
      local_10 = auStack_380[local_14 + -1];
      auStack_380[local_14 + -1] = auStack_380[local_14];
      break;
    case 0x2c:
      lVar5 = (long)local_14;
      local_14 = local_14 + 1;
      auStack_380[lVar5] = local_10;
      iVar3 = local_4 + 1;
      lVar5 = (long)(int)local_4;
      local_4 = local_4 + 2;
      local_4c = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + lVar5),
                                *(undefined1 *)(*(long *)(param_2 + 2) + (long)iVar3));
      local_10 = FUN_00444020(local_4c);
      break;
    case 0x2d:
      iVar3 = local_4 + 1;
      lVar5 = (long)(int)local_4;
      local_4 = local_4 + 2;
      local_4c = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + lVar5),
                                *(undefined1 *)(*(long *)(param_2 + 2) + (long)iVar3));
      FUN_0044403c(local_4c,local_10);
      break;
    case 0x2e:
      iVar3 = local_4 + 1;
      lVar5 = (long)(int)local_4;
      local_4 = local_4 + 2;
      local_4c = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + lVar5),
                                *(undefined1 *)(*(long *)(param_2 + 2) + (long)iVar3));
      FUN_0044a8a4(param_1,local_4c);
      break;
    case 0x2f:
      local_14 = local_14 + -1;
      FUN_0044a6cc(param_1,0,auStack_380[local_14],local_10);
      local_14 = local_14 + -1;
      if (-1 < local_14) {
        local_10 = auStack_380[local_14];
      }
      break;
    default:
      if (0 < DAT_004ce358) {
        FUN_004058cc("Agent expression op 0x%x not recognized",local_19);
      }
      return 6;
    case 0x32:
      local_4 = local_4 + 1;
      local_4c = (uint)*(byte *)(*(long *)(param_2 + 2) + (long)(int)uVar1);
      auStack_380[local_14] = local_10;
      local_10 = auStack_380[(int)(local_14 - local_4c)];
      local_14 = local_14 + 1;
      break;
    case 0x33:
      local_48 = auStack_380[local_14 + -1];
      auStack_380[local_14 + -1] = auStack_380[local_14 + -2];
      auStack_380[local_14 + -2] = local_10;
      local_10 = local_48;
      break;
    case 0x34:
      local_30 = 0;
      local_34 = (uint)*(byte *)(*(long *)(param_2 + 2) + (long)(int)local_4);
      local_38 = (uint)CONCAT11(*(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)(local_4 + 1)),
                                *(undefined1 *)(*(long *)(param_2 + 2) + (long)(int)(local_4 + 2)));
      local_40 = *(long *)(param_2 + 2) + (long)(int)(local_4 + 3);
      local_4 = local_4 + 3 + local_38;
      local_28 = local_10;
      local_14 = local_14 + -1;
      if (-1 < local_14) {
        local_10 = auStack_380[local_14];
      }
      local_30 = local_10;
      local_14 = iVar3 + -2;
      if (-1 < local_14) {
        local_10 = auStack_380[local_14];
      }
      for (local_18 = 0; local_18 < (int)local_34; local_18 = local_18 + 1) {
        auStack_6a8[local_18] = local_10;
        local_14 = local_14 + -1;
        if (-1 < local_14) {
          local_10 = auStack_380[local_14];
        }
      }
      if (*(char *)(local_40 + (long)(int)local_38 + -1) != '\0') {
        FUN_0040d4f4("Unterminated format string in printf bytecode");
      }
      FUN_00407b50(local_28,local_30,local_40,local_34,auStack_6a8);
    }
    if (0x62 < local_14) {
      if (0 < DAT_004ce358) {
        FUN_004058cc("Expression stack overflow");
      }
      return 3;
    }
    if (-1 < local_14) {
      if (0 < DAT_004ce358) {
        uVar4 = FUN_004059c4(local_19);
        uVar6 = FUN_0041704c(local_10,0);
        FUN_004058cc("Op %s -> sp=%d, top=0x%s",uVar4,local_14,uVar6);
      }
      goto LAB_00407f28;
    }
    if (0 < DAT_004ce358) {
      FUN_004058cc("Expression stack underflow");
    }
    uVar4 = 4;
  }
  return uVar4;
}

