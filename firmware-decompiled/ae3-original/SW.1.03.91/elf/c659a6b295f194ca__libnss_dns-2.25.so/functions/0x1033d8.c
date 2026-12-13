// 功能：功能未能确认；可见对 __libc_res_nquery、__dn_skipname 的调用。
// rea decompile_all
// name: _nss_dns_getcanonname_r
// address: 0x1033d8
// body: available
// range: 0x1033d8-0x10364f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fd8 in non-writable block .got, which contains the relocation for __h_errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nss_dns_getcanonname_r
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 *local_20;
  undefined1 auStack_18 [24];
  
  puVar4 = PTR_00113fc0;
  iVar13 = 1;
  lVar3 = tpidr_el0;
  lVar10 = 0;
  local_20 = auStack_18;
  do {
    iVar5 = __libc_res_nquery(*(undefined8 *)(puVar4 + lVar3),param_1,1,iVar13,auStack_18,0x14,
                              &local_20,0,0,0,0);
    if (iVar5 < 1) {
LAB_00103490:
      if (local_20 != auStack_18) {
        free(local_20);
        local_20 = auStack_18;
      }
    }
    else if (*(short *)(local_20 + 4) == 0x100) {
      puVar12 = local_20 + 0xc;
      puVar1 = local_20 + iVar5;
      uVar11 = (uint)(*(ushort *)(local_20 + 6) >> 8) | (*(ushort *)(local_20 + 6) & 0xff00ff) << 8;
      iVar5 = __dn_skipname(puVar12,puVar1);
      if (-1 < iVar5) {
        puVar12 = puVar12 + (long)iVar5 + 4;
        if (uVar11 != 0) {
          do {
            iVar5 = __dn_skipname(puVar12,puVar1);
            if (iVar5 < 0) goto LAB_001035b8;
            puVar2 = puVar12 + iVar5;
            if ((long)puVar1 - (long)puVar2 < 10) goto LAB_001035b8;
            uVar8 = (ulong)((uint)(*(ushort *)(puVar12 + iVar5) >> 8) |
                           (*(ushort *)(puVar12 + iVar5) & 0xff00ff) << 8);
            if ((long)(short)iVar13 == uVar8) {
              iVar13 = __dn_expand(local_20,puVar1,puVar12,param_2,param_3);
              if (iVar13 < 0) {
                puVar4 = PTR_00113fa8;
                puVar6 = PTR_00113fd8;
                if (*(int *)(puVar4 + lVar3) != 0x5a) goto LAB_001035c0;
                uVar9 = 0xfffffffe;
                *param_5 = 0x22;
                uVar7 = 0xffffffff;
                *(undefined4 *)(puVar6 + lVar3) = 0xffffffff;
              }
              else {
                puVar4 = PTR_00113fd8;
                uVar9 = 1;
                *param_4 = param_2;
                uVar7 = *(undefined4 *)(puVar4 + lVar3);
              }
              goto LAB_001034c0;
            }
            if (uVar8 != 5) goto LAB_001035b8;
            iVar5 = __ns_get16(puVar2 + 2);
            if (iVar5 != 1) goto LAB_001035b8;
            uVar8 = __ns_get16(puVar2 + 8);
            if ((long)puVar1 - (long)(puVar2 + 10) < (long)(uVar8 & 0xffff)) goto LAB_001035b8;
            puVar12 = puVar2 + 10 + (uVar8 & 0xffff);
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        goto LAB_00103490;
      }
LAB_001035b8:
      puVar6 = PTR_00113fd8;
LAB_001035c0:
      uVar9 = 0xffffffff;
      uVar7 = *(undefined4 *)(puVar6 + lVar3);
      goto LAB_001034c0;
    }
    if (lVar10 == 2) {
      puVar4 = PTR_00113fd8;
      uVar9 = 0xffffffff;
      uVar7 = *(undefined4 *)(puVar4 + lVar3);
LAB_001034c0:
      *param_6 = uVar7;
      if (local_20 != auStack_18) {
        free(local_20);
      }
      return uVar9;
    }
    iVar13 = (int)*(short *)((long)&DAT_00103722 + lVar10);
    lVar10 = lVar10 + 2;
  } while( true );
}

