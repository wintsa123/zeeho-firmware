// 功能：功能未能确认；根据 puVar3 分派处理分支。
// rea decompile_all
// name: FUN_00200da4
// address: 0x200da4
// body: available
// range: 0x200da4-0x203f57 inclusive
// range: 0x204094-0x2040af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00200da4(long *param_1,byte *param_2,ulong param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pbVar2 = param_2;
LAB_00200ddc:
  if (param_2 + (param_3 & 0xffffffff) <= pbVar2) {
    return;
  }
  puVar3 = (&switchD_00200dec::switchdataD_003e5420)[*pbVar2];
switchD_00200dec_switchD:
  iVar1 = (int)param_2;
  switch(puVar3) {
  case (undefined *)0x200df0:
    pbVar2 = pbVar2 + 1;
    puVar3 = (&switchD_00200dec::switchdataD_003e5420)[*pbVar2];
    goto switchD_00200dec_switchD;
  case (undefined *)0x200dfc:
    goto switchD_00200dec_caseD_200dfc;
  default:
    goto switchD_00200dec_caseD_200e0c;
  case (undefined *)0x200e60:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
    break;
  case (undefined *)0x200eb8:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    break;
  case (undefined *)0x200ec4:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,6);
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,6);
    goto LAB_00200ddc;
  case (undefined *)0x200f14:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,8);
    (**(code **)(*param_1 + 0x28))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,8);
    goto LAB_00200ddc;
  case (undefined *)0x200f64:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,10);
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,10);
    goto LAB_00200ddc;
  case (undefined *)0x200fb4:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xc);
    (**(code **)(*param_1 + 0x38))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xc);
    goto LAB_00200ddc;
  case (undefined *)0x201004:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xe);
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xe);
    goto LAB_00200ddc;
  case (undefined *)0x201054:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020105c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x10);
    (**(code **)(*param_1 + 0x48))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x10);
    goto LAB_00200ddc;
  case (undefined *)0x2010ac:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020105c;
  case (undefined *)0x2010b8:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002010c0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x12);
    (**(code **)(*param_1 + 0x50))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x12);
    goto LAB_00200ddc;
  case (undefined *)0x201110:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002010c0;
  case (undefined *)0x20111c:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00201128:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x14);
    (**(code **)(*param_1 + 0x58))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x14);
    goto LAB_00200ddc;
  case (undefined *)0x20117c:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00201128;
  case (undefined *)0x20118c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201194:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x16);
    (**(code **)(*param_1 + 0x60))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x16);
    goto LAB_00200ddc;
  case (undefined *)0x2011e4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201194;
  case (undefined *)0x2011f0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002011f8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x18);
    (**(code **)(*param_1 + 0x68))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x18);
    goto LAB_00200ddc;
  case (undefined *)0x201248:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002011f8;
  case (undefined *)0x201254:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00201260:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x1a);
    (**(code **)(*param_1 + 0x70))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x1a);
    goto LAB_00200ddc;
  case (undefined *)0x2012b4:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00201260;
  case (undefined *)0x2012c4:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002012cc:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x1c);
    (**(code **)(*param_1 + 0x78))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x1c);
    goto LAB_00200ddc;
  case (undefined *)0x20131c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002012cc;
  case (undefined *)0x201328:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201330:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x1e);
    (**(code **)(*param_1 + 0x80))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x1e);
    goto LAB_00200ddc;
  case (undefined *)0x201380:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201330;
  case (undefined *)0x20138c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201394:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x20);
    (**(code **)(*param_1 + 0x88))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x20);
    goto LAB_00200ddc;
  case (undefined *)0x2013e4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201394;
  case (undefined *)0x2013f0:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_002013fc:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x22);
    (**(code **)(*param_1 + 0x90))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x22);
    goto LAB_00200ddc;
  case (undefined *)0x201450:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_002013fc;
  case (undefined *)0x201460:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_0020146c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x24);
    (**(code **)(*param_1 + 0x98))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x24);
    goto LAB_00200ddc;
  case (undefined *)0x2014c0:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_0020146c;
  case (undefined *)0x2014d0:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_002014dc:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x26);
    (**(code **)(*param_1 + 0xa0))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x26);
    goto LAB_00200ddc;
  case (undefined *)0x201530:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_002014dc;
  case (undefined *)0x201540:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201548:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x28);
    (**(code **)(*param_1 + 0xa8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x28);
    goto LAB_00200ddc;
  case (undefined *)0x201598:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201548;
  case (undefined *)0x2015a4:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002015ac:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x2a);
    (**(code **)(*param_1 + 0xb0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x2a);
    goto LAB_00200ddc;
  case (undefined *)0x2015fc:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002015ac;
  case (undefined *)0x201608:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201610:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x2c);
    (**(code **)(*param_1 + 0xb8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x2c);
    goto LAB_00200ddc;
  case (undefined *)0x201660:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201610;
  case (undefined *)0x20166c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201674:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x2e);
    (**(code **)(*param_1 + 0xc0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x2e);
    goto LAB_00200ddc;
  case (undefined *)0x2016c4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201674;
  case (undefined *)0x2016d0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002016d8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x30);
    (**(code **)(*param_1 + 200))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x30);
    goto LAB_00200ddc;
  case (undefined *)0x201728:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002016d8;
  case (undefined *)0x201734:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020173c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x32);
    (**(code **)(*param_1 + 0xd0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x32);
    goto LAB_00200ddc;
  case (undefined *)0x20178c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020173c;
  case (undefined *)0x201798:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002017a0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x34);
    (**(code **)(*param_1 + 0xd8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x34);
    goto LAB_00200ddc;
  case (undefined *)0x2017f0:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002017a0;
  case (undefined *)0x2017fc:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00201808:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x36);
    (**(code **)(*param_1 + 0xe0))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x36);
    goto LAB_00200ddc;
  case (undefined *)0x20185c:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00201808;
  case (undefined *)0x20186c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201874:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x38);
    (**(code **)(*param_1 + 0xe8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x38);
    goto LAB_00200ddc;
  case (undefined *)0x2018c4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201874;
  case (undefined *)0x2018d0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002018d8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x3a);
    (**(code **)(*param_1 + 0xf0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x3a);
    goto LAB_00200ddc;
  case (undefined *)0x201928:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002018d8;
  case (undefined *)0x201934:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00201940:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x3c);
    (**(code **)(*param_1 + 0xf8))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x3c);
    goto LAB_00200ddc;
  case (undefined *)0x201994:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00201940;
  case (undefined *)0x2019a4:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_002019b0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x3e);
    (**(code **)(*param_1 + 0x100))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0x3e);
    goto LAB_00200ddc;
  case (undefined *)0x201a04:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_002019b0;
  case (undefined *)0x201a14:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201a1c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x40);
    (**(code **)(*param_1 + 0x108))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x40);
    goto LAB_00200ddc;
  case (undefined *)0x201a6c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201a1c;
  case (undefined *)0x201a78:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201a80:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x42);
    (**(code **)(*param_1 + 0x110))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x42);
    goto LAB_00200ddc;
  case (undefined *)0x201ad0:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201a80;
  case (undefined *)0x201adc:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x44);
    (**(code **)(*param_1 + 0x118))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x44);
    goto LAB_00200ddc;
  case (undefined *)0x201b2c:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x46);
    (**(code **)(*param_1 + 0x120))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x46);
    goto LAB_00200ddc;
  case (undefined *)0x201b7c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201b84:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x48);
    (**(code **)(*param_1 + 0x128))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x48);
    goto LAB_00200ddc;
  case (undefined *)0x201bd4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201b84;
  case (undefined *)0x201be0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201be8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x4a);
    (**(code **)(*param_1 + 0x130))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x4a);
    goto LAB_00200ddc;
  case (undefined *)0x201c38:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201be8;
  case (undefined *)0x201c44:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201c4c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x4c);
    (**(code **)(*param_1 + 0x138))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x4c);
    goto LAB_00200ddc;
  case (undefined *)0x201c9c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201c4c;
  case (undefined *)0x201ca8:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201cb0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x4e);
    (**(code **)(*param_1 + 0x140))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x4e);
    goto LAB_00200ddc;
  case (undefined *)0x201d00:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201cb0;
  case (undefined *)0x201d0c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201d14:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x50);
    (**(code **)(*param_1 + 0x148))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x50);
    goto LAB_00200ddc;
  case (undefined *)0x201d64:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201d14;
  case (undefined *)0x201d70:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x52);
    (**(code **)(*param_1 + 0x150))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x52);
    goto LAB_00200ddc;
  case (undefined *)0x201dc0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x54);
    (**(code **)(*param_1 + 0x158))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x54);
    goto LAB_00200ddc;
  case (undefined *)0x201e10:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201e18:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x56);
    (**(code **)(*param_1 + 0x160))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x56);
    goto LAB_00200ddc;
  case (undefined *)0x201e68:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201e18;
  case (undefined *)0x201e74:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201e7c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x58);
    (**(code **)(*param_1 + 0x168))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x58);
    goto LAB_00200ddc;
  case (undefined *)0x201ecc:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201e7c;
  case (undefined *)0x201ed8:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201ee0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x5a);
    (**(code **)(*param_1 + 0x170))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x5a);
    goto LAB_00200ddc;
  case (undefined *)0x201f30:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201ee0;
  case (undefined *)0x201f3c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201f44:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x5c);
    (**(code **)(*param_1 + 0x178))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x5c);
    goto LAB_00200ddc;
  case (undefined *)0x201f94:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201f44;
  case (undefined *)0x201fa0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00201fa8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x5e);
    (**(code **)(*param_1 + 0x180))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x5e);
    goto LAB_00200ddc;
  case (undefined *)0x201ff8:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00201fa8;
  case (undefined *)0x202004:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020200c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x60);
    (**(code **)(*param_1 + 0x188))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x60);
    goto LAB_00200ddc;
  case (undefined *)0x20205c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020200c;
  case (undefined *)0x202068:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202070:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x62);
    (**(code **)(*param_1 + 400))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x62);
    goto LAB_00200ddc;
  case (undefined *)0x2020c0:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202070;
  case (undefined *)0x2020cc:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002020d4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,100);
    (**(code **)(*param_1 + 0x198))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,100);
    goto LAB_00200ddc;
  case (undefined *)0x202124:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002020d4;
  case (undefined *)0x202130:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202138:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x66);
    (**(code **)(*param_1 + 0x1a0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x66);
    goto LAB_00200ddc;
  case (undefined *)0x202188:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202138;
  case (undefined *)0x202194:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020219c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x68);
    (**(code **)(*param_1 + 0x1a8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x68);
    goto LAB_00200ddc;
  case (undefined *)0x2021ec:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020219c;
  case (undefined *)0x2021f8:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202200:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x6a);
    (**(code **)(*param_1 + 0x1b0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x6a);
    goto LAB_00200ddc;
  case (undefined *)0x202250:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202200;
  case (undefined *)0x20225c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202264:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x6c);
    (**(code **)(*param_1 + 0x1b8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x6c);
    goto LAB_00200ddc;
  case (undefined *)0x2022b4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202264;
  case (undefined *)0x2022c0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x6e);
    (**(code **)(*param_1 + 0x1c0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x6e);
    goto LAB_00200ddc;
  case (undefined *)0x202310:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x70);
    (**(code **)(*param_1 + 0x1c8))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x70);
    goto LAB_00200ddc;
  case (undefined *)0x202360:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x72);
    (**(code **)(*param_1 + 0x1d0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x72);
    goto LAB_00200ddc;
  case (undefined *)0x2023b0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x74);
    (**(code **)(*param_1 + 0x1d8))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x74);
    goto LAB_00200ddc;
  case (undefined *)0x202400:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x76);
    (**(code **)(*param_1 + 0x1e0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x76);
    goto LAB_00200ddc;
  case (undefined *)0x202450:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x78);
    (**(code **)(*param_1 + 0x1e8))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0x78);
    goto LAB_00200ddc;
  case (undefined *)0x2024a0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002024a8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x7a);
    (**(code **)(*param_1 + 0x1f0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x7a);
    goto LAB_00200ddc;
  case (undefined *)0x2024f8:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002024a8;
  case (undefined *)0x202504:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020250c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x7c);
    (**(code **)(*param_1 + 0x1f8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x7c);
    goto LAB_00200ddc;
  case (undefined *)0x20255c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020250c;
  case (undefined *)0x202568:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202570:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x7e);
    (**(code **)(*param_1 + 0x200))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x7e);
    goto LAB_00200ddc;
  case (undefined *)0x2025c0:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202570;
  case (undefined *)0x2025cc:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002025d4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x80);
    (**(code **)(*param_1 + 0x208))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x80);
    goto LAB_00200ddc;
  case (undefined *)0x202624:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002025d4;
  case (undefined *)0x202630:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202638:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x82);
    (**(code **)(*param_1 + 0x210))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x82);
    goto LAB_00200ddc;
  case (undefined *)0x202688:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202638;
  case (undefined *)0x202694:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020269c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x84);
    (**(code **)(*param_1 + 0x218))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x84);
    goto LAB_00200ddc;
  case (undefined *)0x2026ec:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020269c;
  case (undefined *)0x2026f8:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202700:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x86);
    (**(code **)(*param_1 + 0x220))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x86);
    goto LAB_00200ddc;
  case (undefined *)0x202750:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202700;
  case (undefined *)0x20275c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202764:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x88);
    (**(code **)(*param_1 + 0x228))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x88);
    goto LAB_00200ddc;
  case (undefined *)0x2027b4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202764;
  case (undefined *)0x2027c0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002027c8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x8a);
    (**(code **)(*param_1 + 0x230))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x8a);
    goto LAB_00200ddc;
  case (undefined *)0x202818:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002027c8;
  case (undefined *)0x202824:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020282c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x8c);
    (**(code **)(*param_1 + 0x238))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x8c);
    goto LAB_00200ddc;
  case (undefined *)0x20287c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020282c;
  case (undefined *)0x202888:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202890:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x8e);
    (**(code **)(*param_1 + 0x240))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x8e);
    goto LAB_00200ddc;
  case (undefined *)0x2028e0:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202890;
  case (undefined *)0x2028ec:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002028f4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x90);
    (**(code **)(*param_1 + 0x248))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x90);
    goto LAB_00200ddc;
  case (undefined *)0x202944:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002028f4;
  case (undefined *)0x202950:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202958:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x92);
    (**(code **)(*param_1 + 0x250))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x92);
    goto LAB_00200ddc;
  case (undefined *)0x2029a8:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202958;
  case (undefined *)0x2029b4:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002029bc:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x94);
    (**(code **)(*param_1 + 600))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x94);
    goto LAB_00200ddc;
  case (undefined *)0x202a0c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002029bc;
  case (undefined *)0x202a18:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202a20:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x96);
    (**(code **)(*param_1 + 0x260))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x96);
    goto LAB_00200ddc;
  case (undefined *)0x202a70:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202a20;
  case (undefined *)0x202a7c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202a84:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x98);
    (**(code **)(*param_1 + 0x268))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x98);
    goto LAB_00200ddc;
  case (undefined *)0x202ad4:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202a84;
  case (undefined *)0x202ae0:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202ae8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x9a);
    (**(code **)(*param_1 + 0x270))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x9a);
    goto LAB_00200ddc;
  case (undefined *)0x202b38:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202ae8;
  case (undefined *)0x202b44:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00202b4c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x9c);
    (**(code **)(*param_1 + 0x278))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0x9c);
    goto LAB_00200ddc;
  case (undefined *)0x202b9c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00202b4c;
  case (undefined *)0x202ba8:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_00202bb8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0x9e);
    (**(code **)(*param_1 + 0x280))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0x9e);
    goto LAB_00200ddc;
  case (undefined *)0x202c10:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_00202bb8;
  case (undefined *)0x202c24:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    iVar7 = *(int *)(pbVar2 + 0xd);
    pbVar2 = pbVar2 + 0x11;
