// 功能：功能未能确认；可见对 __assert_fail、realloc 的调用。
// rea decompile_all
// name: FUN_00140adc
// address: 0x140adc
// body: available
// range: 0x140adc-0x140dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140b3c to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00140adc(undefined8 param_1,int *param_2,long param_3)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  size_t __size;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  int local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 == (int *)0x0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/qdisc/netem.c",0xdb,
            "netem_msg_fill_raw");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/qdisc/netem.c",0xdb,"netem_msg_fill_raw");
  }
  pvVar7 = *(void **)(param_3 + 0x30);
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  *(ushort *)((long)pvVar7 + 6) = *(ushort *)((long)pvVar7 + 6) | 1;
  if (param_2[10] == 0) {
    if (param_2[3] != 0) {
      return 0xfffffff2;
    }
  }
  else {
    if (*param_2 == 0) {
      return 0xfffffff2;
    }
    if (param_2[3] == 0) {
      param_2[3] = 1;
    }
  }
  if (param_2[7] == 0) {
    bVar2 = false;
  }
  else {
    if (*param_2 == 0) {
      return 0xfffffff2;
    }
    if (param_2[5] == 0) {
      return 0xfffffff2;
    }
    bVar2 = true;
  }
  if (param_2[8] != 0) {
    if (param_2[2] == 0) {
      return 0xfffffff2;
    }
    bVar2 = true;
  }
  if (param_2[9] != 0) {
    if (param_2[4] == 0) {
      return 0xfffffff2;
    }
    bVar2 = true;
  }
  if (param_2[10] == 0) {
    if (param_2[0xb] != 0) {
      return 0xfffffff2;
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (param_2[0xc] == 0) {
    if (param_2[0xd] != 0) {
      return 0xfffffff2;
    }
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(long *)(param_2 + 0xe) == 0) || (*(long *)(param_2 + 0x10) == 0)) {
    bVar5 = false;
  }
  else {
    if ((*param_2 == 0) || (param_2[5] == 0)) {
      return 0xfffffff2;
    }
    __size = (size_t)((int)*(undefined8 *)(param_3 + 0x38) + (int)*(long *)(param_2 + 0x10) * 2);
    pvVar7 = realloc(pvVar7,__size);
    if (pvVar7 == (void *)0x0) {
      return 0xfffffffb;
    }
    *(void **)(param_3 + 0x30) = pvVar7;
    *(size_t *)(param_3 + 0x38) = __size;
    bVar5 = true;
  }
  iVar6 = param_2[1];
  if (iVar6 == 0) {
    iVar6 = 1000;
  }
  local_18 = CONCAT44(iVar6,*param_2);
  local_10 = *(undefined8 *)(param_2 + 2);
  local_8 = *(undefined8 *)(param_2 + 4);
  iVar6 = nla_put(param_3,2,0x18,&local_18);
  if (-1 < iVar6) {
    if (bVar2) {
      local_28 = *(undefined8 *)(param_2 + 7);
      local_20 = param_2[9];
      iVar6 = nla_put(param_3,1,0xc,&local_28);
      if (iVar6 < 0) {
        return 0xfffffff7;
      }
    }
    if (bVar3) {
      local_38 = *(undefined8 *)(param_2 + 10);
      iVar6 = nla_put(param_3,3,8,&local_38);
      if (iVar6 < 0) {
        return 0xfffffff7;
      }
    }
    if (bVar4) {
      local_30 = *(undefined8 *)(param_2 + 0xc);
      iVar6 = nla_put(param_3,4,8,&local_30);
      if (iVar6 < 0) {
        return 0xfffffff7;
      }
    }
    if ((!bVar5) ||
       (iVar6 = nla_put(param_3,2,(int)*(undefined8 *)(param_2 + 0x10) << 1,
                        *(undefined8 *)(param_2 + 0xe)), -1 < iVar6)) {
      piVar9 = *(int **)(param_3 + 0x30);
      uVar1 = *(ushort *)(piVar9 + 0xc);
      uVar8 = (*piVar9 + 3U & 0xfffffffc) - 0x30;
      *(short *)(piVar9 + 0xc) = (short)uVar8;
      *piVar9 = ((uVar8 & 0xffff) - (uint)uVar1) + *piVar9;
      return 0;
    }
  }
  return 0xfffffff7;
}

