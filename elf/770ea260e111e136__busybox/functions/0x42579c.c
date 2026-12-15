// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0042579c
// address: 0x42579c
// body: available
// range: 0x42579c-0x425ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x425ad0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042579c(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  size_t sVar6;
  char *__s1;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined2 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined *puVar13;
  ulong unaff_x23;
  char *pcVar14;
  char *__s;
  long lVar15;
  long lVar16;
  ulong local_480;
  char *local_478;
  undefined2 local_46c;
  undefined2 local_46a;
  undefined8 local_468;
  undefined1 auStack_448 [40];
  int local_420;
  undefined2 local_41c;
  undefined2 local_41a;
  undefined1 local_410;
  undefined4 local_40c;
  
  memset(&local_420,0,0x420);
  local_41c = (undefined2)param_2;
  local_420 = 0x20;
  local_41a = 1;
  local_410 = DAT_004be015;
  if (param_2 == 0x10) {
    local_41a = 0x601;
  }
  puVar13 = &DAT_004a10b3;
  lVar15 = 0;
  pcVar12 = (char *)0x0;
  lVar16 = 0;
  pcVar14 = (char *)0x0;
  while( true ) {
    __s = (char *)0x0;
    if (*param_1 == 0) break;
    iVar1 = FUN_00407df0(&DAT_004a10b3,*param_1);
    if (iVar1 == 2) {
      puVar5 = (undefined8 *)FUN_0042adf0(param_1);
      __s = (char *)*puVar5;
      param_1 = puVar5 + 1;
      break;
    }
    if (iVar1 == 0) {
      param_1 = (long *)FUN_0042adf0(param_1);
      lVar16 = *param_1;
    }
    else if (iVar1 == 1) {
      param_1 = (long *)FUN_0042adf0(param_1);
      pcVar14 = (char *)*param_1;
    }
    else if (iVar1 == 4) {
      param_1 = (long *)FUN_0042adf0(param_1);
      lVar15 = *param_1;
    }
    else {
      if (iVar1 == 3) {
        if (pcVar12 != (char *)0x0) {
          FUN_0042aed8(*param_1,"dev");
        }
        param_1 = (long *)FUN_0042adf0(param_1);
      }
      pcVar12 = (char *)*param_1;
    }
    param_1 = param_1 + 1;
  }
  FUN_00429584(auStack_448);
  FUN_0042a0ec(auStack_448);
  if (__s == (char *)0x0) goto LAB_00425950;
  puVar13 = (undefined *)(ulong)(local_420 + 3);
  local_480 = (ulong)puVar13 & 0xfffffffc;
  FUN_00429bc8(&local_420,0x420,0x12,0,0);
  sVar6 = strlen(__s);
  FUN_00429bc8(&local_420,0x420,1,__s,sVar6 & 0xffffffff);
  if (*param_1 == 0) goto LAB_00425938;
  uVar2 = local_420 + 3;
  FUN_00429bc8(&local_420,0x420,2,0,0);
  unaff_x23 = (ulong)uVar2 & 0xfffffffc;
  iVar1 = strcmp(__s,"vlan");
  if (iVar1 != 0) {
    iVar1 = strcmp(__s,"vrf");
    if (iVar1 != 0) goto LAB_00425924;
    __s1 = (char *)*param_1;
    __s = "table";
    iVar1 = strcmp(__s1,"table");
    local_478 = __s1;
    if (iVar1 == 0) {
      puVar5 = (undefined8 *)FUN_0042adf0(param_1);
      uVar4 = thunk_FUN_0042ae2c(*puVar5,"table");
      local_468 = CONCAT44(local_468._4_4_,uVar4);
      uVar11 = 4;
      uVar9 = 1;
      goto LAB_00425918;
    }
    pcVar8 = "type vrf";
    goto LAB_00425a38;
  }
  __s = "id";
  local_478 = "on";
  local_468 = 0;
  do {
    if (*param_1 == 0) {
      if (local_468._4_4_ != 0) {
        uVar11 = 8;
        uVar9 = 2;
LAB_00425918:
        FUN_00429bc8(&local_420,0x420,uVar9,&local_468,uVar11);
      }
LAB_00425924:
      *(ushort *)((long)&local_420 + unaff_x23) =
           ((short)local_420 + 3U & 0xfffc) - (short)unaff_x23;
LAB_00425938:
      *(ushort *)((long)&local_420 + local_480) =
           ((short)local_420 + 3U & 0xfffc) - (short)local_480;
LAB_00425950:
      if (param_2 == 0x10) {
        __s1 = pcVar12;
        if (pcVar14 != (char *)0x0) {
          __s1 = pcVar14;
        }
        if (lVar16 != 0) {
          uVar4 = FUN_0042a0c0(lVar16);
          local_468 = CONCAT44(local_468._4_4_,uVar4);
          FUN_00429bc8(&local_420,0x420,5,&local_468,4);
        }
        if (lVar15 != 0) {
          iVar1 = FUN_00429e08(&local_468,0x20,lVar15);
          if (iVar1 < 0) {
            return -1;
          }
          FUN_00429bc8(&local_420,0x420,1,&local_468,iVar1);
        }
      }
      else {
        if (pcVar12 == (char *)0x0) {
          return 1;
        }
        local_40c = FUN_0042a0c0(pcVar12);
        __s1 = pcVar14;
      }
      if (__s1 == (char *)0x0) {
LAB_00425c80:
        uVar7 = FUN_004298fc(auStack_448,&local_420,0);
        return ((uint)(uVar7 >> 0x1f) & 1) << 1;
      }
      sVar6 = strlen(__s1);
      if (sVar6 - 1 < 0xf) {
        FUN_00429bc8(&local_420,0x420,3,__s1,sVar6 + 1);
        goto LAB_00425c80;
      }
      pcVar8 = "name";
      pcVar12 = __s1;
LAB_00425a38:
      FUN_0042ae14(__s1,pcVar8);
    }
    else {
      uVar2 = FUN_00407df0(__s);
      puVar13 = (undefined *)(ulong)uVar2;
      if ((int)uVar2 < 0) {
        __s1 = (char *)*param_1;
        pcVar8 = "type vlan";
        goto LAB_00425a38;
      }
    }
    puVar5 = (undefined8 *)FUN_0042adf0(param_1);
    iVar1 = (int)puVar13;
    if (iVar1 == 0) {
      local_46c = FUN_0042ae84(*puVar5,"id");
      puVar10 = &local_46c;
      uVar9 = 1;
LAB_00425a6c:
      FUN_00429bc8(&local_420,0x420,uVar9,puVar10,2);
    }
    else {
      if (iVar1 == 5) {
        iVar1 = FUN_00407df0("802.1q");
        if (iVar1 == 0) {
          local_46a = 0x8100;
        }
        else {
          if (iVar1 != 1) {
            uVar9 = *puVar5;
            pcVar12 = "unknown VLAN encapsulation protocol \'%s\'";
LAB_00425ad0:
                    /* WARNING: Subroutine does not return */
            FUN_004083a8(pcVar12,uVar9);
          }
          local_46a = 0x88a8;
        }
        puVar10 = &local_46a;
        uVar9 = 5;
        goto LAB_00425a6c;
      }
      iVar3 = FUN_00407d98(local_478,*puVar5);
      if (iVar3 < 0) {
        uVar9 = FUN_00407e88(__s,puVar13);
        pcVar12 = "argument of \"%s\" must be \"on\" or \"off\"";
        goto LAB_00425ad0;
      }
      if (iVar1 == 1) {
        local_468._4_4_ = local_468._4_4_ | 1;
        local_468._0_4_ = (uint)local_468 & 0xfffffffe;
        uVar2 = (uint)local_468 | 1;
      }
      else if (iVar1 == 2) {
        local_468._4_4_ = local_468._4_4_ | 2;
        local_468._0_4_ = (uint)local_468 & 0xfffffffd;
        uVar2 = (uint)local_468 | 2;
      }
      else if (iVar1 == 3) {
        local_468._4_4_ = local_468._4_4_ | 8;
        local_468._0_4_ = (uint)local_468 & 0xfffffff7;
        uVar2 = (uint)local_468 | 8;
      }
      else {
        local_468._4_4_ = local_468._4_4_ | 4;
        local_468._0_4_ = (uint)local_468 & 0xfffffffb;
        uVar2 = (uint)local_468 | 4;
      }
      if (iVar3 != 0) {
        uVar2 = (uint)local_468;
      }
      local_468 = CONCAT44(local_468._4_4_,uVar2);
    }
    param_1 = puVar5 + 1;
  } while( true );
}

