// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x55 处的操作。
// rea decompile_all
// name: FUN_00442a80
// address: 0x442a80
// body: available
// range: 0x442a80-0x442def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x442b34 to 0x44883c FUN_0044883c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00442a80(long *param_1,long param_2)

{
  undefined8 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  
  if ((*(uint *)(param_2 + 0x444) >> 0x11 & 1) != 0) {
    FUN_004384a0(param_1,"Use PD-before-GO-Neg workaround for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                 *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                 *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
    iVar4 = *(int *)(param_2 + 0x28);
    if (iVar4 == 1) {
      uVar7 = 0x100;
    }
    else if (iVar4 == 2) {
      uVar7 = 8;
    }
    else if (iVar4 == 3) {
      uVar7 = 0x80;
    }
    else {
      uVar7 = 0x1000;
      if (iVar4 != 5) {
        return 0xffffffff;
      }
    }
    uVar7 = FUN_0044883c(param_1,param_2 + 0x30,0,uVar7,0,0,1);
    return uVar7;
  }
  iVar4 = *(int *)(param_2 + 0x20);
  if (iVar4 < 1) {
    iVar4 = *(int *)(param_2 + 0x410);
  }
  iVar8 = *(int *)(param_2 + 0x24);
  if ((iVar8 < 1) && (iVar8 = iVar4, iVar4 < 1)) {
    FUN_004384a0(param_1,
                 "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send GO Negotiation Request"
                 ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                 *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                 *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
    return 0xffffffff;
  }
  if ((param_1[0x9a] == 0) || (lVar5 = *(long *)(param_1[0x9a] + 0x30), lVar5 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(lVar5 + 8);
  }
  lVar5 = FUN_00416fcc(lVar5 + 1000);
  if (lVar5 != 0) {
    FUN_00441134(lVar5,0,*(undefined1 *)(param_2 + 0x21c));
    uVar7 = FUN_004411b4(lVar5);
    if ((*(uint *)(param_2 + 0x444) >> 9 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
      if ((*(uint *)(param_2 + 0x444) & 0x10000) != 0) {
        uVar3 = 0x22;
      }
    }
    if (*(int *)((long)param_1 + 0x40c) != 0) {
      uVar3 = uVar3 | 0x10;
    }
    if (*(int *)(*param_1 + 0x478) != 0) {
      uVar3 = uVar3 | 8;
    }
    FUN_00441500(lVar5,*(byte *)(param_1 + 0x57) & 0xfd,uVar3);
    FUN_0044156c(lVar5,(uint)*(byte *)(param_2 + 0x21d) | (uint)*(byte *)(param_1 + 0xf) << 1);
    FUN_00441af8(lVar5,(char)param_1[0x90],*(undefined1 *)((long)param_1 + 0x481));
    lVar6 = *param_1;
    FUN_004415c0(lVar5,lVar6,*(undefined1 *)(lVar6 + 3),*(undefined1 *)(lVar6 + 4));
    if ((int)param_1[0x7f] != 0) {
      FUN_00441de8(lVar5,*(undefined2 *)((long)param_1 + 0x3f4));
    }
    FUN_00441b64(lVar5,(long)param_1 + 0x72);
    FUN_004417d4(lVar5,*param_1,param_1 + 0x16);
    FUN_00441910(lVar5,param_1,param_2);
    FUN_00441640(lVar5,*param_1,*(undefined1 *)((long)param_1 + 0xac),
                 *(undefined1 *)((long)param_1 + 0xad));
    FUN_00441214(lVar5,uVar7);
    FUN_004416c0(lVar5,param_1 + 0x9b,(int)param_1[0xcd]);
    sVar2 = FUN_00442a58(*(undefined4 *)(param_2 + 0x28));
    if (*(short *)(param_2 + 0x2c) != 0) {
      sVar2 = *(short *)(param_2 + 0x2c);
    }
    iVar4 = FUN_00442524(param_1,lVar5,sVar2,0);
    if (-1 < iVar4) {
      if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x30) != 0)) {
        FUN_00442868(lVar5);
      }
      FUN_004384a0(param_1,"Sending GO Negotiation Request");
      FUN_00438568(param_1,2);
      param_1[5] = param_2;
      *(undefined4 *)(param_1 + 0x55) = 1;
      FUN_0041bce8(FUN_0043e4a0,param_1,0);
      lVar6 = *param_1;
      uVar7 = *(undefined8 *)(lVar5 + 8);
      uVar1 = *(undefined8 *)(lVar5 + 0x10);
      *(uint *)(param_2 + 0x444) = *(uint *)(param_2 + 0x444) | 0x400;
      *(int *)(param_2 + 0x450) = *(int *)(param_2 + 0x450) + 1;
      iVar4 = FUN_0043d330(param_1,iVar8,param_2 + 0x30,lVar6 + 0x428,param_2 + 0x30,uVar1,uVar7,500
                          );
      if (iVar4 < 0) {
        FUN_004384a0(param_1,"Failed to send Action frame");
        FUN_00438614(param_1,0,0);
      }
      else {
        *(int *)(param_2 + 0x214) = *(int *)(param_2 + 0x214) + 1;
      }
      FUN_0041711c(lVar5);
      return 0;
    }
    FUN_004384a0(param_1,"Failed to build WPS IE for GO Negotiation Request");
    FUN_0041711c(lVar5);
  }
  return 0xffffffff;
}

