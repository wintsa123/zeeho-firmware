// 功能：功能未能确认；可见对 __res_maybe_init、sprintf 的调用。
// rea decompile_all
// name: res_gethostbyaddr
// address: 0x10de20
// body: available
// range: 0x10de20-0x10e10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long res_gethostbyaddr(byte *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  char *param0;
  byte *pbVar9;
  byte *pbVar8;
  size_t __n;
  undefined1 auStack_870 [1040];
  undefined1 *local_410;
  char acStack_408 [12];
  char local_3fc [1020];
  
  puVar1 = PTR_00120fc0;
  lVar6 = tpidr_el0;
  iVar4 = __res_maybe_init(*(undefined8 *)(puVar1 + lVar6),0);
  if (iVar4 == -1) {
    puVar1 = PTR_00120fd8;
    *(undefined4 *)(puVar1 + lVar6) = 0xffffffff;
    return 0;
  }
  if (param_3 == 10 && param_2 == 0x10) {
    if (((*(long *)param_1 == 0) && (*(int *)(param_1 + 8) == -0x10000)) ||
       ((*(long *)param_1 == 0 && (*(int *)(param_1 + 8) == 0)))) {
      param_1 = param_1 + 0xc;
LAB_0010e0a4:
      iVar4 = 2;
      __n = 4;
      sprintf(acStack_408,"%u.%u.%u.%u.in-addr.arpa",(uint)param_1[3],(uint)param_1[2],
              (uint)param_1[1],(uint)*param_1);
    }
    else {
LAB_0010def8:
      pcVar3 = acStack_408;
      pbVar9 = param_1 + 0xf;
      do {
        param0 = pcVar3;
        pbVar8 = pbVar9 + -1;
        sprintf(param0,"%x.%x.",*pbVar9 & 0xf,(uint)(*pbVar9 >> 4));
        pcVar3 = param0 + 4;
        pbVar9 = pbVar8;
      } while (param_1 + -1 != pbVar8);
      iVar4 = 10;
      __n = 0x10;
      builtin_strncpy(param0 + 4,"ip6.arpa",9);
    }
    local_410 = auStack_870;
    iVar5 = __libc_res_nquery(*(undefined8 *)(puVar1 + lVar6),acStack_408,1,0xc,auStack_870,0x400,
                              &local_410,0,0,0,0);
    if (iVar5 < 0) {
      if (local_410 != auStack_870) {
        free(local_410);
      }
      puVar1 = PTR_00120fa8;
      if (*(int *)(puVar1 + lVar6) == 0x6f) {
        lVar6 = _gethtbyaddr(param_1,__n,iVar4);
        return lVar6;
      }
    }
    else {
      lVar7 = FUN_0010d1f8(local_410,iVar5,acStack_408,0xc);
      if (local_410 != auStack_870) {
        free(local_410);
      }
      if (lVar7 != 0) {
        *(int *)(lVar7 + 0x10) = iVar4;
        *(int *)(lVar7 + 0x14) = (int)__n;
        DAT_001218a0 = memmove(&DAT_00121890,param_1,__n);
        DAT_001218a8 = 0;
        if ((iVar4 == 2) && (((uint)*(undefined8 *)(*(long *)(puVar1 + lVar6) + 8) >> 0xd & 1) != 0)
           ) {
          DAT_0012189c = (undefined4)DAT_00121890;
          DAT_00121890 = 0;
          *(undefined8 *)(lVar7 + 0x10) = 0x100000000a;
          DAT_00121898 = 0xffff0000;
        }
        puVar1 = PTR_00120fd8;
        *(undefined4 *)(puVar1 + lVar6) = 0;
        return lVar7;
      }
    }
  }
  else {
    if (param_3 == 2) {
      if (param_2 == 4) goto LAB_0010e0a4;
    }
    else {
      if (param_3 != 10) {
        puVar1 = PTR_00120fa8;
        puVar2 = PTR_00120fd8;
        *(undefined4 *)(puVar1 + lVar6) = 0x61;
        *(undefined4 *)(puVar2 + lVar6) = 0xffffffff;
        return 0;
      }
      if (param_2 == 0x10) goto LAB_0010def8;
    }
    puVar1 = PTR_00120fa8;
    puVar2 = PTR_00120fd8;
    *(undefined4 *)(puVar1 + lVar6) = 0x16;
    *(undefined4 *)(puVar2 + lVar6) = 0xffffffff;
  }
  return 0;
}