LAB_00202c38:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xa0);
    (**(code **)(*param_1 + 0x288))(param_1,iVar4,iVar5,iVar6,iVar7);
    (**(code **)(*param_1 + 0x428))(param_1,0xa0);
    goto LAB_00200ddc;
  case (undefined *)0x202c94:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    iVar7 = (int)(char)pbVar2[4];
    pbVar2 = pbVar2 + 5;
    goto LAB_00202c38;
  case (undefined *)0x202cac:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    iVar7 = *(int *)(pbVar2 + 0xd);
    pbVar2 = pbVar2 + 0x11;
LAB_00202cc0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xa2);
    (**(code **)(*param_1 + 0x290))(param_1,iVar4,iVar5,iVar6,iVar7);
    (**(code **)(*param_1 + 0x428))(param_1,0xa2);
    goto LAB_00200ddc;
  case (undefined *)0x202d1c:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    iVar7 = (int)(char)pbVar2[4];
    pbVar2 = pbVar2 + 5;
    goto LAB_00202cc0;
  case (undefined *)0x202d34:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    iVar7 = *(int *)(pbVar2 + 0xd);
    pbVar2 = pbVar2 + 0x11;
LAB_00202d48:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xa4);
    (**(code **)(*param_1 + 0x298))(param_1,iVar4,iVar5,iVar6,iVar7);
    (**(code **)(*param_1 + 0x428))(param_1,0xa4);
    goto LAB_00200ddc;
  case (undefined *)0x202da4:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    iVar7 = (int)(char)pbVar2[4];
    pbVar2 = pbVar2 + 5;
    goto LAB_00202d48;
  case (undefined *)0x202dbc:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    iVar7 = *(int *)(pbVar2 + 0xd);
    pbVar2 = pbVar2 + 0x11;
