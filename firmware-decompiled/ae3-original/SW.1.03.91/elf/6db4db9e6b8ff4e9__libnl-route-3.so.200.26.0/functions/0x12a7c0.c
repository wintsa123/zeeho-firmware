// 功能：功能未能确认；可见对 nl_size2str、nl_dump_line 的调用。
// rea decompile_all
// name: FUN_0012a7c0
// address: 0x12a7c0
// body: available
// range: 0x12a7c0-0x12aaa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a7c0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  char acStack_80 [64];
  char acStack_40 [64];
  
  uVar3 = nl_size2str(param_3[1],acStack_80,0x40);
  nl_dump_line(param_2,"    ipv6 max-reasm-len %s",uVar3);
  iVar10 = 0;
  uVar3 = rtnl_link_inet6_flags2str(*param_3,acStack_80,0x40);
  nl_dump(param_2," <%s>\n",uVar3);
  uVar1 = param_3[2];
  uVar3 = nl_msec2str(param_3[3],acStack_80,0x40);
  nl_dump_line((double)uVar1 / 100.0,param_2,"      create-stamp %.2fs reachable-time %s",uVar3);
  uVar3 = nl_msec2str(param_3[4],acStack_80,0x40);
  nl_dump(param_2," retrans-time %s\n",uVar3);
  uVar3 = nl_addr_build(10,param_3 + 0x22,0x10);
  uVar4 = nl_addr2str(uVar3,acStack_80,0x40);
  nl_dump(param_2,"      token %s\n",uVar4);
  uVar9 = 0;
  nl_addr_put(uVar3);
  uVar3 = rtnl_link_inet6_addrgenmode2str(*(undefined1 *)(param_3 + 0x26),acStack_80,0x40);
  nl_dump(param_2,"      link-local address mode %s\n",uVar3);
  nl_dump_line(param_2,"      devconf:\n");
  nl_dump_line(param_2,&DAT_0014e984);
  do {
    uVar8 = (ulong)(uint)param_3[uVar9 + 5];
    if (uVar9 < 0x15) {
      uVar5 = 1L << (uVar9 & 0x3f);
      if ((uVar5 & 0x100300) == 0) {
        if ((uVar5 & 0x1800) == 0) goto LAB_0012aa70;
        uVar8 = (ulong)((double)uVar8 * 1000.0);
      }
      nl_msec2str(uVar8,acStack_40,0x40);
    }
    else {
LAB_0012aa70:
      snprintf(acStack_40,0x40,"%u");
    }
    __type2str(uVar9 & 0xffffffff,acStack_80,0x40,&DAT_00166d30,0x1d);
    sVar6 = strlen(acStack_40);
    iVar2 = 0x17 - (int)sVar6;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    sVar6 = strlen(acStack_80);
    for (lVar7 = (long)(int)sVar6; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
      acStack_80[lVar7] = ' ';
    }
    sVar6 = strlen(acStack_40);
    strncpy(acStack_80 + iVar2,acStack_40,sVar6);
    iVar10 = iVar10 + 1;
    nl_dump_line(param_2,"%s",acStack_80);
    if (iVar10 == 3) {
      iVar10 = 0;
      nl_dump(param_2,"\n");
      nl_dump_line(param_2,&DAT_0014e984);
    }
    else {
      nl_dump(param_2,&DAT_0014e988);
    }
    uVar9 = uVar9 + 1;
    if (uVar9 == 0x1d) {
      if (iVar10 != 0) {
        nl_dump(param_2,"\n");
      }
      return;
    }
  } while( true );
}

