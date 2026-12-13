// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_00121c80
// address: 0x121c80
// body: available
// range: 0x121c80-0x122083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00121c80(undefined4 *param_1,undefined4 param_2,undefined1 *param_3,size_t param_4,int param_5,
            long *param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  EVP_MD *pEVar7;
  EVP_CIPHER *cipher;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  size_t local_48;
  undefined1 *local_30;
  undefined1 *local_28;
  
  if (*(long *)(param_1 + 0x220) != 0) {
    uVar9 = 0x33d;
    uVar8 = 0x44;
LAB_00121ccc:
    FUN_0014345c(param_1,0x50,0xf5,uVar8,"ssl/record/rec_layer_d1.c",uVar9);
    return 0;
  }
  if ((*(int *)(*(long *)(param_1 + 0x2a) + 0xfc) != 0) &&
     (uVar8 = (**(code **)(*(long *)(param_1 + 2) + 0x78))(), (int)uVar8 < 1)) {
    return uVar8;
  }
  if (param_4 == 0 && param_5 == 0) {
    return 0;
  }
  uVar6 = FUN_00136410(param_1);
  if ((uVar6 & 0xffffffff) < param_4) {
    uVar9 = 0x34e;
    uVar8 = 0xc2;
    goto LAB_00121ccc;
  }
  if (((*(long *)(param_1 + 0x144) == 0) || (*(long *)(param_1 + 0x11a) == 0)) ||
     (pEVar7 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x120)), pEVar7 == (EVP_MD *)0x0)) {
    iVar3 = 0;
  }
  else {
    pEVar7 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x120));
    iVar3 = EVP_MD_size(pEVar7);
    if (iVar3 < 0) {
      uVar9 = 0x35e;
      uVar8 = 0xc2;
      goto LAB_00121da0;
    }
  }
  puVar10 = *(undefined1 **)(param_1 + 0x218);
  *puVar10 = (char)param_2;
  if ((**(int **)(param_1 + 2) == 0x1ffff) && (param_1[0x178] != 0x100)) {
    *(undefined2 *)(puVar10 + 1) = 0xfffe;
  }
  else {
    puVar10[1] = (char)((uint)*param_1 >> 8);
    puVar10[2] = (char)*param_1;
  }
  puVar1 = puVar10 + 0xd;
  local_4c = param_2;
  if (*(EVP_CIPHER_CTX **)(param_1 + 0x11a) == (EVP_CIPHER_CTX *)0x0) {
LAB_00121e28:
    iVar4 = 0;
  }
  else {
    cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x11a));
    uVar6 = EVP_CIPHER_flags(cipher);
    uVar2 = (uint)uVar6 & 0xf0007;
    if (uVar2 == 2) {
      iVar4 = EVP_CIPHER_CTX_iv_length(*(EVP_CIPHER_CTX **)(param_1 + 0x11a));
      if (iVar4 < 2) goto LAB_00121e28;
    }
    else {
      if (1 < uVar2 - 6) goto LAB_00121e28;
      iVar4 = 8;
    }
  }
  local_30 = puVar1 + iVar4;
  local_48 = param_4;
  local_28 = param_3;
  if (*(long *)(param_1 + 0x116) == 0) {
    memcpy(local_30,param_3,param_4);
    local_28 = local_30;
  }
  else {
    iVar5 = FUN_00124590(param_1,auStack_50);
    if (iVar5 == 0) {
      uVar9 = 0x39a;
      uVar8 = 0x8d;
      goto LAB_00121da0;
    }
  }
  if ((((uint)**(undefined8 **)(param_1 + 0x2a) >> 10 & 1) == 0) && (iVar3 != 0)) {
    iVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 8))
                      (param_1,auStack_50,puVar1 + (long)iVar4 + local_48,1);
    if (iVar5 != 0) {
      local_48 = local_48 + (long)iVar3;
      goto LAB_00121f14;
    }
    uVar9 = 0x3ae;
  }
  else {
LAB_00121f14:
    if (iVar4 != 0) {
      local_48 = local_48 + (long)iVar4;
    }
    local_30 = puVar1;
    local_28 = puVar1;
    iVar4 = (*(code *)**(undefined8 **)(*(long *)(param_1 + 2) + 0xc0))(param_1,auStack_50,1,1);
    if (iVar4 < 1) {
      iVar3 = FUN_00143e0c(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uVar9 = 0x3be;
    }
    else {
      if ((((uint)**(undefined8 **)(param_1 + 0x2a) >> 10 & 1) == 0) || (iVar3 == 0)) {
LAB_00121fb4:
        puVar10[3] = *(undefined1 *)(*(long *)(param_1 + 0x5f2) + 3);
        puVar10[4] = (char)*(undefined2 *)(*(long *)(param_1 + 0x5f2) + 2);
        *(undefined4 *)(puVar10 + 5) = *(undefined4 *)((long)param_1 + 0x17ba);
        *(undefined4 *)(puVar10 + 7) = param_1[0x5ef];
        puVar10[0xb] = (char)(local_48 >> 8);
        puVar10[0xc] = (char)local_48;
        if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
          (**(code **)(param_1 + 0x2e))
                    (1,0,0x100,puVar10,0xd,param_1,*(undefined8 *)(param_1 + 0x30));
        }
        local_48 = local_48 + 0xd;
        local_4c = param_2;
        FUN_00123fb4(param_1 + 0x5ee);
        if (param_5 == 0) {
          *(undefined8 *)(param_1 + 0x21e) = 0;
          *(size_t *)(param_1 + 0x220) = local_48;
          *(size_t *)(param_1 + 0x5e4) = param_4;
          param_1[0x5e6] = param_2;
          *(size_t *)(param_1 + 0x5e8) = param_4;
          *(undefined1 **)(param_1 + 0x5ea) = param_3;
          uVar8 = FUN_00122810(param_1,param_2,param_3,param_4,param_6);
          return uVar8;
        }
        *param_6 = local_48;
        return 1;
      }
      iVar4 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 0xc0) + 8))
                        (param_1,auStack_50,puVar1 + local_48,1);
      if (iVar4 != 0) {
        local_48 = local_48 + (long)iVar3;
        goto LAB_00121fb4;
      }
      uVar9 = 0x3c7;
    }
  }
  uVar8 = 0x44;
LAB_00121da0:
  FUN_0014345c(param_1,0x50,0xf5,uVar8,"ssl/record/rec_layer_d1.c",uVar9);
  return 0xffffffff;
}

