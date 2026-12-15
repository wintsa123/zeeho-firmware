// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// rea decompile_all
// name: ssl3_send_server_hello
// address: 0x203a78
// body: available
// range: 0x203a78-0x203c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_send_server_hello(undefined4 *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  size_t __n;
  long lVar7;
  undefined4 local_4;
  
  local_4 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 2) + 200);
  if (param_1[0x12] == 0x2130) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x14) + 8);
    lVar1 = lVar7 + (ulong)*(uint *)(lVar4 + 0x74);
    *(char *)(lVar7 + (ulong)*(uint *)(lVar4 + 0x74)) = (char)((uint)*param_1 >> 8);
    *(char *)(lVar1 + 1) = (char)*param_1;
    lVar4 = *(long *)(param_1 + 0x20);
    uVar5 = *(undefined8 *)(lVar4 + 0xac);
    *(undefined8 *)(lVar1 + 2) = *(undefined8 *)(lVar4 + 0xa4);
    *(undefined8 *)(lVar1 + 10) = uVar5;
    uVar5 = *(undefined8 *)(lVar4 + 0xbc);
    *(undefined8 *)(lVar1 + 0x12) = *(undefined8 *)(lVar4 + 0xb4);
    *(undefined8 *)(lVar1 + 0x1a) = uVar5;
    if ((*(uint *)(*(long *)(param_1 + 0x5c) + 0x40) >> 1 & 1) == 0) {
      lVar4 = *(long *)(param_1 + 0x4c);
      if (param_1[0x2a] != 0) goto LAB_00203bc8;
      __n = 0;
      *(undefined4 *)(lVar4 + 0x44) = 0;
      uVar6 = 0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x4c);
LAB_00203bc8:
      iVar2 = *(int *)(lVar4 + 0x44);
      uVar6 = (undefined1)iVar2;
      __n = (size_t)iVar2;
      if (0x20 < iVar2) {
        ERR_put_error(0x14,0xf2,0x44,"s3_srvr.c",0x609);
        param_1[0x12] = 0x3005;
        return 0xffffffff;
      }
    }
    *(undefined1 *)(lVar1 + 0x22) = uVar6;
    lVar4 = lVar1 + 0x23 + __n;
    memcpy((void *)(lVar1 + 0x23),(void *)(*(long *)(param_1 + 0x4c) + 0x48),__n);
    iVar2 = ssl3_put_cipher_by_char(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x3a8),lVar4);
    uVar6 = 0;
    if (*(undefined1 **)(*(long *)(param_1 + 0x20) + 0x410) != (undefined1 *)0x0) {
      uVar6 = **(undefined1 **)(*(long *)(param_1 + 0x20) + 0x410);
    }
    *(undefined1 *)(lVar4 + iVar2) = uVar6;
    iVar3 = ssl_prepare_serverhello_tlsext(param_1);
    if (iVar3 < 1) {
      iVar3 = 0x620;
      iVar2 = 0x113;
    }
    else {
      lVar4 = ssl_add_serverhello_tlsext(param_1,lVar4 + iVar2 + 1,lVar7 + 0x4000,&local_4);
      if (lVar4 != 0) {
        (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x78))(param_1,2,lVar4 - lVar1);
        lVar4 = *(long *)(*(long *)(param_1 + 2) + 200);
        param_1[0x12] = 0x2131;
        goto LAB_00203aa0;
      }
      ssl3_send_alert(param_1,2,local_4);
      iVar3 = 0x628;
      iVar2 = 0x44;
    }
    ERR_put_error(0x14,0xf2,iVar2,"s3_srvr.c",iVar3);
    uVar5 = 0xffffffff;
    param_1[0x12] = 0x3005;
  }
  else {
LAB_00203aa0:
    uVar5 = (**(code **)(lVar4 + 0x80))(param_1);
  }
  return uVar5;
}

