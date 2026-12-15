// 功能：功能未能确认；可见对 __dn_skipname、__dn_expand 的调用。
// rea decompile_all
// name: FUN_00102b28
// address: 0x102b28
// body: available
// range: 0x102b28-0x10306f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00102b28(long param_1,int param_2,undefined8 *param_3,long param_4,ulong param_5,
            undefined4 *param_6,undefined4 *param_7,int param_8)

{
  byte *pbVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  ushort uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  size_t sVar12;
  ushort **ppuVar13;
  __int32_t **pp_Var14;
  ulong uVar15;
  uint uVar16;
  byte *__s1;
  ulong uVar17;
  char *__s;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  undefined8 *local_120;
  undefined8 *local_108;
  undefined1 auStack_100 [256];
  
  uVar17 = -param_4 & 7;
  if (param_5 < uVar17 + 0x180) {
LAB_00102fb8:
    *param_6 = 0x22;
    *param_7 = 0xffffffff;
    return 0xfffffffe;
  }
  iVar10 = (int)(param_5 - uVar17) + -0x180;
  uVar18 = (uint)(*(ushort *)(param_1 + 4) >> 8) | (*(ushort *)(param_1 + 4) & 0xff00ff) << 8;
  if ((param_5 - uVar17) + -0x180 != (long)iVar10) {
    iVar10 = 0x7fffffff;
  }
  if (uVar18 == 0) {
    lVar5 = tpidr_el0;
    puVar7 = PTR_00113fd8;
    if ((*(byte *)(param_1 + 2) >> 2 & 1) == 0) {
      uVar11 = 0xfffffffe;
      *(undefined4 *)(puVar7 + lVar5) = 2;
    }
    else {
      uVar11 = 0;
      *(undefined4 *)(puVar7 + lVar5) = 1;
    }
    return uVar11;
  }
  iVar21 = uVar18 - 1;
  uVar6 = *(ushort *)(param_1 + 6);
  uVar2 = param_1 + param_2;
  uVar15 = param_1 + 0xc;
  do {
    iVar21 = iVar21 + -1;
    iVar8 = __dn_skipname(uVar15,uVar2);
    if ((iVar8 < 0) ||
       (lVar5 = uVar15 + (long)iVar8, uVar15 = uVar15 + (long)iVar8 + 4, (long)(uVar2 - lVar5) < 4))
    goto LAB_00102bec;
  } while (iVar21 != -1);
  local_120 = (undefined8 *)(param_4 + uVar17);
  pcVar3 = (char *)(local_120 + 0x30);
  uVar18 = (uint)(uVar6 >> 8) | (uVar6 & 0xff00ff) << 8;
  param_3[1] = local_120;
  *(undefined8 *)(param_4 + uVar17) = 0;
  iVar21 = 0;
  __s = pcVar3;
LAB_00102c90:
  uVar18 = uVar18 - 1;
  if (uVar15 < uVar2 && uVar18 != 0xffffffff) {
    __dn_expand(param_1,uVar2,uVar15,__s,iVar10);
    iVar8 = __ns_name_unpack(param_1,uVar2,uVar15,auStack_100,0xff);
    if (iVar8 == -1) goto LAB_00102e48;
    iVar9 = __ns_name_ntop(auStack_100,__s,(long)iVar10);
    if (iVar9 == -1) {
      puVar7 = PTR_00113fa8;
      lVar5 = tpidr_el0;
      if (*(int *)(puVar7 + lVar5) == 0x5a) goto LAB_00102fb8;
      goto LAB_00102e48;
    }
    if (iVar8 < 1) {
      if (iVar8 != 0) goto LAB_00102e48;
    }
    else if (*__s == '.') {
      *__s = '\0';
    }
    iVar9 = __res_dnok(__s);
    if (iVar9 == 0) goto LAB_00102e48;
    lVar5 = uVar15 + (long)iVar8;
    if ((long)(uVar2 - lVar5) < 10) {
LAB_00102bec:
      puVar7 = PTR_00113fd8;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar7 + lVar5) = 3;
      return 0xffffffff;
    }
    lVar4 = lVar5 + 10;
    puVar22 = (ushort *)(uVar15 + (long)iVar8);
    uVar15 = (ulong)((uint)(*(ushort *)(lVar5 + 8) >> 8) | (*(ushort *)(lVar5 + 8) & 0xff00ff) << 8)
    ;
    if ((long)(uVar2 - lVar4) < (long)uVar15) goto LAB_00102bec;
    uVar15 = lVar4 + uVar15;
    if ((ushort)(*(ushort *)(lVar5 + 2) >> 8 | *(ushort *)(lVar5 + 2) << 8) == 1 &&
        (ushort)(*puVar22 >> 8 | *puVar22 << 8) == 0xc) {
      iVar8 = __ns_name_unpack(param_1,uVar2,lVar4,auStack_100,0xff);
      if (iVar8 != -1) {
        iVar9 = __ns_name_ntop(auStack_100,__s,(long)iVar10);
        if (iVar9 == -1) {
          puVar7 = PTR_00113fa8;
          lVar5 = tpidr_el0;
          if (*(int *)(puVar7 + lVar5) == 0x5a) goto LAB_00102fb8;
        }
        else if ((-1 < iVar8) && (iVar8 = __res_hnok(__s), iVar8 != 0)) {
          if (local_120 + 2 < pcVar3) {
            *local_120 = __s;
            local_120 = local_120 + 1;
            iVar21 = iVar21 + 1;
            sVar12 = strlen(__s);
            iVar8 = (int)sVar12 + 1;
            iVar10 = iVar10 - iVar8;
            __s = __s + iVar8;
            *(undefined4 *)(param_3 + 2) = 2;
          }
          goto LAB_00102c90;
        }
      }
      return 0xffffffff;
    }
    goto LAB_00102c90;
  }
