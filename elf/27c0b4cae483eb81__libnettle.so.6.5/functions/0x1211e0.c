// 功能：功能未能确认；可见对 _nettle_umac_nh、_nettle_umac_l2 的调用。
// rea decompile_all
// name: nettle_umac32_digest
// address: 0x1211e0
// body: available
// range: 0x1211e0-0x1213e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121218 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_umac32_digest(long param_1,ulong param_2,void *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  char *__assertion;
  long lVar4;
  char cVar5;
  uint uVar6;
  size_t __n;
  long local_8;
  
  if (param_2 == 0) {
    __assertion = "length > 0";
    uVar6 = 0x5e;
    goto LAB_00121218;
  }
  if (4 < param_2) {
    __assertion = "length <= 4";
    uVar6 = 0x5f;
    goto LAB_00121218;
  }
  uVar6 = *(uint *)(param_1 + 0x54c);
  if (uVar6 == 0) {
    if (*(long *)(param_1 + 0x550) == 0) {
      __n = 0x20;
      goto LAB_00121298;
    }
  }
  else {
    __n = (size_t)(-uVar6 & 0x1f);
LAB_00121298:
    memset((void *)(param_1 + 0x558 + (ulong)uVar6),0,__n);
    lVar4 = _nettle_umac_nh(param_1,(int)__n + *(int *)(param_1 + 0x54c),param_1 + 0x558);
    local_8 = (ulong)(uint)(*(int *)(param_1 + 0x54c) << 3) + lVar4;
    *(long *)(param_1 + 0x550) = *(long *)(param_1 + 0x550) + 1;
    _nettle_umac_l2(param_1 + 0x400,param_1 + 0x510,1);
  }
  if (*(long *)(param_1 + 0x550) != 0) {
    if ((*(ushort *)(param_1 + 0x53a) >> 7 & 1) == 0) {
      nettle_aes128_encrypt(param_1 + 0x45c,0x10,param_1 + 0x53c,param_1 + 0x528);
      *(ushort *)(param_1 + 0x53a) = *(ushort *)(param_1 + 0x53a) | 0x80;
    }
    uVar1 = *(ushort *)(param_1 + 0x53a) + 1;
    uVar6 = *(uint *)(param_1 + ((ulong)*(ushort *)(param_1 + 0x53a) & 3) * 4 + 0x53c);
    *(ushort *)(param_1 + 0x53a) = uVar1;
    if ((uVar1 & 3) == 0) {
      *(undefined2 *)(param_1 + 0x53a) = 0;
      uVar2 = *(ushort *)(param_1 + 0x538) - 1;
      lVar4 = param_1 + (ulong)uVar2;
      cVar5 = *(char *)(lVar4 + 0x528) + '\x04';
      while ((*(char *)(lVar4 + 0x528) = cVar5, cVar5 == '\0' && (uVar2 != 0))) {
        uVar2 = uVar2 - 1;
        lVar4 = param_1 + (ulong)uVar2;
        cVar5 = *(char *)(lVar4 + 0x528) + '\x01';
      }
    }
    local_8._0_4_ = uVar6;
    _nettle_umac_l2_final(param_1 + 0x400,param_1 + 0x510,1,*(undefined8 *)(param_1 + 0x550));
    uVar2 = *(uint *)(param_1 + 0x458);
    uVar3 = _nettle_umac_l3(param_1 + 0x418,param_1 + 0x510);
    local_8 = CONCAT44(local_8._4_4_,uVar6 ^ uVar2 ^ uVar3);
    memcpy(param_3,&local_8,param_2);
    *(undefined4 *)(param_1 + 0x54c) = 0;
    *(undefined8 *)(param_1 + 0x550) = 0;
    return;
  }
  __assertion = "ctx->count > 0";
  uVar6 = 0x6c;
LAB_00121218:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"umac32.c",uVar6,"nettle_umac32_digest");
}

