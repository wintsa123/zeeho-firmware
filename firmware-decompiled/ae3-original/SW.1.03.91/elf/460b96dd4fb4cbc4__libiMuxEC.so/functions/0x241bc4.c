// 功能：功能未能确认；可见对 ERR_put_error、OpenSSLDie 的调用。
// rea decompile_all
// name: FUN_00241bc4
// address: 0x241bc4
// body: available
// range: 0x241bc4-0x241bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00241bc4(long *param_1,void *param_2,int *param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  uint uVar8;
  
  if ((int)param_1[2] != 0) {
    ERR_put_error(6,0xb5,0x94,"evp_enc.c",0x1cb);
    return 0;
  }
  lVar5 = *param_1;
  if (((uint)*(undefined8 *)(lVar5 + 0x10) >> 0x14 & 1) == 0) {
    if (param_5 < 1) {
      uVar6 = (ulong)(param_5 == 0);
      *param_3 = 0;
    }
    else {
      if (((uint)param_1[0xe] >> 8 & 1) != 0) {
        uVar6 = FUN_002414d8();
        return uVar6;
      }
      uVar2 = *(uint *)(lVar5 + 4);
      if (0x20 < uVar2) {
        OpenSSLDie("evp_enc.c",0x1e2,"b <= sizeof(ctx->final)");
      }
      bVar1 = (int)param_1[0x10] != 0;
      pvVar7 = param_2;
      if (bVar1) {
        pvVar7 = (void *)((long)param_2 + (ulong)uVar2);
        memcpy(param_2,param_1 + 0x11,(ulong)uVar2);
      }
      uVar8 = (uint)bVar1;
      uVar4 = FUN_002414d8(param_1,pvVar7,param_3,param_4,param_5);
      uVar6 = (ulong)uVar4;
      if (uVar4 != 0) {
        if ((uVar2 < 2) || (*(int *)((long)param_1 + 0x14) != 0)) {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          *param_3 = *param_3 - uVar2;
          *(undefined4 *)(param_1 + 0x10) = 1;
          memcpy(param_1 + 0x11,(void *)((long)pvVar7 + (long)*param_3),(ulong)uVar2);
        }
        uVar6 = 1;
        if (uVar8 != 0) {
          uVar6 = (ulong)uVar8;
          *param_3 = *param_3 + uVar2;
        }
      }
    }
  }
  else {
    iVar3 = (**(code **)(lVar5 + 0x20))(param_1,param_2,param_4,(long)param_5);
    if (iVar3 < 0) {
      *param_3 = 0;
      return 0;
    }
    uVar6 = 1;
    *param_3 = iVar3;
  }
  return uVar6;
}

