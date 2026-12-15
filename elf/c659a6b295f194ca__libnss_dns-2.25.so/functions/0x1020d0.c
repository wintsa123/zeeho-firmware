// 功能：功能未能确认；可见对 __res_maybe_init、strchr 的调用。
// rea decompile_all
// name: _nss_dns_gethostbyname3_r
// address: 0x1020d0
// body: available
// range: 0x1020d0-0x1023cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
_nss_dns_gethostbyname3_r
          (char *param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
          undefined4 *param_6,undefined4 *param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_8b0 [1040];
  undefined1 *local_410;
  undefined1 auStack_408 [1032];
  
  puVar3 = PTR_00113fc0;
  lVar1 = tpidr_el0;
  puVar2 = PTR_00113fa8;
  uVar9 = *(undefined4 *)(puVar2 + lVar1);
  iVar4 = __res_maybe_init(*(undefined8 *)(puVar3 + lVar1),0);
  if (iVar4 == -1) {
    return 0xffffffff;
  }
  if (param_2 == 2) {
    *(undefined4 *)(param_3 + 0x10) = 2;
    *(undefined4 *)(param_3 + 0x14) = 4;
    pcVar6 = strchr(param_1,0x2e);
    uVar11 = 1;
    uVar10 = *(undefined8 *)(puVar3 + lVar1);
  }
  else {
    if (param_2 != 10) {
      *param_7 = 4;
      *param_6 = 0x61;
      return 0xffffffff;
    }
    *(undefined4 *)(param_3 + 0x10) = 10;
    *(undefined4 *)(param_3 + 0x14) = 0x10;
    pcVar6 = strchr(param_1,0x2e);
    uVar11 = 0x1c;
    uVar10 = *(undefined8 *)(puVar3 + lVar1);
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = (char *)__res_hostalias(uVar10,param_1,auStack_408,0x401);
    uVar10 = *(undefined8 *)(puVar3 + lVar1);
    if (pcVar6 != (char *)0x0) {
      param_1 = pcVar6;
    }
  }
  uVar8 = 0;
  local_410 = auStack_8b0;
  iVar4 = __libc_res_nsearch(uVar10,param_1,1,uVar11,auStack_8b0,0x400,&local_410,0,0,0,0);
  if (iVar4 < 0) {
    iVar4 = *(int *)(puVar2 + lVar1);
    if (iVar4 < 0x19) {
      if (iVar4 < 0x17) {
        if (iVar4 != 3) goto LAB_001023ac;
        puVar7 = PTR_00113fd8;
        uVar8 = 2;
        uVar5 = 0xfffffffe;
        *(undefined4 *)(puVar7 + lVar1) = 2;
      }
      else {
        puVar7 = PTR_00113fd8;
        uVar8 = 0xffffffff;
        uVar5 = 0xffffffff;
        *(undefined4 *)(puVar7 + lVar1) = 0xffffffff;
      }
    }
    else if (iVar4 - 0x6eU < 2) {
      puVar7 = PTR_00113fd8;
      uVar5 = 0xffffffff;
      uVar8 = *(undefined4 *)(puVar7 + lVar1);
    }
    else {
LAB_001023ac:
      puVar7 = PTR_00113fd8;
      uVar5 = 0;
      uVar8 = *(undefined4 *)(puVar7 + lVar1);
    }
    *param_7 = uVar8;
    if (*(int *)(puVar7 + lVar1) == 2) {
      *param_6 = 0xb;
    }
    else {
      *(undefined4 *)(puVar2 + lVar1) = uVar9;
    }
    if ((param_2 == 10) && (((uint)*(undefined8 *)(*(long *)(puVar3 + lVar1) + 8) >> 0xd & 1) != 0))
    {
      uVar8 = 0;
      uVar9 = 0x400;
      if (auStack_8b0 != local_410) {
        uVar9 = 0x10000;
      }
      iVar4 = __libc_res_nsearch(*(long *)(puVar3 + lVar1),param_1,1,1,local_410,uVar9,&local_410,0,
                                 0,0,0);
      if (-1 < iVar4) {
        uVar9 = 1;
        *(undefined8 *)(param_3 + 0x10) = 0x400000002;
        goto LAB_001022b0;
      }
    }
    if (auStack_8b0 != local_410) {
      free(local_410);
    }
  }
  else {
    uVar9 = 0;
LAB_001022b0:
    uVar5 = FUN_00101020(local_410,iVar4,param_1,uVar11,param_3,param_4,param_5,param_6,param_7,
                         CONCAT44(uVar8,uVar9),param_8,param_9);
    if (local_410 != auStack_8b0) {
      free(local_410);
    }
  }
  return uVar5;
}

