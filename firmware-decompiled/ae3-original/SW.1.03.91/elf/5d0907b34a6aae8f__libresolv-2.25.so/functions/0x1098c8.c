// 功能：功能未能确认；可见对 ns_skiprr、__dn_expand 的调用。
// rea decompile_all
// name: ns_parserr
// address: 0x1098c8
// body: available
// range: 0x1098c8-0x109b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_parserr(ns_msg *param_1,ns_sect param_2,int param_3,ns_rr *param_4)

{
  u_char **ppuVar1;
  u_char **ppuVar2;
  uint uVar3;
  ushort uVar4;
  undefined *puVar5;
  int iVar6;
  u_char *puVar7;
  long lVar8;
  u_char **ppuVar9;
  u_char *puVar10;
  ns_sect nVar11;
  
  if (ns_s_ar < param_2) {
    puVar5 = PTR_00120fa8;
    lVar8 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar8) = 0x13;
    return -1;
  }
  if (param_1[1]._sect != param_2) {
    puVar7 = (&param_1->_msg_ptr)[(int)param_2];
    param_1[1]._sect = param_2;
    param_1[1]._rrnum = 0;
    param_1[1]._msg_ptr = puVar7;
  }
  if (param_3 == -1) {
    param_3 = param_1[1]._rrnum;
  }
  if ((param_3 < 0) ||
     (lVar8 = (long)(int)param_2,
     (int)(uint)*(ushort *)(&param_1->field_0x14 + lVar8 * 2) <= param_3)) {
    puVar5 = PTR_00120fa8;
    lVar8 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar8) = 0x13;
    return -1;
  }
  iVar6 = param_1[1]._rrnum;
  if (param_3 < iVar6) {
    iVar6 = 0;
    puVar7 = (&param_1->_msg_ptr)[lVar8];
    param_1[1]._sect = param_2;
    param_1[1]._rrnum = 0;
    param_1[1]._msg_ptr = puVar7;
  }
  else {
    puVar7 = param_1[1]._msg_ptr;
  }
  ppuVar9 = param_1->_eom;
  if (iVar6 < param_3) {
    iVar6 = ns_skiprr(puVar7,(u_char *)ppuVar9,param_2,param_3 - iVar6);
    if (iVar6 < 0) {
      return -1;
    }
    ppuVar9 = param_1->_eom;
    param_1[1]._rrnum = param_3;
    puVar7 = param_1[1]._msg_ptr + iVar6;
    param_1[1]._msg_ptr = puVar7;
  }
  iVar6 = __dn_expand(param_1->_msg,ppuVar9,puVar7,param_4,0x401);
  if (iVar6 < 0) {
    return -1;
  }
  puVar10 = param_1[1]._msg_ptr;
  ppuVar9 = param_1->_eom;
  puVar7 = puVar10 + iVar6;
  param_1[1]._msg_ptr = puVar7;
  if (puVar7 + 4 <= ppuVar9) {
    uVar4 = *(ushort *)(puVar10 + iVar6);
    param_4->type = uVar4 >> 8 | uVar4 << 8;
    param_4->rr_class = *(ushort *)(puVar7 + 2) >> 8 | *(ushort *)(puVar7 + 2) << 8;
    param_1[1]._msg_ptr = puVar7 + 4;
    if (param_2 == ns_s_qd) {
      iVar6 = param_1[1]._rrnum;
      uVar4 = *(ushort *)&param_1->field_0x14;
      param_4->ttl = 0;
      iVar6 = iVar6 + 1;
      param_4->rdlength = 0;
      param_4->rdata = (u_char *)0x0;
      param_1[1]._rrnum = iVar6;
      if (iVar6 <= (int)(uint)uVar4) {
        return 0;
      }
      nVar11 = ns_s_an;
      param_1[1]._sect = ns_s_an;
LAB_001099f4:
      puVar7 = (&param_1->_msg_ptr)[(int)nVar11];
      param_1[1]._rrnum = 0;
      param_1[1]._msg_ptr = puVar7;
      return 0;
    }
    ppuVar2 = (u_char **)(puVar7 + 10);
    if (ppuVar2 <= ppuVar9) {
      uVar3 = *(uint *)(puVar7 + 4);
      uVar4 = *(ushort *)(puVar7 + 8) >> 8 | *(ushort *)(puVar7 + 8) << 8;
      param_4->rdlength = uVar4;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      param_4->ttl = uVar3 >> 0x10 | uVar3 << 0x10;
      param_1[1]._msg_ptr = (u_char *)ppuVar2;
      ppuVar1 = (u_char **)((long)ppuVar2 + (ulong)uVar4);
      if (ppuVar1 <= ppuVar9) {
        iVar6 = param_1[1]._rrnum;
        param_4->rdata = (u_char *)ppuVar2;
        param_1[1]._msg_ptr = (u_char *)ppuVar1;
        iVar6 = iVar6 + 1;
        param_1[1]._rrnum = iVar6;
        if (iVar6 <= (int)(uint)*(ushort *)(&param_1->field_0x14 + lVar8 * 2)) {
          return 0;
        }
        nVar11 = param_2 + ns_s_an;
        param_1[1]._sect = nVar11;
        if (nVar11 == ns_s_max) {
          param_1[1]._rrnum = -1;
          param_1[1]._msg_ptr = (u_char *)0x0;
          return 0;
        }
        goto LAB_001099f4;
      }
    }
  }
  puVar5 = PTR_00120fa8;
  lVar8 = tpidr_el0;
  *(undefined4 *)(puVar5 + lVar8) = 0x5a;
  return -1;
}