LAB_00102e48:
  if (iVar21 != 0) {
    *local_120 = 0;
    local_108 = (undefined8 *)param_3[1];
    if (param_8 != 1) {
      *param_3 = *local_108;
      param_3[1] = local_108 + 1;
      *(undefined4 *)((long)param_3 + 0x14) = 0;
      return 1;
    }
    __s1 = (byte *)*local_108;
    if (__s1 != (byte *)0x0) {
LAB_00102e80:
      uVar17 = (ulong)*__s1;
      uVar18 = 0;
      uVar19 = 0;
LAB_00102e8c:
      uVar16 = (uint)__s1[1];
      uVar20 = 10;
      if (((int)uVar17 == 0x30) && (uVar16 != 0x2e)) {
        if ((uVar16 & 0xffffffdf) == 0x58) {
          pbVar1 = __s1 + 2;
          uVar17 = (ulong)*pbVar1;
          __s1 = __s1 + 2;
          if (*pbVar1 == 0x2e) goto LAB_00102f60;
          uVar20 = 0x10;
        }
        else {
          __s1 = __s1 + 1;
          uVar17 = (ulong)uVar16;
          uVar20 = 8;
        }
        if ((int)uVar17 == 0) goto LAB_00102f60;
        uVar16 = (uint)__s1[1];
      }
      ppuVar13 = __ctype_b_loc();
      iVar10 = 0;
      puVar22 = *ppuVar13;
      do {
        uVar6 = puVar22[uVar17];
        if (((uVar6 >> 0xb & 1) == 0) || (uVar20 <= (int)uVar17 - 0x30U)) {
          if ((uVar20 != 0x10) || ((uVar6 >> 0xc & 1) == 0)) goto LAB_00102ebc;
          pp_Var14 = __ctype_tolower_loc();
          iVar10 = iVar10 * 0x10 + -0x57 + (*pp_Var14)[uVar17];
          if (uVar16 == 0x2e || uVar16 == 0) goto LAB_00102f20;
        }
        else {
          iVar10 = (int)uVar17 + uVar20 * iVar10 + -0x30;
LAB_00102ebc:
          if (uVar16 == 0x2e || uVar16 == 0) goto LAB_00102f20;
        }
        uVar17 = (ulong)uVar16;
        uVar16 = (uint)__s1[2];
        __s1 = __s1 + 1;
      } while( true );
    }
  }
LAB_00102f70:
  puVar7 = PTR_00113fd8;
  lVar5 = tpidr_el0;
  *(undefined4 *)(puVar7 + lVar5) = 2;
  return 0xfffffffe;
LAB_00102f20:
  if (uVar16 != 0x2e) goto LAB_00102f60;
  uVar17 = (ulong)__s1[2];
  __s1 = __s1 + 2;
  uVar19 = uVar19 | iVar10 << (ulong)(uVar18 & 0x1f);
  uVar18 = uVar18 + 8;
  if (((puVar22[uVar17] >> 0xb & 1) == 0) &&
     (iVar10 = strcasecmp((char *)__s1,"in-addr.arpa"), iVar10 == 0)) {
    *(uint *)((long)param_3 + 0x14) = uVar19;
    return 1;
  }
  if (uVar18 == 0x20) goto LAB_00102f60;
  goto LAB_00102e8c;
LAB_00102f60:
  local_108 = local_108 + 1;
  __s1 = (byte *)*local_108;
  if (__s1 == (byte *)0x0) goto LAB_00102f70;
  goto LAB_00102e80;
}

