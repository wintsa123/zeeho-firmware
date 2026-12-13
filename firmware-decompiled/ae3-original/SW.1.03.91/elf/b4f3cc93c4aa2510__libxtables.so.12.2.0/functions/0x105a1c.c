// 功能：功能未能确认；可见对 xtables_numeric_to_ipaddr、getnetbyname 的调用。
// rea decompile_all
// name: FUN_00105a1c
// address: 0x105a1c
// body: available
// range: 0x105a1c-0x105b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00105a1c(char *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  netent *pnVar4;
  undefined4 *puVar5;
  addrinfo *paVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  addrinfo *local_38;
  addrinfo local_30;
  
  puVar3 = (undefined4 *)xtables_numeric_to_ipaddr();
  if (puVar3 == (undefined4 *)0x0) {
    pnVar4 = getnetbyname(param_1);
    if ((pnVar4 == (netent *)0x0) || (pnVar4->n_addrtype != 2)) {
      *param_2 = 0;
      local_30.ai_flags = 0;
      local_30.ai_protocol = 0;
      local_30.ai_family = 2;
      local_30.ai_socktype = 3;
      local_30.ai_addrlen = 0;
      local_30._20_4_ = 0;
      local_30.ai_addr = (sockaddr *)0x0;
      local_30.ai_canonname = (char *)0x0;
      local_30.ai_next = (addrinfo *)0x0;
      iVar2 = getaddrinfo(param_1,(char *)0x0,&local_30,&local_38);
      paVar6 = local_38;
      if (iVar2 == 0) goto LAB_00105af0;
      do {
        auVar8 = entry(param_1);
        do {
          paVar6 = *(addrinfo **)(auVar8._8_8_ + 0x28);
          *param_2 = auVar8._0_4_ + 1;
LAB_00105af0:
          auVar8._8_8_ = paVar6;
          auVar8._0_8_ = CONCAT44(0,*param_2);
        } while (paVar6 != (addrinfo *)0x0);
        puVar3 = (undefined4 *)xtables_calloc(CONCAT44(0,*param_2),4);
        uVar7 = 0;
        for (paVar6 = local_38; paVar6 != (addrinfo *)0x0; paVar6 = paVar6->ai_next) {
          puVar3[uVar7] = *(undefined4 *)(paVar6->ai_addr->sa_data + 2);
          uVar7 = (ulong)((int)uVar7 + 1);
        }
        freeaddrinfo(local_38);
      } while (puVar3 == (undefined4 *)0x0);
      return puVar3;
    }
    puVar3 = &DAT_0011b794;
    uVar1 = (pnVar4->n_net & 0xff00ff00) >> 8 | (pnVar4->n_net & 0xff00ff) << 8;
    DAT_0011b794 = uVar1 >> 0x10 | uVar1 << 0x10;
  }
  puVar5 = (undefined4 *)xtables_malloc(4);
  *puVar5 = *puVar3;
  *param_2 = 1;
  return puVar5;
}

