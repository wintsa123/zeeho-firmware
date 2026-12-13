// 功能：功能未能确认；可见对 RuntimeHelpers::objectDefaultValue、NAN 的调用。
// rea decompile_all
// name: QV4::Runtime::method_compareEqual
// address: 0x2aaec0
// body: available
// range: 0x2aaec0-0x2ab12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_compareEqual(QV4::Value const&, QV4::Value const&) */

undefined1 QV4::Runtime::method_compareEqual(Value *param_1,Value *param_2)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  double dVar11;
  long *local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  long local_10;
  undefined8 local_8;
  
  local_30 = *(long **)param_1;
  local_28 = *(long **)param_2;
  local_20 = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  local_10 = 0;
  local_8 = 0;
  while( true ) {
    plVar2 = local_30;
    uVar5 = (uint)((ulong)local_30 >> 0x20);
    if (local_30 == local_28) break;
    uVar9 = (ulong)local_30 >> 0x2f;
    uVar10 = (ulong)local_28 >> 0x2f;
    uVar7 = uVar10;
    if ((uint)((ulong)local_28 >> 0x2f) < uVar5 >> 0xf) {
      local_30 = local_28;
      local_28 = plVar2;
      uVar7 = uVar9;
      uVar9 = uVar10;
    }
    plVar3 = local_28;
    plVar2 = local_30;
    switch(uVar9) {
    case 0:
      if (local_30 == (long *)0x0) {
        uVar4 = FUN_002234e8(&local_28);
        goto LAB_002aaf1c;
      }
      break;
    case 1:
    case 2:
    case 3:
      break;
    case 4:
      goto switchD_002aaf78_caseD_4;
    case 5:
      uVar4 = local_28._4_4_ == 0x28000;
      goto LAB_002aaf1c;
    case 6:
    case 7:
      switch(uVar7) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        goto switchD_002aaf78_caseD_4;
      case 6:
      case 7:
        uVar4 = (int)local_28 == (int)local_30;
        break;
      default:
        dVar11 = (double)(int)local_30;
        goto LAB_002ab08c;
      }
      goto LAB_002aaf1c;
    default:
      uVar4 = (double)((ulong)local_30 ^ 0xfffc000000000000) ==
              (double)((ulong)local_28 ^ 0xfffc000000000000);
      goto LAB_002aaf1c;
    }
    switch(uVar7) {
    case 0:
      if (local_28 == (long *)0x0) goto switchD_002aafb0_caseD_5;
    case 1:
    case 2:
    case 3:
      cVar1 = *(char *)(*(long *)(*local_30 + 0x10) + 0x12);
      if (*(char *)(*(long *)(*local_28 + 0x10) + 0x12) == cVar1) {
        uVar4 = FUN_002ad428(&local_30,&local_28);
        goto LAB_002aaf1c;
      }
      if (cVar1 == '\0') {
        uVar6 = RuntimeHelpers::objectDefaultValue((Object *)&local_30,0);
        lVar8 = *plVar2;
LAB_002ab034:
        FUN_002ad4e0(&local_10,&local_20,uVar6,*(undefined8 *)(lVar8 + 8));
        local_30 = (long *)*local_20;
      }
      else {
        uVar6 = RuntimeHelpers::objectDefaultValue((Object *)&local_28,0);
        FUN_002ad4e0(&local_10,&local_18,uVar6,*(undefined8 *)(*plVar3 + 8));
        local_28 = (long *)*local_18;
      }
      break;
    case 4:
    case 6:
    case 7:
switchD_002aaf78_caseD_4:
      local_28 = (long *)FUN_0022352c((double)(int)local_28);
    default:
      if (*(char *)(*(long *)(*local_30 + 0x10) + 0x12) == '\0') {
        uVar6 = RuntimeHelpers::objectDefaultValue((Object *)&local_30,0);
        lVar8 = *local_30;
        goto LAB_002ab034;
      }
      if (*(char *)(*(long *)(*local_30 + 0x10) + 0xd) == '\0') {
switchD_002aafb0_caseD_5:
        uVar4 = 0;
      }
      else {
        dVar11 = (double)FUN_00212568(&local_30);
LAB_002ab08c:
        uVar4 = false;
        if (!NAN(dVar11) && !NAN((double)((ulong)local_28 ^ 0xfffc000000000000))) {
          uVar4 = dVar11 == (double)((ulong)local_28 ^ 0xfffc000000000000);
        }
      }
      goto LAB_002aaf1c;
    case 5:
      goto switchD_002aafb0_caseD_5;
    }
  }
  uVar4 = (uVar5 & 0x7ffc0000) != 0x40000;
LAB_002aaf1c:
  if (local_10 != 0) {
    *(undefined8 *)(local_10 + 8) = local_8;
  }
  return uVar4;
}