LAB_00202dd0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xa6);
    (**(code **)(*param_1 + 0x2a0))(param_1,iVar4,iVar5,iVar6,iVar7);
    (**(code **)(*param_1 + 0x428))(param_1,0xa6);
    goto LAB_00200ddc;
  case (undefined *)0x202e2c:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    iVar7 = (int)(char)pbVar2[4];
    pbVar2 = pbVar2 + 5;
    goto LAB_00202dd0;
  case (undefined *)0x202e44:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_00202e54:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xa8);
    (**(code **)(*param_1 + 0x2a8))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xa8);
    goto LAB_00200ddc;
  case (undefined *)0x202eac:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_00202e54;
  case (undefined *)0x202ec0:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00202ecc:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xaa);
    (**(code **)(*param_1 + 0x2b0))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xaa);
    goto LAB_00200ddc;
  case (undefined *)0x202f20:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00202ecc;
  case (undefined *)0x202f30:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_00202f40:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xac);
    (**(code **)(*param_1 + 0x2b8))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xac);
    goto LAB_00200ddc;
  case (undefined *)0x202f98:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_00202f40;
  case (undefined *)0x202fac:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_00202fbc:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xae);
    (**(code **)(*param_1 + 0x2c0))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xae);
    goto LAB_00200ddc;
  case (undefined *)0x203014:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_00202fbc;
  case (undefined *)0x203028:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    iVar7 = *(int *)(pbVar2 + 0xd);
    pbVar2 = pbVar2 + 0x11;
