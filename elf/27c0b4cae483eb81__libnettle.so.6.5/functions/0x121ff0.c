// 功能：功能未能确认；可见对 _nettle_umac_nh_n、_nettle_umac_l2 的调用。
// rea decompile_all
// name: nettle_umac128_digest
// address: 0x121ff0
// body: available
// range: 0x121ff0-0x1221ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12202c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_umac128_digest(long param_1,ulong param_2,void *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *__assertion;
  ulong uVar4;
  long lVar5;
  size_t __n;
  long lVar6;
  long local_20 [4];
  
  if (param_2 == 0) {
    __assertion = "length > 0";
    uVar2 = 0x5f;
    goto LAB_0012202c;
  }
  if (0x10 < param_2) {
    __assertion = "length <= 16";
    uVar2 = 0x60;
    goto LAB_0012202c;
  }
  uVar2 = *(uint *)(param_1 + 0x6c4);
  if (uVar2 == 0) {
    if (*(long *)(param_1 + 0x6c8) == 0) {
      __n = 0x20;
      goto LAB_001220b0;
    }
  }
  else {
    __n = (size_t)(-uVar2 & 0x1f);
LAB_001220b0:
    memset((void *)(param_1 + 0x6d0 + (ulong)uVar2),0,__n);
    _nettle_umac_nh_n(local_20,4,param_1,(int)__n + *(int *)(param_1 + 0x6c4),param_1 + 0x6d0);
    lVar5 = *(long *)(param_1 + 0x6c8);
    uVar4 = (ulong)(uint)(*(int *)(param_1 + 0x6c4) << 3);
    local_20[0] = local_20[0] + uVar4;
    local_20[1] = local_20[1] + uVar4;
    local_20[2] = local_20[2] + uVar4;
    local_20[3] = local_20[3] + uVar4;
    *(long *)(param_1 + 0x6c8) = lVar5 + 1;
    _nettle_umac_l2(param_1 + 0x430,param_1 + 0x650,4,lVar5,local_20);
  }
  if (*(long *)(param_1 + 0x6c8) != 0) {
    nettle_aes128_encrypt(param_1 + 0x5a0,0x10,local_20,param_1 + 0x6b0);
    uVar2 = (uint)*(ushort *)(param_1 + 0x6c0);
    do {
      uVar2 = uVar2 - 1;
      cVar1 = *(char *)(param_1 + (ulong)uVar2 + 0x6b0) + '\x01';
      *(char *)(param_1 + (ulong)uVar2 + 0x6b0) = cVar1;
      if (cVar1 != '\0') break;
    } while (uVar2 != 0);
    lVar5 = param_1 + 0x490;
    lVar6 = 0;
    _nettle_umac_l2_final(param_1 + 0x430,param_1 + 0x650,4,*(undefined8 *)(param_1 + 0x6c8));
    do {
      uVar2 = *(uint *)(param_1 + lVar6 + 0x590);
      uVar3 = _nettle_umac_l3(lVar5,param_1 + 0x650 + lVar6 * 4);
      lVar5 = lVar5 + 0x40;
      *(uint *)((long)local_20 + lVar6) = uVar3 ^ *(uint *)((long)local_20 + lVar6) ^ uVar2;
      lVar6 = lVar6 + 4;
    } while (lVar6 != 0x10);
    memcpy(param_3,local_20,param_2);
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined8 *)(param_1 + 0x6c8) = 0;
    return;
  }
  __assertion = "ctx->count > 0";
  uVar2 = 0x70;
LAB_0012202c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"umac128.c",uVar2,"nettle_umac128_digest");
}

