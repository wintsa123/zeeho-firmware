// 功能：功能未能确认；可见对 __res_maybe_init、strchr 的调用。
// rea decompile_all
// name: res_gethostbyname2
// address: 0x10d9a0
// body: available
// range: 0x10d9a0-0x10dd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * res_gethostbyname2(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  ushort **ppuVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ushort *puVar12;
  undefined1 auStack_470 [1040];
  undefined4 local_c;
  undefined1 *local_8;
  
  puVar4 = PTR_00120fc0;
  lVar3 = tpidr_el0;
  iVar6 = __res_maybe_init(*(undefined8 *)(puVar4 + lVar3),0);
  if (iVar6 == -1) {
    puVar4 = PTR_00120fd8;
    *(undefined4 *)(puVar4 + lVar3) = 0xffffffff;
    return (undefined8 *)0x0;
  }
  if (param_2 == 2) {
    uVar11 = 1;
    DAT_00121768._4_4_ = 4;
    DAT_00121768._0_4_ = param_2;
    pcVar7 = strchr((char *)param_1,0x2e);
  }
  else {
    if (param_2 != 10) {
      puVar5 = PTR_00120fd8;
      puVar4 = PTR_00120fa8;
      *(undefined4 *)(puVar5 + lVar3) = 0xffffffff;
      *(undefined4 *)(puVar4 + lVar3) = 0x61;
      return (undefined8 *)0x0;
    }
    uVar11 = 0x1c;
    DAT_00121768._4_4_ = 0x10;
    DAT_00121768._0_4_ = param_2;
    pcVar7 = strchr((char *)param_1,0x2e);
  }
  if (pcVar7 == (char *)0x0) {
    pbVar9 = (byte *)__hostalias(param_1);
    if (pbVar9 != (byte *)0x0) {
      param_1 = pbVar9;
    }
  }
  ppuVar8 = __ctype_b_loc();
  bVar2 = *param_1;
  puVar12 = *ppuVar8;
  if ((puVar12[bVar2] >> 0xb & 1) == 0) {
LAB_0010da68:
    pbVar9 = param_1;
    if (((puVar12[bVar2] >> 0xc & 1) == 0) ||
       (pcVar7 = strchr((char *)param_1,0x3a), pcVar7 == (char *)0x0)) {
      if (bVar2 == 0x3a) goto LAB_0010da9c;
    }
    else {
      if (bVar2 == 0) {
LAB_0010dab0:
        if (pbVar9[-1] == 0x2e) goto LAB_0010db94;
        iVar6 = inet_pton(param_2,(char *)param_1,&DAT_00121890);
        if (0 < iVar6) {
          DAT_00121758 = strncpy(&DAT_001219c0,(char *)param_1,0x401);
          puVar4 = PTR_00120fd8;
          DAT_00121758[0x401] = '\0';
          DAT_00121760 = &DAT_00121778;
          *(undefined4 *)(puVar4 + lVar3) = 0;
          DAT_00121770 = &DAT_001218a0;
          DAT_00121778 = 0;
          DAT_001218a0 = &DAT_00121890;
          DAT_001218a8 = 0;
          return &DAT_00121758;
        }
        goto LAB_0010dd70;
      }
LAB_0010da9c:
      do {
        pbVar9 = pbVar9 + 1;
        bVar2 = *pbVar9;
        if (bVar2 == 0) goto LAB_0010dab0;
      } while ((bVar2 == 0x2e || bVar2 == 0x3a) || (puVar12[bVar2] & 0x1000) != 0);
    }
LAB_0010db94:
    local_8 = auStack_470;
    iVar6 = __libc_res_nsearch(*(undefined8 *)(puVar4 + lVar3),param_1,1,uVar11,auStack_470,0x400,
                               &local_8,0,0,0,0);
    if (iVar6 < 0) {
      if (local_8 != auStack_470) {
        free(local_8);
      }
      puVar4 = PTR_00120fa8;
      puVar10 = (undefined8 *)0x0;
      if (*(int *)(puVar4 + lVar3) == 0x6f) {
        puVar10 = (undefined8 *)_gethtbyname2(param_1,param_2);
        return puVar10;
      }
    }
    else {
      puVar10 = (undefined8 *)FUN_0010d1f8(local_8,iVar6,param_1,uVar11);
      if (local_8 != auStack_470) {
        free(local_8);
        return puVar10;
      }
    }
  }
  else {
    pbVar9 = param_1;
    if (bVar2 != 0) {
      do {
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
        if (bVar1 == 0) goto LAB_0010da5c;
      } while (bVar1 == 0x2e || (puVar12[bVar1] & 0x800) != 0);
      goto LAB_0010da68;
    }
LAB_0010da5c:
    if (pbVar9[-1] == 0x2e) goto LAB_0010da68;
    iVar6 = inet_pton(param_2,(char *)param_1,&DAT_00121890);
    if (0 < iVar6) {
      DAT_00121758 = strncpy(&DAT_001219c0,(char *)param_1,0x401);
      DAT_00121758[0x401] = '\0';
      DAT_00121760 = &DAT_00121778;
      DAT_00121770 = &DAT_001218a0;
      DAT_00121778 = 0;
      DAT_001218a0 = &DAT_00121890;
      DAT_001218a8 = 0;
      local_c = 0x1bff;
      local_8 = &DAT_00121dc1;
      if ((((uint)*(undefined8 *)(*(long *)(puVar4 + lVar3) + 8) >> 0xd & 1) != 0) &&
         (CONCAT44(DAT_00121768._4_4_,(int)DAT_00121768) == 0x400000002)) {
        FUN_0010cba8(&local_8,&local_c);
      }
      puVar4 = PTR_00120fd8;
      *(undefined4 *)(puVar4 + lVar3) = 0;
      return &DAT_00121758;
    }
LAB_0010dd70:
    puVar4 = PTR_00120fd8;
    puVar10 = (undefined8 *)0x0;
    *(undefined4 *)(puVar4 + lVar3) = 1;
  }
  return puVar10;
}