LAB_0020303c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xb0);
    (**(code **)(*param_1 + 0x2c8))(param_1,iVar4,iVar5,iVar6,iVar7);
    (**(code **)(*param_1 + 0x428))(param_1,0xb0);
    goto LAB_00200ddc;
  case (undefined *)0x203098:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    iVar7 = (int)(char)pbVar2[4];
    pbVar2 = pbVar2 + 5;
    goto LAB_0020303c;
  case (undefined *)0x2030b0:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_002030c0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xb2);
    (**(code **)(*param_1 + 0x2d0))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xb2);
    goto LAB_00200ddc;
  case (undefined *)0x203118:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_002030c0;
  case (undefined *)0x20312c:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_0020313c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xb4);
    (**(code **)(*param_1 + 0x2d8))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xb4);
    goto LAB_00200ddc;
  case (undefined *)0x203194:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_0020313c;
  case (undefined *)0x2031a8:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002031b0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xb6);
    (**(code **)(*param_1 + 0x2e0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xb6);
    goto LAB_00200ddc;
  case (undefined *)0x203200:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002031b0;
  case (undefined *)0x20320c:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xb8);
    (**(code **)(*param_1 + 0x2e8))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xb8);
    goto LAB_00200ddc;
  case (undefined *)0x20325c:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00203268:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xba);
    (**(code **)(*param_1 + 0x2f0))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xba);
    goto LAB_00200ddc;
  case (undefined *)0x2032bc:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00203268;
  case (undefined *)0x2032cc:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_002032d4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xbc);
    (**(code **)(*param_1 + 0x2f8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xbc);
    goto LAB_00200ddc;
  case (undefined *)0x203324:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_002032d4;
  case (undefined *)0x203330:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xbe);
    (**(code **)(*param_1 + 0x300))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xbe);
    goto LAB_00200ddc;
  case (undefined *)0x203380:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xc0);
    (**(code **)(*param_1 + 0x308))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xc0);
    goto LAB_00200ddc;
  case (undefined *)0x2033d0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xc2);
    (**(code **)(*param_1 + 0x310))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xc2);
    goto LAB_00200ddc;
  case (undefined *)0x203420:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xc4);
    (**(code **)(*param_1 + 0x318))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xc4);
    goto LAB_00200ddc;
  case (undefined *)0x203470:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_0020347c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xc6);
    (**(code **)(*param_1 + 800))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xc6);
    goto LAB_00200ddc;
  case (undefined *)0x2034d0:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_0020347c;
  case (undefined *)0x2034e0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,200);
    (**(code **)(*param_1 + 0x328))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,200);
    goto LAB_00200ddc;
  case (undefined *)0x203530:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203538:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xca);
    (**(code **)(*param_1 + 0x330))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xca);
    goto LAB_00200ddc;
  case (undefined *)0x203588:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203538;
  case (undefined *)0x203594:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xcc);
    (**(code **)(*param_1 + 0x338))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xcc);
    goto LAB_00200ddc;
  case (undefined *)0x2035e4:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xce);
    (**(code **)(*param_1 + 0x340))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xce);
    goto LAB_00200ddc;
  case (undefined *)0x203634:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_0020363c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xd0);
    (**(code **)(*param_1 + 0x348))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xd0);
    goto LAB_00200ddc;
  case (undefined *)0x20368c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_0020363c;
  case (undefined *)0x203698:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_002036a4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xd2);
    (**(code **)(*param_1 + 0x350))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xd2);
    goto LAB_00200ddc;
  case (undefined *)0x2036f8:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_002036a4;
  case (undefined *)0x203708:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203710:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xd4);
    (**(code **)(*param_1 + 0x358))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xd4);
    goto LAB_00200ddc;
  case (undefined *)0x203760:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203710;
  case (undefined *)0x20376c:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xd6);
    (**(code **)(*param_1 + 0x360))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xd6);
    goto LAB_00200ddc;
  case (undefined *)0x2037bc:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_002037c8:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xd8);
    (**(code **)(*param_1 + 0x368))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xd8);
    goto LAB_00200ddc;
  case (undefined *)0x20381c:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_002037c8;
  case (undefined *)0x20382c:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203834:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xda);
    (**(code **)(*param_1 + 0x370))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xda);
    goto LAB_00200ddc;
  case (undefined *)0x203884:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203834;
  case (undefined *)0x203890:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203898:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xdc);
    (**(code **)(*param_1 + 0x378))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xdc);
    goto LAB_00200ddc;
  case (undefined *)0x2038e8:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203898;
  case (undefined *)0x2038f4:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xde);
    (**(code **)(*param_1 + 0x380))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xde);
    goto LAB_00200ddc;
  case (undefined *)0x203944:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00203950:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xe0);
    (**(code **)(*param_1 + 0x388))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xe0);
    goto LAB_00200ddc;
  case (undefined *)0x2039a4:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00203950;
  case (undefined *)0x2039b4:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_002039c0:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xe2);
    (**(code **)(*param_1 + 0x390))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xe2);
    goto LAB_00200ddc;
  case (undefined *)0x203a14:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_002039c0;
  case (undefined *)0x203a24:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_00203a34:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xe4);
    (**(code **)(*param_1 + 0x398))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xe4);
    goto LAB_00200ddc;
  case (undefined *)0x203a8c:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_00203a34;
  case (undefined *)0x203aa0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xe6);
    (**(code **)(*param_1 + 0x3a0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xe6);
    goto LAB_00200ddc;
  case (undefined *)0x203af0:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xe8);
    (**(code **)(*param_1 + 0x3a8))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xe8);
    goto LAB_00200ddc;
  case (undefined *)0x203b40:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203b48:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xea);
    (**(code **)(*param_1 + 0x3b0))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xea);
    goto LAB_00200ddc;
  case (undefined *)0x203b98:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203b48;
  case (undefined *)0x203ba4:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xec);
    (**(code **)(*param_1 + 0x3b8))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xec);
    goto LAB_00200ddc;
  case (undefined *)0x203bf4:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xee);
    (**(code **)(*param_1 + 0x3c0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xee);
    goto LAB_00200ddc;
  case (undefined *)0x203c44:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203c4c:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xf0);
    (**(code **)(*param_1 + 0x3c8))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xf0);
    goto LAB_00200ddc;
  case (undefined *)0x203c9c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203c4c;
  case (undefined *)0x203ca8:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00203cb4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xf2);
    (**(code **)(*param_1 + 0x3d0))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xf2);
    goto LAB_00200ddc;
  case (undefined *)0x203d08:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00203cb4;
  case (undefined *)0x203d18:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    iVar6 = *(int *)(pbVar2 + 9);
    pbVar2 = pbVar2 + 0xd;
