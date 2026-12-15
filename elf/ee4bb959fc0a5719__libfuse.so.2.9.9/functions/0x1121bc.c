// 功能：功能未能确认；可见对 fuse_session_data、pthread_getspecific 的调用。
// rea decompile_all
// name: FUN_001121bc
// address: 0x1121bc
// body: available
// range: 0x1121bc-0x11246f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001121bc(undefined8 param_1,ulong *param_2,undefined8 *param_3)

{
  long lVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong *puVar6;
  int *piVar7;
  char *param2;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong local_90;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulong local_28;
  ulong uStack_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  uVar9 = *param_3;
  lVar5 = fuse_session_data();
  uVar8 = *param_2;
  if ((0xd < *(uint *)(lVar5 + 0x198)) && ((*(uint *)(lVar5 + 0x1ac) >> 9 & 1) != 0)) {
    lVar1 = lVar5 + 0x35c;
    puVar6 = pthread_getspecific(*(pthread_key_t *)(lVar5 + 0x35c));
    if ((puVar6 != (ulong *)0x0) || (puVar6 = (ulong *)FUN_001115ec(lVar1), puVar6 != (ulong *)0x0))
    {
      if (*puVar6 < uVar8) {
        if ((int)puVar6[1] != 0) {
          iVar2 = fcntl(*(int *)((long)puVar6 + 0xc),0x407,uVar8);
          if (iVar2 == -1) {
            *(undefined4 *)(puVar6 + 1) = 0;
            goto LAB_00112298;
          }
          *puVar6 = (long)iVar2;
        }
        if (*puVar6 < uVar8) goto LAB_00112298;
      }
      iVar2 = fuse_chan_fd(uVar9);
      uVar8 = splice(iVar2,(__off64_t *)0x0,(int)puVar6[2],(__off64_t *)0x0,uVar8,0);
      piVar7 = __errno_location();
      iVar2 = *piVar7;
      iVar3 = fuse_session_exited(param_1);
      if (iVar3 != 0) {
        return 0;
      }
      uVar4 = (uint)uVar8;
      if (uVar4 == 0xffffffff) {
        if (iVar2 == 0x13) {
          fuse_session_exit(param_1);
          return 0;
        }
        if (iVar2 != 4 && iVar2 != 0xb) {
          perror("fuse: splice from device");
        }
        return (ulong)(uint)-iVar2;
      }
      if (uVar4 < 0x28) {
        fputs("short splice from fuse device\n",_stderr);
        return 0xfffffffb;
      }
      uVar10 = (ulong)(int)uVar4;
      if (uVar10 < DAT_00140870 + 0x50U) {
        local_90 = (ulong)*(uint *)((long)puVar6 + 0xc);
        uStack_60 = 2;
        local_80 = 1;
        local_48 = 0;
        uStack_40 = 1;
        local_28 = *param_2;
        uStack_20 = param_2[1];
        local_18 = param_2[2];
        uStack_10 = param_2[3];
        local_8 = param_2[4];
        local_78 = 0;
        uStack_70 = 0;
        local_58 = 0;
        uStack_50 = local_90;
        local_38 = 0;
        uStack_30 = 0;
        local_68 = uVar10;
        uVar4 = fuse_buf_copy(&uStack_40,&local_80,0);
        param0 = _stderr;
        if ((int)uVar4 < 0) {
          param2 = strerror(-uVar4);
          fprintf(param0,"fuse: copy from pipe: %s\n",param2);
          FUN_001116a4(lVar1);
          return (ulong)uVar4;
        }
        if ((ulong)(long)(int)uVar4 < uVar10) {
          fputs("fuse: copy from pipe: short read\n",_stderr);
          FUN_001116a4(lVar1);
          return 0xfffffffb;
        }
        *param_2 = uVar10;
      }
      else {
        local_90 = (ulong)*(uint *)((long)puVar6 + 0xc);
        *param_2 = uVar10;
        param_2[1] = 2;
        param_2[2] = 0;
        param_2[3] = local_90;
        param_2[4] = 0;
      }
      return uVar8 & 0xffffffff;
    }
  }
LAB_00112298:
  uVar4 = fuse_chan_recv(param_3,param_2[2],uVar8);
  if (0 < (int)uVar4) {
    *param_2 = (long)(int)uVar4;
  }
  return (ulong)uVar4;
}

