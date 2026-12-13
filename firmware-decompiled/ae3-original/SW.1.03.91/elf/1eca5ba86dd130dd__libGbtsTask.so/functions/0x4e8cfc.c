// 功能：功能未能确认；可见对 att_pkt_create、write_uint8 的调用。
// rea decompile_all
// name: FUN_004e8cfc
// address: 0x4e8cfc
// body: available
// range: 0x4e8cfc-0x4e8f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004e8cfc(long param_1,undefined2 param_2,short param_3,long *param_4,long *param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  char cVar9;
  short sVar10;
  long lVar11;
  
  lVar8 = *param_5;
  lVar11 = *param_4;
  if (lVar8 == 0) {
    uVar3 = *(ushort *)(lVar11 + 0x18);
  }
  else {
    uVar3 = *(ushort *)(lVar8 + 10);
  }
  bVar2 = **(byte **)(param_1 + 0x30);
  bVar1 = bVar2 & 0x3f;
  if (bVar1 == 8) {
    iVar4 = 2;
    param_3 = 0;
    sVar10 = 2;
LAB_004e8e00:
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar6 = iVar4 + (uint)uVar3;
      uVar5 = att_pkt_create(param_1,bVar2 & 0x3e | 1);
      if (uVar6 < (uVar5 & 0xff)) {
        uVar3 = sVar10 + uVar3;
      }
      else {
        uVar3 = ((ushort)uVar5 & 0xff) - 1;
      }
      write_uint8(param_1 + 0x58,uVar3 & 0xff);
      if (uVar3 != 0) {
        cVar9 = (char)uVar3 - (char)sVar10;
        uVar7 = (ulong)uVar3;
        goto LAB_004e8d94;
      }
    }
    else {
      uVar6 = iVar4 + (uint)uVar3;
    }
    if (*(byte *)(*(long *)(param_1 + 0x50) + 1) != uVar6) {
      return false;
    }
    cVar9 = (byte)uVar6 - (char)sVar10;
    uVar7 = (ulong)(byte)uVar6;
    write_uint16(param_1 + 0x58,param_2);
  }
  else {
    if (bVar1 == 0x10) {
      iVar4 = 4;
      sVar10 = 4;
      goto LAB_004e8e00;
    }
    if (bVar1 != 6) {
      return false;
    }
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar7 = 4;
      cVar9 = '\0';
      att_pkt_create(param_1,bVar2 & 0x3e | 1);
    }
    else {
      uVar7 = 4;
      cVar9 = '\0';
    }
LAB_004e8d94:
    write_uint16(param_1 + 0x58,param_2);
  }
  if (param_3 != 0) {
    write_uint16(param_1 + 0x58,param_3);
  }
  if (lVar8 == 0) {
    att_attr_read(param_1 + 0x58,lVar11,0,cVar9);
  }
  else {
    att_pkt_write(param_1,*(undefined8 *)(lVar8 + 0x10),cVar9);
  }
  *param_5 = 0;
  uVar3 = *(ushort *)(param_1 + 0xc);
  *param_4 = 0;
  return (long)uVar7 <=
         (long)((ulong)uVar3 + (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x58)));
}

