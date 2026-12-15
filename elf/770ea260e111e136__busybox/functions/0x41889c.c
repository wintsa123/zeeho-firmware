// 功能：功能未能确认；可见对 sscanf、ether_aton_r 的调用。
// rea decompile_all
// name: FUN_0041889c
// address: 0x41889c
// body: available
// range: 0x41889c-0x418b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x418b24 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041889c(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ether_addr *peVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *__asc;
  undefined1 auStack_f0 [8];
  ether_addr local_e8;
  undefined *local_e0;
  char *local_d8;
  undefined2 local_d0;
  long local_ce;
  undefined2 uStack_c6;
  undefined1 local_c4 [6];
  undefined2 local_be;
  undefined1 auStack_b8 [16];
  undefined2 uStack_a8;
  undefined2 local_a6;
  undefined4 local_90;
  uint local_8c;
  uint uStack_88;
  undefined2 local_84;
  undefined1 local_82 [4];
  undefined2 local_7e;
  uint local_7c [22];
  undefined4 uStack_22;
  undefined1 auStack_1c [28];
  
  local_e0 = &DAT_0049e3a0;
  uVar1 = FUN_0047c67c(param_2,"^bi:p:",&local_e0,&local_d8);
  if ((uVar1 >> 2 & 1) != 0) {
    iVar2 = sscanf(local_d8,"%2x:%2x:%2x:%2x:%2x:%2x",&local_90,&local_8c,&uStack_88,
                   (uint *)&local_84,(uint *)(local_82 + 2),local_7c);
    if ((3 < iVar2) ||
       (iVar2 = sscanf(local_d8,"%u.%u.%u.%u",&local_90,&local_8c,&uStack_88,(uint *)&local_84),
       3 < iVar2)) {
      lVar5 = 0;
      do {
        auStack_f0[lVar5] = (char)(&local_90)[lVar5];
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar2);
      goto LAB_00418ae0;
    }
    FUN_00408420("can\'t read Wake-On-LAN pass");
  }
  iVar2 = 0;
LAB_00418ae0:
  uVar3 = FUN_00409210(0x11,3,0);
  __asc = *(char **)(param_2 + (long)optind * 8);
  peVar6 = ether_aton_r(__asc,&local_e8);
  if (peVar6 == (ether_addr *)0x0) {
    iVar4 = ether_hostton(__asc,&local_e8);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004077fc();
    }
  }
  local_90._0_1_ = 0xff;
  local_90._1_1_ = 0xff;
  local_90._2_1_ = 0xff;
  local_90._3_1_ = 0xff;
  local_8c._0_1_ = 0xff;
  local_8c._1_1_ = 0xff;
  if ((uVar1 & 1) == 0) {
    local_90._0_1_ = local_e8.ether_addr_octet[0];
    local_90._1_1_ = local_e8.ether_addr_octet[1];
    local_90._2_1_ = local_e8.ether_addr_octet[2];
    local_90._3_1_ = local_e8.ether_addr_octet[3];
    local_8c._0_1_ = local_e8.ether_addr_octet[4];
    local_8c._1_1_ = local_e8.ether_addr_octet[5];
  }
  local_84 = 0x4208;
  local_82 = (undefined1  [4])0xffffffff;
  local_7e = 0xffff;
  puVar7 = (undefined4 *)local_82;
  do {
    puVar8 = (undefined4 *)((long)puVar7 + 6);
    *puVar8 = CONCAT22(local_e8.ether_addr_octet._2_2_,local_e8.ether_addr_octet._0_2_);
    puVar7[2] = CONCAT22(local_e8.ether_addr_octet._4_2_,local_e8.ether_addr_octet._2_2_);
    puVar7 = puVar8;
  } while (puVar8 != &uStack_22);
  FUN_00408544(auStack_b8,local_e0);
  FUN_004092e4(uVar3,0x8927,auStack_b8,"SIOCGIFHWADDR on %s failed",local_e0);
  if (iVar2 == 0) {
    iVar4 = 0x74;
  }
  else {
    iVar4 = iVar2 + 0x74;
    memcpy(auStack_1c,auStack_f0,(long)iVar2);
  }
  if (((uVar1 & 1) != 0) && (iVar2 = FUN_00486798(uVar3), iVar2 != 0)) {
    FUN_0040801c("SO_BROADCAST");
  }
  FUN_00408544(auStack_b8,local_e0);
  FUN_00409454(uVar3,0x8933,auStack_b8,"SIOCGIFINDEX");
  local_be = 0;
  local_d0 = 0x11;
  local_ce = (ulong)CONCAT22(local_a6,uStack_a8) << 0x10;
  _uStack_c6 = CONCAT42(CONCAT22(local_90._2_2_,(undefined2)local_90),0x600);
  _uStack_c6 = CONCAT44(CONCAT22((undefined2)local_8c,local_90._2_2_),_uStack_c6);
  FUN_00409270(uVar3,&local_90,(long)iVar4,&local_d0,0x14);
  return 0;
}

