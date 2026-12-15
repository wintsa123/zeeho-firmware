// 功能：功能未能确认；可见对 _nettle_umac_nh_n、_nettle_umac_l2 的调用。
// rea decompile_all
// name: nettle_umac64_digest
// address: 0x121674
// body: available
// range: 0x121674-0x1218c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1216b0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_umac64_digest(long param_1,ulong param_2,void *param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  char *__assertion;
  ulong uVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  size_t __n;
  long lVar10;
  undefined8 local_10;
  long local_8;
  
  if (param_2 == 0) {
    __assertion = "length > 0";
    uVar7 = 0x60;
    goto LAB_001216b0;
  }
  if (8 < param_2) {
    __assertion = "length <= 8";
    uVar7 = 0x61;
    goto LAB_001216b0;
  }
  uVar7 = *(uint *)(param_1 + 0x5cc);
  if (uVar7 == 0) {
    if (*(long *)(param_1 + 0x5d0) == 0) {
      __n = 0x20;
      goto LAB_00121730;
    }
  }
  else {
    __n = (size_t)(-uVar7 & 0x1f);
LAB_00121730:
    memset((void *)(param_1 + 0x5d8 + (ulong)uVar7),0,__n);
    _nettle_umac_nh_n(&local_10,2,param_1,(int)__n + *(int *)(param_1 + 0x5cc),param_1 + 0x5d8);
    lVar9 = *(long *)(param_1 + 0x5d0);
    uVar5 = (ulong)(uint)(*(int *)(param_1 + 0x5cc) << 3);
    local_10 = local_10 + uVar5;
    local_8 = local_8 + uVar5;
    *(long *)(param_1 + 0x5d0) = lVar9 + 1;
    _nettle_umac_l2(param_1 + 0x410,param_1 + 0x578,2,lVar9,&local_10);
  }
  if (*(long *)(param_1 + 0x5d0) != 0) {
    lVar9 = param_1 + 0x5bc;
    if ((*(ushort *)(param_1 + 0x5ba) >> 7 & 1) == 0) {
      nettle_aes128_encrypt(param_1 + 0x4c8,0x10,lVar9,param_1 + 0x5a8);
      *(ushort *)(param_1 + 0x5ba) = *(ushort *)(param_1 + 0x5ba) | 0x80;
    }
    uVar2 = *(ushort *)(param_1 + 0x5ba);
    uVar7 = uVar2 + 1;
    *(short *)(param_1 + 0x5ba) = (short)uVar7;
    lVar10 = (long)(int)((uVar2 & 1) << 1) * 4;
    if ((uVar7 & 1) == 0) {
      *(undefined2 *)(param_1 + 0x5ba) = 0;
      uVar7 = *(ushort *)(param_1 + 0x5b8) - 1;
      lVar8 = param_1 + (ulong)uVar7;
      cVar6 = *(char *)(lVar8 + 0x5a8) + '\x02';
      while ((*(char *)(lVar8 + 0x5a8) = cVar6, cVar6 == '\0' && (uVar7 != 0))) {
        uVar7 = uVar7 - 1;
        lVar8 = param_1 + (ulong)uVar7;
        cVar6 = *(char *)(lVar8 + 0x5a8) + '\x01';
      }
    }
    _nettle_umac_l2_final(param_1 + 0x410,param_1 + 0x578,2,*(undefined8 *)(param_1 + 0x5d0));
    uVar4 = *(uint *)(lVar9 + lVar10);
    uVar7 = *(uint *)(param_1 + 0x4c0);
    uVar3 = _nettle_umac_l3(param_1 + 0x440,param_1 + 0x578);
    uVar1 = *(uint *)(lVar9 + lVar10 + 4);
    local_10 = CONCAT44(local_10._4_4_,uVar4 ^ uVar7 ^ uVar3);
    uVar7 = *(uint *)(param_1 + 0x4c4);
    uVar4 = _nettle_umac_l3(param_1 + 0x480,param_1 + 0x588);
    local_10 = CONCAT44(uVar1 ^ uVar7 ^ uVar4,(undefined4)local_10);
    memcpy(param_3,&local_10,param_2);
    *(undefined4 *)(param_1 + 0x5cc) = 0;
    *(undefined8 *)(param_1 + 0x5d0) = 0;
    return;
  }
  __assertion = "ctx->count > 0";
  uVar7 = 0x6f;
LAB_001216b0:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"umac64.c",uVar7,"nettle_umac64_digest");
}

