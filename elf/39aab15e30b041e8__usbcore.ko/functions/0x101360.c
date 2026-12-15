// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00101360
// address: 0x101360
// body: available
// range: 0x101360-0x1013c3 inclusive
// range: 0x1013c8-0x1014cb inclusive
// range: 0x1014d0-0x1014fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101360(long param_1)

{
  long *plVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  
  lVar9 = param_1 + -0x18;
  _mcount();
  uVar4 = _raw_spin_lock_irqsave(lVar9);
  lVar5 = *(long *)(param_1 + -0x10);
  while (param_1 + -0x10 != lVar5) {
    plVar7 = *(long **)(param_1 + -0x10);
    piVar8 = *(int **)(param_1 + -200);
    lVar5 = *plVar7;
    plVar1 = (long *)plVar7[1];
    *(long **)(lVar5 + 8) = plVar1;
    *plVar1 = lVar5;
    *plVar7 = -0x2152ffffffffff00;
    plVar7[1] = (long)&DAT_dead000000000200;
    _raw_spin_unlock_irqrestore(lVar9,uVar4);
    uVar2 = *(ushort *)((long)plVar7 + 0x14);
    lVar5 = plVar7[2];
    if (((uVar2 & 0x1800) != 0) ||
       (iVar3 = usb_control_msg(piVar8,*piVar8 << 8 | 0x80000000,8,0x23,uVar2 ^ 0xffff8000,
                                (short)lVar5,0,0,1000), iVar3 == 0)) {
      iVar3 = usb_control_msg(piVar8,*piVar8 << 8 | 0x80000000,8,0x23,(uint)uVar2,(short)lVar5,0,0,
                              1000);
    }
    if (iVar3 != 0 && iVar3 != -0x13) {
      dev_err(piVar8 + 0x26,"clear tt %d (%04x) error %d\n",(int)plVar7[2],
              *(undefined2 *)((long)plVar7 + 0x14));
    }
    pcVar6 = *(code **)(*(long *)(plVar7[3] + 0x108) + 200);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(plVar7[3],plVar7[4]);
    }
    kfree(plVar7);
    uVar4 = _raw_spin_lock_irqsave(lVar9);
    lVar5 = *(long *)(param_1 + -0x10);
  }
  _raw_spin_unlock_irqrestore(lVar9,uVar4);
  return;
}

