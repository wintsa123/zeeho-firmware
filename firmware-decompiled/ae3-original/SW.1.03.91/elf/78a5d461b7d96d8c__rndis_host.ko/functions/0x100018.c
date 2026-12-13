// 功能：功能未能确认；可见对 _mcount、usb_control_msg 的调用。
// rea decompile_all
// name: rndis_command
// address: 0x100018
// body: available
// range: 0x100018-0x100193 inclusive
// range: 0x100198-0x100213 inclusive
// range: 0x100218-0x100263 inclusive
// range: 0x100268-0x1002f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed89230a831a3883330c0b02419faa7273030d3ae01c87c0db1bf03fd1d17d3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rndis_command(undefined8 *param_1,uint *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  int local_14;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  _mcount();
  if (*param_2 == 3 || *param_2 == 6) {
    bVar6 = true;
    uVar8 = 0;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x20);
    if (uVar8 == 0) {
      uVar8 = 1;
      *(undefined4 *)(param_1 + 0x20) = 2;
    }
    else {
      *(uint *)(param_1 + 0x20) = uVar8 + 1;
    }
    bVar6 = false;
    param_2[2] = uVar8;
  }
  uVar5 = *(undefined1 *)(*(long *)(param_1[0x1e] + 8) + 2);
  uVar9 = usb_control_msg((int *)*param_1,*(int *)*param_1 << 8 | 0x80000000,0,0x21,0,uVar5,param_2,
                          param_2[1],5000);
  if ((bVar6 || (int)uVar9 < 0) ||
     (((*(ulong *)(param_1[2] + 0x88) & 1) != 0 &&
      (uVar9 = usb_interrupt_msg((int *)*param_1,
                                 *(int *)*param_1 << 8 | (uint)*(byte *)(param_1[0x10] + 2) << 0xf |
                                 0x40000080,auStack_8,8,auStack_c,5000), (int)uVar9 < 0)))) {
    return uVar9;
  }
  uVar2 = *param_2;
  local_14 = 10;
  do {
    memset(param_2,0,0x401);
    iVar7 = usb_control_msg((int *)*param_1,*(int *)*param_1 << 8 | 0x80000080,1,0xffffffa1,0,uVar5,
                            param_2,param_3 & 0xffff,5000);
    if (7 < iVar7) {
      uVar3 = *param_2;
      uVar4 = param_2[2];
      if ((uVar2 | 0x80000000) == uVar3) {
        if (uVar8 == uVar4) {
          uVar8 = 0xffffffd1;
          if (param_2[3] == 0 || (uVar2 | 0x80000000) == 0x80000006) {
            uVar8 = 0;
          }
          return (ulong)uVar8;
        }
      }
      else if (uVar3 == 7) {
        if (*(code **)(param_1[2] + 0x70) == (code *)0x0) {
          lVar1 = param_1[0x1e] + 0x30;
          if (uVar4 == 0x4001000b) {
            _dev_info(lVar1,"rndis media connect\n");
          }
          else if (uVar4 == 0x4001000c) {
            _dev_info(lVar1,"rndis media disconnect\n");
          }
          else {
            _dev_info(lVar1,"rndis indication: 0x%08x\n");
          }
        }
        else {
          (**(code **)(param_1[2] + 0x70))(param_1,param_2,param_3);
        }
      }
      else if (uVar3 == 8) {
        param_2[3] = 0;
        *param_2 = 0x80000008;
        param_2[1] = 0x10;
        usb_control_msg((int *)*param_1,*(int *)*param_1 << 8 | 0x80000000,0,0x21,0,uVar5,param_2,
                        0x10,5000);
      }
    }
    msleep(0x14);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return 0xffffff92;
}