LAB_00203d28:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xf4);
    (**(code **)(*param_1 + 0x3d8))(param_1,iVar4,iVar5,iVar6);
    (**(code **)(*param_1 + 0x428))(param_1,0xf4);
    goto LAB_00200ddc;
  case (undefined *)0x203d80:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    iVar6 = (int)(char)pbVar2[3];
    pbVar2 = pbVar2 + 4;
    goto LAB_00203d28;
  case (undefined *)0x203d94:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xf6);
    (**(code **)(*param_1 + 0x3e0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xf6);
    goto LAB_00200ddc;
  case (undefined *)0x203de4:
    iVar4 = *(int *)(pbVar2 + 1);
    pbVar2 = pbVar2 + 5;
LAB_00203dec:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xf8);
    (**(code **)(*param_1 + 1000))(param_1,iVar4);
    (**(code **)(*param_1 + 0x428))(param_1,0xf8);
    goto LAB_00200ddc;
  case (undefined *)0x203e3c:
    iVar4 = (int)(char)pbVar2[1];
    pbVar2 = pbVar2 + 2;
    goto LAB_00203dec;
  case (undefined *)0x203e48:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xfa);
    (**(code **)(*param_1 + 0x3f0))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xfa);
    goto LAB_00200ddc;
  case (undefined *)0x203e98:
    iVar4 = *(int *)(pbVar2 + 1);
    iVar5 = *(int *)(pbVar2 + 5);
    pbVar2 = pbVar2 + 9;
