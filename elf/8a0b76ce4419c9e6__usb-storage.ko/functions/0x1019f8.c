// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: usb_stor_Bulk_transport
// address: 0x1019f8
// body: available
// range: 0x1019f8-0x101adb inclusive
// range: 0x101ae0-0x101bf3 inclusive
// range: 0x101bf8-0x101c03 inclusive
// range: 0x101c08-0x101c2b inclusive
// range: 0x101c30-0x101c5b inclusive
// range: 0x101c60-0x101c6b inclusive
// range: 0x101c70-0x101d3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 usb_stor_Bulk_transport(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined4 local_c;
  undefined8 local_8;
  
  uVar11 = 0x1f;
  _mcount();
  uVar1 = *(uint *)(param_1 + 0x1a);
  piVar10 = *(int **)(param_2 + 0x138);
  if (((uint)*(undefined8 *)(param_2 + 0x40) >> 6 & 1) != 0) {
    *(undefined1 *)((long)piVar10 + 0x1f) = 0;
    uVar11 = 0x20;
  }
  piVar10[2] = uVar1;
  *piVar10 = 0x43425355;
  *(char *)(piVar10 + 3) = ((int)param_1[0x16] == 2) << 7;
  iVar5 = *(int *)(param_2 + 0xa8) + 1;
  *(int *)(param_2 + 0xa8) = iVar5;
  piVar10[1] = iVar5;
  bVar7 = *(byte *)(*param_1 + 0x88);
  *(byte *)((long)piVar10 + 0xd) = bVar7;
  if (((uint)*(undefined8 *)(param_2 + 0x40) >> 2 & 1) != 0) {
    *(byte *)((long)piVar10 + 0xd) = bVar7 | (byte)(*(int *)(*param_1 + 0x80) << 4);
  }
  bVar7 = *(byte *)((long)param_1 + 0xac);
  *(byte *)((long)piVar10 + 0xe) = bVar7;
  *(undefined8 *)((long)piVar10 + 0xf) = 0;
  *(undefined8 *)((long)piVar10 + 0x17) = 0;
  memcpy((undefined8 *)((long)piVar10 + 0xf),(void *)param_1[0x17],(ulong)bVar7);
  iVar5 = usb_stor_bulk_transfer_buf(param_2,*(undefined4 *)(param_2 + 0x50),piVar10,uVar11,0);
  if (iVar5 != 0) {
    return 3;
  }
  if (((uint)*(undefined8 *)(param_2 + 0x40) >> 8 & 1) != 0) {
    usleep_range(0x7d,0x96);
  }
  if (uVar1 == 0) {
LAB_00101b20:
    bVar3 = false;
LAB_00101b28:
    iVar5 = usb_stor_bulk_transfer_buf(param_2,*(undefined4 *)(param_2 + 0x54),piVar10,0xd,&local_8)
    ;
    if (iVar5 == 1) {
      if ((int)local_8 != 0) {
        return 3;
      }
      iVar5 = usb_stor_bulk_transfer_buf
                        (param_2,*(undefined4 *)(param_2 + 0x54),piVar10,0xd,&local_8);
    }
    if (iVar5 == 2) {
      iVar5 = usb_stor_bulk_transfer_buf(param_2,*(undefined4 *)(param_2 + 0x54),piVar10,0xd,0);
    }
    if (iVar5 != 0) {
      return 3;
    }
  }
  else {
    puVar4 = (undefined4 *)(param_2 + 0x50);
    if ((int)param_1[0x16] == 2) {
      puVar4 = (undefined4 *)(param_2 + 0x54);
    }
    iVar5 = usb_stor_bulk_srb(param_2,*puVar4,param_1);
    if (iVar5 == 4) {
      return 3;
    }
    if (iVar5 == 3) {
      bVar3 = true;
      goto LAB_00101b28;
    }
    if (((iVar5 != 1) || ((int)param_1[0x16] != 2)) ||
       (uVar1 - *(int *)((long)param_1 + 0xd4) != 0xd)) goto LAB_00101b20;
    local_c = 0;
    local_8 = 0;
    iVar5 = usb_stor_access_xfer_buf(piVar10,0xd,param_1,&local_8,&local_c,1);
    if ((iVar5 != 0xd) || (*piVar10 != 0x53425355)) {
      bVar3 = false;
      goto LAB_00101b28;
    }
    bVar3 = false;
    *(uint *)((long)param_1 + 0xd4) = uVar1;
  }
  if (((piVar10[1] != *(int *)(param_2 + 0xa8)) &&
      (((uint)*(undefined8 *)(param_2 + 0x40) >> 0xe & 1) == 0)) ||
     (bVar7 = *(byte *)(piVar10 + 3), 2 < bVar7)) {
    return 3;
  }
  uVar2 = piVar10[2];
  if (*(int *)(param_2 + 0x78) == 0) {
    *(int *)(param_2 + 0x78) = *piVar10;
    bVar7 = *(byte *)(piVar10 + 3);
  }
  else if (*(int *)(param_2 + 0x78) != *piVar10) {
    return 3;
  }
  if ((uVar2 == 0) || (((uint)*(ulong *)(param_2 + 0x40) >> 5 & 1) != 0)) goto LAB_00101be0;
  if (bVar7 == 0) {
    uVar8 = *(uint *)((long)param_1 + 0xd4);
    if (uVar8 == 0) {
      if (*(char *)param_1[0x17] == '\x12') {
        if (uVar1 == 0x24) goto LAB_00101d2c;
      }
      else if (uVar1 == 8 && *(char *)param_1[0x17] == '%') {
LAB_00101d2c:
        *(ulong *)(param_2 + 0x40) = *(ulong *)(param_2 + 0x40) | 0x20;
        bVar7 = *(byte *)(piVar10 + 3);
        goto LAB_00101be0;
      }
    }
  }
  else {
    uVar8 = *(uint *)((long)param_1 + 0xd4);
  }
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  if ((int)uVar2 < (int)uVar8) {
    uVar2 = uVar8;
  }
  *(uint *)((long)param_1 + 0xd4) = uVar2;
  bVar7 = *(byte *)(piVar10 + 3);
LAB_00101be0:
  uVar11 = DAT_0010b168;
  if (bVar7 != 0) {
    uVar6 = 3;
    if (bVar7 == 1) {
      uVar6 = 1;
    }
    return uVar6;
  }
  if (bVar3) {
    puVar9 = (undefined8 *)param_1[0x1e];
    *puVar9 = usb_stor_sense_invalidCDB;
    puVar9[1] = uVar11;
    *(undefined2 *)(puVar9 + 2) = DAT_0010b170;
    return 2;
  }
  return 0;
}

