// 功能：功能未能确认；可见对 rtnl_link_has_vf_list、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00135310
// address: 0x135310
// body: available
// range: 0x135310-0x1355b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135388 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00135310(long param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  iVar2 = rtnl_link_has_vf_list();
  if (iVar2 == 0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/route/link/sriov.c",0xd8,
            "rtnl_link_sriov_dump_details");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sriov.c",0xd8,"rtnl_link_sriov_dump_details");
  }
  nl_dump(param_2,"    SRIOV VF List\n");
  puVar7 = *(undefined8 **)(param_1 + 0x4a0);
  puVar4 = (undefined8 *)*puVar7;
  puVar6 = (undefined8 *)*puVar4;
  while (puVar4 != puVar7) {
    if ((*(uint *)((long)puVar4 + 0x14) & 1) != 0) {
      nl_dump(param_2,"\tvf %u: ",*(undefined4 *)(puVar4 + 3));
      if ((*(uint *)((long)puVar4 + 0x14) >> 7 & 1) != 0) {
        uVar3 = rtnl_link_vf_linkstate2str(*(undefined4 *)(puVar4 + 6),auStack_80,0x40);
        nl_dump(param_2,"state %s ",uVar3);
      }
      if ((*(uint *)((long)puVar4 + 0x14) >> 1 & 1) != 0) {
        uVar3 = nl_addr2str(puVar4[7],auStack_80,0x40);
        nl_dump(param_2,"addr %s ",uVar3);
      }
      nl_dump(param_2,"\n");
      pcVar1 = "on";
      if (*(int *)(puVar4 + 10) == 0) {
        pcVar1 = "off";
      }
      nl_dump(param_2,"\t      spoofchk %s ",pcVar1);
      pcVar1 = "on";
      if (*(int *)(puVar4 + 0x11) == 0) {
        pcVar1 = "off";
      }
      nl_dump(param_2,"trust %s ",pcVar1);
      pcVar1 = "on";
      if (*(int *)((long)puVar4 + 0x4c) == 0) {
        pcVar1 = "off";
      }
      nl_dump(param_2,"rss_query %s\n",pcVar1);
      iVar2 = rtnl_link_vf_get_rate(puVar4,&local_90);
      if (iVar2 == 0) {
        if (local_90 == 1) {
          nl_dump(param_2,"\t      rate_api old rate %u\n",local_8c);
        }
        else if (local_90 == 2) {
          nl_dump(param_2,"\t      rate_api new min_rate %u max_rate %u\n",uStack_84,local_88);
        }
      }
      if ((*(uint *)((long)puVar4 + 0x14) >> 2 & 1) != 0) {
        lVar8 = puVar4[0x12];
        puVar5 = *(undefined4 **)(lVar8 + 8);
        nl_dump(param_2,"\t      VLANS:\n");
        for (iVar2 = 0; iVar2 < *(int *)(lVar8 + 4); iVar2 = iVar2 + 1) {
          nl_dump(param_2,"\t      vlan %u",*puVar5);
          if (puVar5[1] != 0) {
            nl_dump(param_2," qos %u");
          }
          if (*(short *)(puVar5 + 2) != 0) {
            uVar3 = rtnl_link_vf_vlanproto2str(*(short *)(puVar5 + 2),auStack_40,0x40);
            nl_dump(param_2," proto %s",uVar3);
          }
          nl_dump(param_2,"\n");
          puVar5 = puVar5 + 3;
        }
      }
    }
    puVar4 = puVar6;
    puVar6 = (undefined8 *)*puVar6;
  }
  return;
}

