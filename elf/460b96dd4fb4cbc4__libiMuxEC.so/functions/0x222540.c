// 功能：功能未能确认；可见对 BIO_gets、__ctype_b_loc 的调用。
// rea decompile_all
// name: OBJ_create_objects
// address: 0x222540
// body: available
// range: 0x222540-0x2226d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int OBJ_create_objects(BIO *in)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort **ppuVar4;
  ulong uVar5;
  byte *sn;
  ushort *puVar6;
  ulong uVar7;
  byte *ln;
  byte *pbVar8;
  int iVar9;
  byte local_200 [512];
  
  ln = (byte *)0x0;
  iVar3 = BIO_gets(in,(char *)local_200,0x200);
  iVar9 = 0;
  if (0 < iVar3) {
    while( true ) {
      local_200[iVar3 + -1] = 0;
      ppuVar4 = __ctype_b_loc();
      uVar7 = (ulong)local_200[0];
      puVar6 = *ppuVar4;
      if ((puVar6[uVar7] >> 3 & 1) == 0) break;
      pbVar8 = local_200;
      bVar1 = local_200[0];
      if (local_200[0] == 0x2e || (puVar6[uVar7] & 0x800) != 0) {
        pbVar8 = local_200;
        do {
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
        } while (bVar1 == 0x2e || (puVar6[bVar1] & 0x800) != 0);
      }
      sn = (byte *)0x0;
      if (bVar1 != 0) {
        uVar7 = (ulong)pbVar8[1];
        sn = pbVar8 + 1;
        *pbVar8 = 0;
        uVar2 = puVar6[uVar7];
        while ((uVar2 >> 0xd & 1) != 0) {
          sn = sn + 1;
          uVar7 = (ulong)*sn;
          uVar2 = puVar6[uVar7];
        }
        if ((int)uVar7 != 0) {
          pbVar8 = sn;
LAB_0022266c:
          if (pbVar8[1] == 0) {
            uVar7 = (ulong)local_200[0];
            ln = (byte *)0x0;
          }
          else {
            if ((puVar6[pbVar8[1]] >> 0xd & 1) == 0) goto code_r0x00222668;
            uVar5 = (ulong)pbVar8[2];
            ln = pbVar8 + 2;
            pbVar8[1] = 0;
            uVar2 = puVar6[uVar5];
            while ((uVar2 >> 0xd & 1) != 0) {
              ln = ln + 1;
              uVar5 = (ulong)*ln;
              uVar2 = puVar6[uVar5];
            }
            uVar7 = (ulong)local_200[0];
            if ((int)uVar5 == 0) {
              ln = (byte *)0x0;
            }
          }
          goto LAB_002225d8;
        }
        uVar7 = (ulong)local_200[0];
        sn = (byte *)0x0;
      }
LAB_002225d8:
      if ((int)uVar7 == 0) {
        return iVar9;
      }
      iVar3 = OBJ_create((char *)local_200,(char *)sn,(char *)ln);
      if (iVar3 == 0) {
        return iVar9;
      }
      iVar9 = iVar9 + 1;
      iVar3 = BIO_gets(in,(char *)local_200,0x200);
      if (iVar3 < 1) {
        return iVar9;
      }
    }
  }
  return iVar9;
code_r0x00222668:
  pbVar8 = pbVar8 + 1;
  goto LAB_0022266c;
}

