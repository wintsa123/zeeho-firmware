// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001499c0
// address: 0x1499c0
// body: available
// range: 0x1499c0-0x14a023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x149b4c to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x149ca0 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001499c0(int *param_1,int *param_2,long param_3,uint param_4,int param_5,undefined8 *param_6,
            undefined8 *param_7)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  long lVar12;
  undefined1 auStack_140 [80];
  undefined1 auStack_f0 [88];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 auStack_48 [48];
  undefined1 auStack_18 [24];
  
  uVar3 = FUN_00162780(*(undefined8 *)(param_2 + 2));
  FUN_00168ff8(auStack_98);
  cVar1 = ((param_4 & 0x20) == 0) + '\x01';
  if ((*(int *)(param_3 + 4) == 1) || ((param_4 >> 0xf & 1) != 0)) {
    uVar5 = FUN_0016875c(0x100);
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    pbVar6 = (byte *)FUN_0015e4f4(0x20,cVar1);
    *pbVar6 = *pbVar6 & 0x7f | 0x40;
    pbVar6[0x1f] = pbVar6[0x1f] & 0xf8;
    FUN_001657c4(*(undefined8 *)(param_1 + 0x1a),pbVar6,0x20,0);
    FUN_0010f0e4(pbVar6);
  }
  else {
    uVar5 = FUN_00124ea8(*(undefined8 *)(param_2 + 0xe),cVar1);
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
  }
  FUN_0016a20c(auStack_98,*(undefined8 *)(param_1 + 0x1a),param_2 + 8,param_3);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar5 = FUN_00168128(*(undefined8 *)(param_2 + 2));
  *(undefined8 *)(param_1 + 2) = uVar5;
  uVar5 = FUN_00168128(*(undefined8 *)(param_2 + 4));
  *(undefined8 *)(param_1 + 4) = uVar5;
  uVar5 = FUN_00168128(*(undefined8 *)(param_2 + 6));
  *(undefined8 *)(param_1 + 6) = uVar5;
  FUN_00168ff8(param_1 + 8);
  FUN_00149980(param_1 + 8,param_2 + 8);
  piVar2 = param_1 + 0x14;
  uVar5 = FUN_00168128(*(undefined8 *)(param_2 + 0xe));
  *(undefined8 *)(param_1 + 0xe) = uVar5;
  uVar5 = FUN_00168128(*(undefined8 *)(param_2 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  FUN_00168ff8(piVar2);
  uVar5 = FUN_00168750(uVar3);
  if (param_7 == (undefined8 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00168750(uVar3);
  }
  iVar4 = FUN_001695f4(uVar5,uVar7,auStack_98,param_3);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010de60("ecgen: Failed to get affine coordinates for %s\n","Q");
  }
  if ((param_7 == (undefined8 *)0x0) || (param_2[1] == 1)) {
    FUN_00149980(piVar2,auStack_98);
  }
  else {
    uVar8 = FUN_00168750(uVar3);
    if (*param_2 == 0) {
      uVar9 = uVar7;
    }
    else {
      uVar9 = uVar5;
    }
    FUN_0016268c(uVar8,*(undefined8 *)(param_2 + 2),uVar9);
    iVar4 = FUN_00162fe4(uVar8,uVar7);
    if (iVar4 < 0) {
      if (*param_2 == 0) {
        FUN_00167ed8(uVar7);
        uVar7 = uVar8;
        uVar8 = uVar5;
      }
      else {
        FUN_00167ed8(uVar5);
      }
      FUN_0016268c(*(undefined8 *)(param_1 + 0x1a),*(undefined8 *)(param_2 + 0xe));
      uVar5 = FUN_00168a2c(1);
      FUN_00169248(piVar2,uVar8,uVar7,uVar5);
      iVar4 = FUN_0010fc48(1);
      uVar5 = uVar8;
      if (iVar4 != 0) {
        pcVar11 = "ecgen converted Q to a compliant point\n";
LAB_00149d28:
        FUN_0010df58(pcVar11);
      }
    }
    else {
      FUN_00167ed8(uVar8);
      FUN_00149980(piVar2,auStack_98);
      iVar4 = FUN_0010fc48(1);
      if (iVar4 != 0) {
        pcVar11 = "ecgen didn\'t need to convert Q to a compliant point\n";
        goto LAB_00149d28;
      }
    }
  }
  *param_6 = uVar5;
  if (param_7 != (undefined8 *)0x0) {
    *param_7 = uVar7;
  }
  FUN_00169064(auStack_98);
  if ((param_4 >> 0xe & 1) == 0) {
    param_5 = param_5 + -0x40;
    if (*param_1 == 1) {
      iVar4 = FUN_0010fc48();
      if (iVar4 != 0) {
        FUN_0010df58("Testing ECDH only key.\n");
      }
      FUN_00168ff8(auStack_80);
      memcpy(auStack_140,param_1,0x50);
      FUN_0014be9c(auStack_f0,auStack_140);
      memcpy(&local_68,auStack_f0,0x50);
      FUN_00168ff8(auStack_18);
      FUN_00149980(auStack_18,piVar2);
      if ((param_4 >> 0xf & 1) == 0) {
        uVar5 = FUN_00168750(param_5);
        FUN_0016876c(uVar5,param_5,0);
      }
      else {
        uVar5 = FUN_00168750(0x100);
        pbVar6 = (byte *)FUN_0015e4b4(0x20,0);
        *pbVar6 = *pbVar6 & 0x7f | 0x40;
        pbVar6[0x1f] = pbVar6[0x1f] & 0xf8;
        FUN_001657c4(uVar5,pbVar6,0x20,0);
        FUN_0010f0e4(pbVar6);
      }
      lVar12 = FUN_00169368(local_68,local_64,param_4,local_60,uStack_58,local_50);
      uVar7 = FUN_00168750(0);
      uVar8 = FUN_00168750(0);
      FUN_0016a20c(auStack_80,uVar5,auStack_18,lVar12);
      if ((param_4 & 0x8000) == 0) {
        FUN_0016a20c(auStack_80,*(undefined8 *)(lVar12 + 0x38),auStack_80,lVar12);
      }
      iVar4 = FUN_001695f4(uVar7,0,auStack_80,lVar12);
      if (iVar4 != 0) {
        pcVar11 = "ecdh: Failed to get affine coordinates for hkQ\n";
        goto LAB_00149ca0;
      }
      FUN_0016a20c(auStack_80,uVar5,auStack_48,lVar12);
      FUN_0016a20c(auStack_80,*(undefined8 *)(param_1 + 0x1a),auStack_80,lVar12);
      if ((param_4 & 0x8000) == 0) {
        FUN_0016a20c(auStack_80,*(undefined8 *)(lVar12 + 0x38),auStack_80,lVar12);
      }
      iVar4 = FUN_001695f4(uVar8,0,auStack_80,lVar12);
      if (iVar4 != 0) {
        pcVar11 = "ecdh: Failed to get affine coordinates for hdkG\n";
        goto LAB_00149ca0;
      }
      iVar4 = FUN_00162fe4(uVar7,uVar8);
      if (iVar4 != 0) {
        pcVar11 = "ECDH test failed.\n";
        goto LAB_00149ca0;
      }
      FUN_00167ed8(uVar7);
      FUN_00167ed8(uVar8);
      FUN_001694a4(lVar12);
      FUN_00169064(auStack_18);
      FUN_0014be3c(&local_68);
      FUN_00169064(auStack_80);
    }
    else {
      uVar5 = FUN_00168750(param_5);
      uVar7 = FUN_00168750(param_5);
      uVar8 = FUN_00168750(param_5);
      uVar9 = FUN_00168750(param_5);
      uVar10 = FUN_00168750(param_5);
      iVar4 = FUN_0010fc48(1);
      if (iVar4 != 0) {
        FUN_0010df58("Testing key.\n");
      }
      FUN_00168ff8(auStack_80);
      memcpy(auStack_140,param_1,0x50);
      FUN_0014be9c(auStack_f0,auStack_140);
      memcpy(&local_68,auStack_f0,0x50);
      FUN_00168ff8(auStack_18);
      FUN_00149980(auStack_18,piVar2);
      FUN_0016876c(uVar5,param_5,0);
      iVar4 = FUN_0014c5d0(uVar5,param_1,uVar9,uVar10,0,0);
      if (iVar4 != 0) {
        pcVar11 = "ECDSA operation: sign failed\n";
LAB_00149ca0:
                    /* WARNING: Subroutine does not return */
        FUN_0010de60(pcVar11);
      }
      iVar4 = FUN_0014c948(uVar5,&local_68,uVar9,uVar10);
      if (iVar4 != 0) {
        pcVar11 = "ECDSA operation: sign, verify failed\n";
        goto LAB_00149ca0;
      }
      iVar4 = FUN_0010fc48(1);
      if (iVar4 != 0) {
        FUN_0010df58("ECDSA operation: sign, verify ok.\n");
      }
      FUN_00169064(auStack_18);
      FUN_0014be3c(&local_68);
      FUN_00169064(auStack_80);
      FUN_00167ed8(uVar10);
      FUN_00167ed8(uVar9);
      FUN_00167ed8(uVar8);
      FUN_00167ed8(uVar7);
    }
    FUN_00167ed8(uVar5);
  }
  return 0;
}

