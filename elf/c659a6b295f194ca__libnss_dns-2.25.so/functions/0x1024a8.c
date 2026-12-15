// 功能：功能未能确认；可见对 __res_maybe_init、strchr 的调用。
// rea decompile_all
// name: _nss_dns_gethostbyname4_r
// address: 0x1024a8
// body: available
// range: 0x1024a8-0x102797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _nss_dns_gethostbyname4_r
               (char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int *param_5,
               int *param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined1 auStack_4e0 [32];
  undefined1 auStack_4c0 [1008];
  undefined1 auStack_d0 [32];
  undefined4 local_38;
  int local_34;
  int local_30 [2];
  undefined1 *local_28;
  void *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar4 = PTR_00113fc0;
  lVar3 = tpidr_el0;
  iVar7 = __res_maybe_init(*(undefined8 *)(puVar4 + lVar3),0);
  if (iVar7 == -1) {
    return 0xffffffff;
  }
  pcVar11 = strchr(param_1,0x2e);
  uVar13 = *(undefined8 *)(puVar4 + lVar3);
  puVar6 = auStack_d0;
  if (pcVar11 == (char *)0x0) {
    pcVar11 = (char *)__res_hostalias(uVar13,param_1,auStack_4c0,0x401);
    uVar13 = *(undefined8 *)(puVar4 + lVar3);
    puVar6 = auStack_4e0;
    if (pcVar11 != (char *)0x0) {
      puVar6 = auStack_4e0;
      param_1 = pcVar11;
    }
  }
  puVar4 = PTR_00113fa8;
  puVar1 = puVar6 + -0x7f0;
  uVar2 = *(undefined4 *)(puVar4 + lVar3);
  *(undefined4 **)(puVar6 + -0x810) = &local_38;
  *(int **)(puVar6 + -0x808) = &local_34;
  *(int **)(puVar6 + -0x800) = local_30;
  local_38 = 0;
  local_34 = 0;
  local_30[0] = 0;
  local_20 = (void *)0x0;
  local_28 = puVar1;
  iVar8 = __libc_res_nsearch(uVar13,param_1,1,0x1a395100,puVar1,0x800,&local_28,&local_20);
  pvVar5 = local_20;
  iVar7 = local_34;
  if (-1 < iVar8) {
    local_30[1] = 1;
    uVar10 = 0;
    local_18 = param_2;
    uStack_10 = param_3;
    local_8 = param_4;
    if (iVar8 != 0) {
      *(int **)(puVar6 + -0x810) = local_30 + 1;
      uVar10 = FUN_00101b40(local_28,iVar8,&local_18,&uStack_10,&local_8,param_5,param_6,param_7);
      if (1 < uVar10) {
        if (uVar10 != 0xfffffffe) goto LAB_001025cc;
        if ((*param_5 == 0x22) && (*param_6 != 3)) {
          uVar10 = 0xfffffffe;
          goto LAB_001025cc;
        }
      }
    }
    if (pvVar5 != (void *)0x0 && 0 < iVar7) {
      *(int **)(puVar6 + -0x810) = local_30 + 1;
      uVar9 = FUN_00101b40(pvVar5,iVar7,&local_18,&uStack_10,&local_8,param_5,param_6,param_7);
      if (uVar9 != 0 && uVar10 != 1) {
        uVar10 = uVar9;
      }
      if ((((uVar10 == 1) && (uVar9 == 0xfffffffe)) && (*param_5 == 0x22)) && (*param_6 != 3)) {
        uVar10 = 0xfffffffe;
      }
    }
    goto LAB_001025cc;
  }
  iVar7 = *(int *)(puVar4 + lVar3);
  if (iVar7 < 0x19) {
    if (0x16 < iVar7) {
      puVar12 = PTR_00113fd8;
      iVar7 = -1;
      uVar10 = 0xffffffff;
      *(undefined4 *)(puVar12 + lVar3) = 0xffffffff;
      goto LAB_00102720;
    }
    if (iVar7 != 3) goto LAB_00102738;
    puVar12 = PTR_00113fd8;
    uVar10 = 0xfffffffe;
    *(undefined4 *)(puVar12 + lVar3) = 2;
    *param_6 = 2;
    iVar7 = *(int *)(puVar12 + lVar3);
  }
  else {
    if (iVar7 - 0x6eU < 2) {
      puVar12 = PTR_00113fd8;
      uVar10 = 0xffffffff;
      iVar7 = *(int *)(puVar12 + lVar3);
    }
    else {
LAB_00102738:
      puVar12 = PTR_00113fd8;
      uVar10 = 0;
      iVar7 = *(int *)(puVar12 + lVar3);
    }
LAB_00102720:
    *param_6 = iVar7;
    iVar7 = *(int *)(puVar12 + lVar3);
  }
  if (iVar7 == 2) {
    *param_5 = 0xb;
  }
  else {
    *(undefined4 *)(puVar4 + lVar3) = uVar2;
  }
LAB_001025cc:
  if (local_30[0] != 0) {
    free(local_20);
  }
  if (local_28 != puVar1) {
    free(local_28);
  }
  return uVar10;
}

