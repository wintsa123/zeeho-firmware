// 功能：功能未能确认；可见对 __res_maybe_init、sprintf 的调用。
// rea decompile_all
// name: _nss_dns_gethostbyaddr2_r
// address: 0x102798
// body: available
// range: 0x102798-0x102b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nss_dns_gethostbyaddr2_r
              (byte *param_1,uint param_2,int param_3,long param_4,long param_5,ulong param_6,
              undefined4 *param_7,undefined4 *param_8,undefined8 param_9)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  void *pvVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_8b0 [1040];
  undefined4 local_43c;
  ulong local_430;
  undefined1 *local_418;
  undefined1 *local_410;
  char local_408 [1032];
  
  puVar4 = PTR_00113fa8;
  lVar3 = tpidr_el0;
  uVar12 = -param_5 & 7;
  iVar8 = *(int *)(puVar4 + lVar3);
  if ((param_6 <= uVar12) || (param_6 - uVar12 < 0x318)) {
    *param_7 = 0x22;
    *param_8 = 0xffffffff;
    return -2;
  }
  puVar5 = PTR_00113fc0;
  iVar7 = __res_maybe_init(*(undefined8 *)(puVar5 + lVar3),0);
  if (iVar7 == -1) {
    return -1;
  }
  if (param_3 == 10 && param_2 == 0x10) {
    if (((*(long *)param_1 == 0) && (*(int *)(param_1 + 8) == -0x10000)) ||
       ((*(long *)param_1 == 0 &&
        ((*(int *)(param_1 + 8) == 0 && (*(int *)(param_1 + 0xc) != 0x1000000)))))) {
      param_1 = param_1 + 0xc;
      param_2 = 4;
      local_430 = 4;
LAB_00102a60:
      local_410 = auStack_8b0;
      sprintf(local_408,"%u.%u.%u.%u.in-addr.arpa",(uint)param_1[3],(uint)param_1[2],
              (uint)param_1[1],(uint)*param_1);
      local_43c = 2;
    }
    else {
      param_2 = 0x10;
      local_430 = 0x10;
LAB_001028a4:
      local_410 = auStack_8b0;
      pcVar6 = local_408;
      pbVar11 = param_1 + 0xf;
      do {
        pcVar9 = pcVar6;
        bVar1 = *pbVar11;
        pcVar9[1] = '.';
        pcVar9[3] = '.';
        cVar2 = "0123456789abcdef"[bVar1 >> 4];
        *pcVar9 = "0123456789abcdef"[(ulong)bVar1 & 0xf];
        pcVar9[2] = cVar2;
        pcVar6 = pcVar9 + 4;
        pbVar11 = pbVar11 + -1;
      } while (pcVar9 + 4 != local_408 + 0x40);
      local_43c = 10;
      builtin_strncpy(pcVar9 + 4,"ip6.arpa",9);
    }
    local_418 = auStack_8b0;
    uVar13 = 0;
    iVar7 = __libc_res_nquery(*(undefined8 *)(puVar5 + lVar3),local_408,1,0xc,local_410,0x400,
                              &local_410,0,0,0,0);
    if (iVar7 < 0) {
      puVar5 = PTR_00113fd8;
      *param_8 = *(undefined4 *)(puVar5 + lVar3);
      *(int *)(puVar4 + lVar3) = iVar8;
      if (local_410 != local_418) {
        free(local_410);
        iVar8 = *(int *)(puVar4 + lVar3);
      }
      iVar8 = -(uint)(iVar8 == 0x6f);
    }
    else {
      param_5 = param_5 + uVar12;
      iVar8 = FUN_00101020(local_410,iVar7,local_408,0xc,param_4,param_5,param_6 - uVar12,param_7,
                           param_8,uVar13 & 0xffffffff00000000,param_9,0);
      if (local_410 != local_418) {
        free(local_410);
      }
      if (iVar8 == 1) {
        *(undefined4 *)(param_4 + 0x10) = local_43c;
        *(uint *)(param_4 + 0x14) = param_2;
        pvVar10 = memcpy((void *)(param_5 + 0x180),param_1,local_430);
        *(void **)(param_5 + 400) = pvVar10;
        *(undefined8 *)(param_5 + 0x198) = 0;
        *param_8 = 0;
      }
    }
  }
  else {
    if (param_3 == 2) {
      local_430 = (ulong)param_2;
      if (3 < local_430) goto LAB_00102a60;
    }
    else if ((param_3 == 10) && (local_430 = (ulong)param_2, 0xf < local_430)) goto LAB_001028a4;
    *param_7 = 0x61;
    iVar8 = -1;
    *param_8 = 0xffffffff;
  }
  return iVar8;
}

