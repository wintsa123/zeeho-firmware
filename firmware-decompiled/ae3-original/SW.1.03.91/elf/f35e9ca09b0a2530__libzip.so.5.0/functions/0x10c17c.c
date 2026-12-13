// 功能：功能未能确认；可见对 zip_error_code_zip、zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010c17c
// address: 0x10c17c
// body: available
// range: 0x10c17c-0x10c4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010c17c(undefined8 param_1,long param_2,ulong *param_3,ulong param_4,undefined4 param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined2 uVar6;
  code *pcVar7;
  ulong uVar8;
  byte bVar9;
  long local_8;
  
  switch(param_5) {
  case 0:
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0xffffffffffffffff;
    *(undefined1 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 0x11) = 0;
    pcVar7 = *(code **)(*(long *)(param_2 + 0x2030) + 0x18);
    *(undefined1 *)(param_2 + 0x13) = 0;
    goto LAB_0010c1e4;
  case 1:
    iVar3 = zip_error_code_zip(param_2);
    if (iVar3 != 0) {
      return 0xffffffffffffffff;
    }
    if (param_4 == 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x11) != '\0') {
      return 0;
    }
    uVar5 = 0;
    bVar9 = 0;
LAB_0010c228:
    while( true ) {
      bVar1 = uVar5 < param_4 & (bVar9 ^ 1);
      if (bVar1 == 0) {
        if (uVar5 == 0) {
          iVar3 = zip_error_code_zip(param_2);
          return -(ulong)(iVar3 != 0);
        }
        *(undefined1 *)(param_2 + 0x12) = 0;
        *(ulong *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + uVar5;
        return uVar5;
      }
      local_8 = param_4 - uVar5;
      iVar3 = (**(code **)(*(long *)(param_2 + 0x2030) + 0x38))
                        (*(undefined8 *)(param_2 + 0x2038),(long)param_3 + uVar5,&local_8);
      bVar9 = bVar1;
      if (iVar3 != 2) break;
      iVar3 = zip_error_code_zip(param_2);
      if (iVar3 == 0) {
LAB_0010c2ac:
        zip_error_set(param_2,0x14,0);
      }
    }
    uVar5 = uVar5 + local_8;
    if (iVar3 == 1) {
      uVar8 = *(ulong *)(param_2 + 0x28);
      *(undefined1 *)(param_2 + 0x11) = 1;
      if ((long)uVar8 < 0) goto LAB_0010c2ac;
      if ((*(byte *)(param_2 + 0x12) != 0) && (bVar9 = *(byte *)(param_2 + 0x12), uVar8 <= uVar5)) {
        *(undefined1 *)(param_2 + 0x13) = 1;
        *(ulong *)(param_2 + 0x20) = uVar8;
        memcpy(param_3,(void *)(param_2 + 0x30),uVar8);
        return *(ulong *)(param_2 + 0x20);
      }
      goto LAB_0010c228;
    }
    if (iVar3 == 3) {
      bVar9 = *(byte *)(param_2 + 0x10);
      if (*(byte *)(param_2 + 0x10) != 0) goto LAB_0010c228;
      lVar4 = zip_source_read(param_1,param_2 + 0x30,0x2000);
      if (lVar4 < 0) {
        FUN_00106be0(param_2,param_1);
        bVar9 = bVar1;
        goto LAB_0010c228;
      }
      if (lVar4 == 0) {
        pcVar7 = *(code **)(*(long *)(param_2 + 0x2030) + 0x30);
        *(undefined1 *)(param_2 + 0x10) = 1;
        (*pcVar7)();
        if (*(long *)(param_2 + 0x28) < 0) {
          *(undefined8 *)(param_2 + 0x28) = 0;
        }
      }
      else {
        if (*(long *)(param_2 + 0x28) < 0) {
          *(long *)(param_2 + 0x28) = lVar4;
        }
        else {
          *(undefined1 *)(param_2 + 0x12) = 0;
        }
        (**(code **)(*(long *)(param_2 + 0x2030) + 0x28))
                  (*(undefined8 *)(param_2 + 0x2038),param_2 + 0x30);
      }
    }
    bVar9 = 0;
    goto LAB_0010c228;
  case 2:
    pcVar7 = *(code **)(*(long *)(param_2 + 0x2030) + 0x20);
LAB_0010c1e4:
    uVar5 = (*pcVar7)(*(undefined8 *)(param_2 + 0x2038));
    return -(uVar5 & 0xff ^ 1);
  case 3:
    cVar2 = *(char *)(param_2 + 0x11);
    uVar5 = *param_3;
    if (*(char *)(param_2 + 0x14) == '\0') {
      *param_3 = uVar5 | 0x40;
      *(undefined2 *)((long)param_3 + 0x34) = 0;
      if (cVar2 != '\0') {
        param_3[3] = *(ulong *)(param_2 + 0x20);
        uVar8 = 0x44;
        goto LAB_0010c404;
      }
      uVar5 = uVar5 & 0xfffffffb | 0x40;
    }
    else if (cVar2 == '\0') {
      uVar5 = uVar5 & 0xffffffb7;
    }
    else {
      if (*(char *)(param_2 + 0x13) == '\0') {
        uVar6 = (undefined2)*(uint *)(param_2 + 0x18);
        if (0xfffffffd < *(uint *)(param_2 + 0x18)) {
          uVar6 = 8;
        }
      }
      else {
        uVar6 = 0;
      }
      *(undefined2 *)((long)param_3 + 0x34) = uVar6;
      param_3[4] = *(ulong *)(param_2 + 0x20);
      uVar8 = 0x48;
LAB_0010c404:
      uVar5 = uVar5 | uVar8;
    }
    *param_3 = uVar5;
    break;
  case 4:
    uVar5 = zip_error_to_data(param_2,param_3,param_4);
    return uVar5;
  case 5:
    FUN_0010c13c(param_2);
    break;
  default:
    zip_error_set(param_2,0x14,0);
    return 0xffffffffffffffff;
  case 0xe:
    uVar5 = zip_source_make_command_bitmap(0x10,0xffffffff);
    return uVar5 | 0x3f;
  case 0x10:
    if (*(char *)(param_2 + 0x13) == '\0') {
      iVar3 = (**(code **)(*(long *)(param_2 + 0x2030) + 0x10))(*(undefined8 *)(param_2 + 0x2038));
      return (long)iVar3;
    }
  }
  return 0;
}

