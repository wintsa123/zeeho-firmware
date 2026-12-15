// 功能：功能未能确认；可见对 SIGH_SignalMtuExceeded、CsrMblkMap 的调用。
// rea decompile_all
// name: SIGH_LeSignalReceive
// address: 0x4e7b78
// body: available
// range: 0x4e7b78-0x4e7ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SIGH_LeSignalReceive(long param_1,undefined8 *param_2,ushort param_3)

{
  undefined2 uVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_10;
  ushort local_c;
  long local_8;
  
  if (0x17 < param_3) {
    SIGH_SignalMtuExceeded(param_1,*param_2,param_3);
    return;
  }
  lVar5 = CsrMblkMap(*param_2,0,param_3);
  if (lVar5 == 0) {
    return;
  }
  local_8 = lVar5;
  read_uints(&local_8,0x4122,(long)&local_10 + 1,&local_10,(long)&local_10 + 2);
  local_c = local_10._2_2_ + 4;
  if (param_3 != local_c) goto LAB_004e7c10;
  if ((local_10._1_1_ == '\x01') && (1 < local_10._2_2_)) {
    uVar3 = FUN_004e7354(param_1,&local_10);
  }
  else if ((local_10 & 0xffffff00) == 0x81200) {
    cVar2 = FUN_004e6a34(param_1,&local_10);
    if (cVar2 != '\0') goto LAB_004e7cf4;
    FUN_004e6284(param_1,&local_10);
    read_uints(&local_8,0x420c,&local_28,&local_26,&local_24,&local_22);
    if ((*(ushort *)(param_1 + -0x52) & 1) == 0) {
      tbdaddr_copy_from_bd_addr(&local_20,*(undefined1 *)(param_1 + -100),param_1 + -0x60);
      L2CA_ConnUpdateInd((char)local_10,local_20,local_18,local_28,local_26,local_24,local_22);
      uVar3 = local_c;
    }
    else {
      FUN_004e7700(param_1,(char)local_10,0,0,0,0);
      uVar3 = local_c;
    }
  }
  else {
    uVar3 = 0;
    if ((local_10 & 0xffffff00) == 0x21300) {
      sVar4 = read_uint16(&local_8);
      puVar7 = *(undefined8 **)(param_1 + 0x48);
      if (puVar7 != (undefined8 *)0x0) {
        puVar8 = puVar7;
        if (*(char *)((long)puVar7 + 9) == (char)local_10) {
          puVar8 = (undefined8 *)(param_1 + 0x48);
LAB_004e7d80:
          uVar1 = *(undefined2 *)((long)puVar7 + 0x1e);
          *puVar8 = *puVar7;
          uVar6 = 0x801;
          if (sVar4 == 0) {
            uVar6 = 0;
          }
          L2CA_ConnUpdateCfm(uVar1,uVar6,param_1 + -100);
          FUN_004e62e0(puVar7);
          uVar3 = local_c;
          goto LAB_004e7c54;
        }
        while (puVar7 = (undefined8 *)*puVar8, puVar7 != (undefined8 *)0x0) {
          if ((char)local_10 == *(char *)((long)puVar7 + 9)) goto LAB_004e7d80;
          puVar8 = puVar7;
        }
      }
LAB_004e7cf4:
      uVar3 = local_c;
    }
  }
LAB_004e7c54:
  if (uVar3 != param_3) {
    FUN_004e7700(param_1,(char)local_10,0,0,0,0);
    CsrMblkUnmap(*param_2,lVar5);
    return;
  }
LAB_004e7c10:
  CsrMblkUnmap(*param_2,lVar5);
  return;
}

