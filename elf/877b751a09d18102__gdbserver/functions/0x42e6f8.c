// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0042e6f8
// address: 0x42e6f8
// body: available
// range: 0x42e6f8-0x42f183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0042e6f8(char *param_1,undefined8 *param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  size_t sVar8;
  long lVar9;
  char *pcVar10;
  undefined8 local_20a0;
  undefined8 uStack_2098;
  undefined8 local_2090;
  int *local_2080;
  char *local_2078;
  undefined1 auStack_2068 [8196];
  uint local_64;
  ulong local_60;
  long local_58;
  undefined8 local_50;
  char *local_48;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  long local_18;
  int local_c;
  long *local_8;
  
  local_2080 = param_3;
  local_2078 = param_1;
  local_18 = FUN_00430988();
  if (DAT_004ce358 != 0) {
    local_20a0 = *param_2;
    uStack_2098 = param_2[1];
    local_2090 = param_2[2];
    uVar7 = FUN_0043d920(&local_20a0);
    FUN_0040b5b8("Writing resume reply for %s:%d\n",uVar7,*local_2080);
  }
  iVar3 = *local_2080;
  if (iVar3 < 10) {
    if ((3 < iVar3) || (iVar3 == 1)) {
LAB_0042e7c0:
      if (((*local_2080 == 4) && (*(int *)(local_18 + 0x34) != 0)) ||
         ((*local_2080 == 5 && (*(int *)(local_18 + 0x38) != 0)))) {
        local_3c = 5;
        if (*local_2080 == 4) {
          local_48 = "fork";
        }
        else {
          local_48 = "vfork";
        }
        sprintf(local_2078,"T%02x%s:",5,local_48);
        sVar8 = strlen(local_2078);
        local_2078 = local_2078 + sVar8;
        local_20a0 = *(undefined8 *)(local_2080 + 2);
        uStack_2098 = *(undefined8 *)(local_2080 + 4);
        local_2090 = *(undefined8 *)(local_2080 + 6);
        local_2078 = (char *)FUN_0042d5c4(local_2078,&local_20a0);
        sVar8 = strlen(local_2078);
        (local_2078 + sVar8)[0] = ';';
        (local_2078 + sVar8)[1] = '\0';
      }
      else if ((*local_2080 == 7) && (*(int *)(local_18 + 0x38) != 0)) {
        local_1c = 5;
        sprintf(local_2078,"T%02xvforkdone:;",5);
      }
      else if ((*local_2080 == 6) && (*(int *)(local_18 + 0x3c) != 0)) {
        local_20 = 5;
        local_28 = &DAT_00486e68;
        sprintf(local_2078,"T%02x%s:",5,"exec");
        sVar8 = strlen(local_2078);
        local_2078 = local_2078 + sVar8;
        uVar7 = *(undefined8 *)(local_2080 + 2);
        sVar8 = strlen(*(char **)(local_2080 + 2));
        FUN_00417a3c(uVar7,auStack_2068,sVar8 & 0xffffffff);
        sprintf(local_2078,"%s;",auStack_2068);
        FUN_0042ff90(*(undefined8 *)(local_2080 + 2));
        local_2080[2] = 0;
        local_2080[3] = 0;
        sVar8 = strlen(local_2078);
        local_2078 = local_2078 + sVar8;
      }
      else if ((*local_2080 == 0xe) && (*(int *)(local_18 + 0x40) != 0)) {
        local_2c = 5;
        sprintf(local_2078,"T%02xcreate:;",5);
      }
      else if ((*local_2080 == 8) || (*local_2080 == 9)) {
        local_30 = 5;
        if (*local_2080 == 8) {
          local_38 = "syscall_entry";
        }
        else {
          local_38 = "syscall_return";
        }
        sprintf(local_2078,"T%02x%s:%x;",5,local_38,local_2080[2]);
      }
      else {
        sprintf(local_2078,"T%02x",local_2080[2]);
      }
      sVar8 = strlen(local_2078);
      local_2078 = local_2078 + sVar8;
      local_50 = DAT_004ce700;
      local_20a0 = *param_2;
      uStack_2098 = param_2[1];
      local_2090 = param_2[2];
      FUN_00425374(&local_20a0);
      lVar9 = FUN_0043e250();
      local_8 = *(long **)(lVar9 + 0x40);
      local_58 = FUN_0042b5cc(DAT_004ce700,1);
      if ((*(long *)(DAT_004d0e18 + 0xd8) == 0) ||
         (iVar3 = (**(code **)(DAT_004d0e18 + 0xd8))(), iVar3 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        memcpy(local_2078,"watch:",6);
        local_2078 = local_2078 + 6;
        local_60 = (**(code **)(DAT_004d0e18 + 0xe0))();
        for (local_c = 0x10; 0 < local_c; local_c = local_c + -1) {
          cVar2 = FUN_00417590((uint)(local_60 >> ((ulong)(uint)((local_c + -1) * 4) & 0x3f)) & 0xf)
          ;
          *local_2078 = cVar2;
          local_2078 = local_2078 + 1;
        }
        *local_2078 = ';';
        local_2078 = local_2078 + 1;
      }
      else {
        if (((*(int *)(local_18 + 0x44) == 0) || (*(long *)(DAT_004d0e18 + 0xb0) == 0)) ||
           (iVar3 = (**(code **)(DAT_004d0e18 + 0xb0))(), iVar3 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          builtin_strncpy(local_2078,"swbreak:",8);
          local_2078[8] = ';';
          local_2078[9] = '\0';
          sVar8 = strlen(local_2078);
          local_2078 = local_2078 + sVar8;
        }
        else {
          if (((*(int *)(local_18 + 0x48) == 0) || (*(long *)(DAT_004d0e18 + 0xc0) == 0)) ||
             (iVar3 = (**(code **)(DAT_004d0e18 + 0xc0))(), iVar3 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            builtin_strncpy(local_2078,"hwbreak:",8);
            local_2078[8] = ';';
            local_2078[9] = '\0';
            sVar8 = strlen(local_2078);
            local_2078 = local_2078 + sVar8;
          }
        }
      }
      for (; *local_8 != 0; local_8 = local_8 + 1) {
        uVar4 = FUN_0042bdcc(*(undefined8 *)(local_58 + 8),*local_8);
        local_2078 = (char *)FUN_0042e5c0(local_58,uVar4,local_2078);
      }
      *local_2078 = '\0';
      if ((DAT_004cb044 != 0) && (DAT_004d075c == 0)) {
        local_64 = 0xffffffff;
        if (DAT_004d0748 == 0) {
          uVar7 = param_2[1];
          *(undefined8 *)(local_18 + 0x18) = *param_2;
          *(undefined8 *)(local_18 + 0x20) = uVar7;
          *(undefined8 *)(local_18 + 0x28) = param_2[2];
        }
        builtin_strncpy(local_2078,"thread:",8);
        sVar8 = strlen(local_2078);
        local_2078 = local_2078 + sVar8;
        local_20a0 = *param_2;
        uStack_2098 = param_2[1];
        local_2090 = param_2[2];
        local_2078 = (char *)FUN_0042d5c4(local_2078,&local_20a0);
        sVar8 = strlen(local_2078);
        (local_2078 + sVar8)[0] = ';';
        (local_2078 + sVar8)[1] = '\0';
        sVar8 = strlen(local_2078);
        local_2078 = local_2078 + sVar8;
        if (*(long *)(DAT_004d0e18 + 0x160) == 0) {
          local_64 = 0xffffffff;
        }
        else {
          local_20a0 = *param_2;
          uStack_2098 = param_2[1];
          local_2090 = param_2[2];
          local_64 = (**(code **)(DAT_004d0e18 + 0x160))(&local_20a0);
        }
        if (local_64 != 0xffffffff) {
          builtin_strncpy(local_2078,"core:",6);
          sVar8 = strlen(local_2078);
          local_2078 = local_2078 + sVar8;
          sprintf(local_2078,"%x",(ulong)local_64);
          sVar8 = strlen(local_2078);
          *(undefined2 *)(local_2078 + sVar8) = 0x3b;
          sVar8 = strlen(local_2078);
          local_2078 = local_2078 + sVar8;
        }
      }
      if (DAT_004ce378 != 0) {
        builtin_strncpy(local_2078,"library:",8);
        local_2078[8] = ';';
        local_2078[9] = '\0';
        strlen(local_2078);
        DAT_004ce378 = 0;
      }
      DAT_004ce700 = local_50;
      return (char *)&DAT_004ce700;
    }
    if (iVar3 == 2) {
      if (*(int *)(local_18 + 0x30) == 0) {
        uVar6 = sprintf(local_2078,"X%02x",local_2080[2]);
        return (char *)(ulong)uVar6;
      }
      uVar6 = local_2080[2];
      uVar5 = FUN_00425a0c(param_2);
      uVar6 = sprintf(local_2078,"X%x;process:%x",uVar6,uVar5);
      return (char *)(ulong)uVar6;
    }
    if (iVar3 == 0) {
      if (*(int *)(local_18 + 0x30) == 0) {
        uVar6 = sprintf(local_2078,"W%02x",local_2080[2]);
        return (char *)(ulong)uVar6;
      }
      uVar6 = local_2080[2];
      uVar5 = FUN_00425a0c(param_2);
      uVar6 = sprintf(local_2078,"W%x;process:%x",uVar6,uVar5);
      return (char *)(ulong)uVar6;
    }
  }
  else {
    if (iVar3 == 0xe) goto LAB_0042e7c0;
    if (iVar3 == 0xf) {
      sprintf(local_2078,"w%x;",(ulong)(uint)local_2080[2]);
      sVar8 = strlen(local_2078);
      local_2078 = local_2078 + sVar8;
      local_20a0 = *param_2;
      uStack_2098 = param_2[1];
      local_2090 = param_2[2];
      pcVar10 = (char *)FUN_0042d5c4(local_2078,&local_20a0);
      return pcVar10;
    }
    if (iVar3 == 0xd) {
      local_2078[0] = 'N';
      local_2078[1] = '\0';
      return local_2078;
    }
  }
  pcVar10 = (char *)FUN_0040d4f4("unhandled waitkind");
  return pcVar10;
}