LAB_00203ea4:
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xfc);
    (**(code **)(*param_1 + 0x3f8))(param_1,iVar4,iVar5);
    (**(code **)(*param_1 + 0x428))(param_1,0xfc);
    goto LAB_00200ddc;
  case (undefined *)0x203ef8:
    iVar4 = (int)(char)pbVar2[1];
    iVar5 = (int)(char)pbVar2[2];
    pbVar2 = pbVar2 + 3;
    goto LAB_00203ea4;
  case (undefined *)0x203f08:
    pbVar2 = pbVar2 + 1;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
    (**(code **)(*param_1 + 0x420))(param_1,0xfe);
    (**(code **)(*param_1 + 0x400))(param_1);
    (**(code **)(*param_1 + 0x428))(param_1,0xfe);
    goto LAB_00200ddc;
  }
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
  (**(code **)(*param_1 + 0x420))(param_1,4);
  (**(code **)(*param_1 + 0x18))(param_1,iVar4);
  (**(code **)(*param_1 + 0x428))(param_1,4);
  goto LAB_00200ddc;
switchD_00200dec_caseD_200e0c:
  pbVar2 = pbVar2 + 1;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)((long)param_1 + 0xc) = (int)pbVar2 - iVar1;
  (**(code **)(*param_1 + 0x420))(param_1,2);
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(*param_1 + 0x428))(param_1,2);
  goto LAB_00200ddc;
switchD_00200dec_caseD_200dfc:
  pbVar2 = pbVar2 + 1;
  puVar3 = (&switchD_00200dec::switchdataD_003e5420)[(ulong)*pbVar2 | 0x100];
  goto switchD_00200dec_switchD;
}

