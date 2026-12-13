// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: str_to_uuid
// address: 0x105f20
// body: available
// range: 0x105f20-0x10650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106508 to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void str_to_uuid(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  tm *ptVar6;
  undefined8 uVar7;
  time_t local_30;
  char local_28 [32];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if (param_2 == (byte *)0x0) {
    iVar4 = get_log_level(&__stack_chk_guard,0);
    if (0 < iVar4) {
      local_30 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar6 = localtime(&local_30);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
      fprintf(_stderr,"[%s]: [E][%s  ] : str_to_uuid:str==NULL%s",local_28,"goc Api","\n");
    }
  }
  else {
    if ((param_1 == (byte *)0x0) && (iVar4 = get_log_level(&__stack_chk_guard,0), 0 < iVar4)) {
      local_30 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar6 = localtime(&local_30);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
      fprintf(_stderr,"[%s]: [E][%s  ] : str_to_uuid:uuid128==NULL%s",local_28,"goc Api","\n");
    }
    sVar5 = strlen((char *)param_2);
    if (sVar5 == 0x24) {
      bVar2 = *param_2;
      bVar3 = param_2[1];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      *param_1 = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[2];
      bVar3 = param_2[3];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[1] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[4];
      bVar3 = param_2[5];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[2] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[6];
      bVar3 = param_2[7];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[3] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[9];
      bVar3 = param_2[10];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[4] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0xb];
      bVar3 = param_2[0xc];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[5] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0xe];
      bVar3 = param_2[0xf];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[6] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x10];
      bVar3 = param_2[0x11];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[7] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x13];
      bVar3 = param_2[0x14];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[8] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x15];
      bVar3 = param_2[0x16];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[9] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x18];
      bVar3 = param_2[0x19];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[10] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x1a];
      bVar3 = param_2[0x1b];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[0xb] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x1c];
      bVar3 = param_2[0x1d];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[0xc] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x1e];
      bVar3 = param_2[0x1f];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[0xd] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x20];
      bVar3 = param_2[0x21];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[0xe] = bVar2 & 0xf | bVar1 << 4;
      bVar2 = param_2[0x22];
      bVar3 = param_2[0x23];
      bVar1 = bVar2 + 9;
      if (bVar2 < 0x41) {
        bVar1 = bVar2;
      }
      bVar2 = bVar3 + 9;
      if (bVar3 < 0x41) {
        bVar2 = bVar3;
      }
      param_1[0xf] = bVar2 & 0xf | bVar1 << 4;
      iVar4 = get_log_level();
      if (iVar4 < 2) {
        uVar7 = 1;
      }
      else {
        local_30 = time((time_t *)0x0);
        local_28[0] = '\0';
        local_28[1] = '\0';
        local_28[2] = '\0';
        local_28[3] = '\0';
        local_28[4] = '\0';
        local_28[5] = '\0';
        local_28[6] = '\0';
        local_28[7] = '\0';
        local_28[8] = '\0';
        local_28[9] = '\0';
        local_28[10] = '\0';
        local_28[0xb] = '\0';
        local_28[0xc] = '\0';
        local_28[0xd] = '\0';
        local_28[0xe] = '\0';
        local_28[0xf] = '\0';
        local_28[0x10] = '\0';
        local_28[0x11] = '\0';
        local_28[0x12] = '\0';
        local_28[0x13] = '\0';
        local_28[0x14] = '\0';
        local_28[0x15] = '\0';
        local_28[0x16] = '\0';
        local_28[0x17] = '\0';
        local_28[0x18] = '\0';
        local_28[0x19] = '\0';
        local_28[0x1a] = '\0';
        local_28[0x1b] = '\0';
        local_28[0x1c] = '\0';
        local_28[0x1d] = '\0';
        local_28[0x1e] = '\0';
        local_28[0x1f] = '\0';
        ptVar6 = localtime(&local_30);
        strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
        fprintf(_stdout,
                "[%s]: [I][%s  ] : %02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x%s"
                ,local_28,"goc Api",(uint)*param_1,(uint)param_1[1],(uint)param_1[2],
                (uint)param_1[3],(uint)param_1[4],(uint)param_1[5],(uint)param_1[6],(uint)param_1[7]
                ,(uint)param_1[8],(uint)param_1[9],(uint)param_1[10],(uint)param_1[0xb],
                (uint)param_1[0xc],(uint)param_1[0xd],(uint)param_1[0xe],(uint)param_1[0xf],"\n");
        uVar7 = 1;
      }
      goto LAB_00105fe8;
    }
    iVar4 = get_log_level();
    if (0 < iVar4) {
      local_30 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar6 = localtime(&local_30);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar6);
      fprintf(_stderr,"[%s]: [E][%s  ] : str_to_uuid:str:%s invalid%s",local_28,"goc Api",
              (char *)param_2,"\n");
      uVar7 = 0;
      goto LAB_00105fe8;
    }
  }
  uVar7 = 0;
LAB_00105fe8:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}

