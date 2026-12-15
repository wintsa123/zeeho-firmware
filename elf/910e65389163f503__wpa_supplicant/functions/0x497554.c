// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00497554
// address: 0x497554
// body: available
// range: 0x497554-0x4978eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00497554(long param_1,int param_2,undefined4 *param_3,byte *param_4,byte *param_5,void *param_6,
            size_t param_7,uint param_8,undefined8 param_9,undefined4 param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  undefined8 uVar15;
  void *__dest;
  code *pcVar16;
  undefined4 uVar17;
  
  uVar1 = (uint)param_5[5];
  uVar17 = (undefined4)param_7;
  uVar2 = (uint)param_5[4];
  uVar3 = (uint)param_5[3];
  uVar4 = (uint)param_5[2];
  uVar5 = (uint)param_5[1];
  uVar6 = (uint)*param_5;
  uVar7 = (uint)param_4[5];
  uVar8 = (uint)param_4[4];
  uVar9 = (uint)param_4[3];
  uVar10 = (uint)param_4[2];
  uVar11 = (uint)param_4[1];
  uVar12 = (uint)*param_4;
  FUN_004161dc(2,
               "Off-channel: Send action frame: freq=%d dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x len=%d"
               ,param_2,*(undefined1 *)param_3,*(undefined1 *)((long)param_3 + 1),
               *(undefined1 *)((long)param_3 + 2),*(undefined1 *)((long)param_3 + 3),
               *(undefined1 *)(param_3 + 1),*(undefined1 *)((long)param_3 + 5),uVar12,uVar11,uVar10,
               uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,uVar17);
  *(undefined8 *)(param_1 + 0xb88) = param_9;
  if (*(long *)(param_1 + 0xb58) != 0) {
    FUN_004161dc(2,
                 "Off-channel: Dropped pending Action frame TX to %02x:%02x:%02x:%02x:%02x:%02x (pending_action_tx=%p)"
                 ,*(undefined1 *)(param_1 + 0xb66),*(undefined1 *)(param_1 + 0xb67),
                 *(undefined1 *)(param_1 + 0xb68),*(undefined1 *)(param_1 + 0xb69),
                 *(undefined1 *)(param_1 + 0xb6a),*(undefined1 *)(param_1 + 0xb6b),
                 *(long *)(param_1 + 0xb58),uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4
                 ,uVar3,uVar2,uVar1,uVar17);
    FUN_0049719c(*(undefined8 *)(param_1 + 0xb58));
    FUN_0041711c(*(undefined8 *)(param_1 + 0xb58));
  }
  *(byte *)(param_1 + 0xb80) = *(byte *)(param_1 + 0xb80) & 0xfe;
  lVar14 = FUN_00416fcc(param_7);
  *(long *)(param_1 + 0xb58) = lVar14;
  if (lVar14 == 0) {
    FUN_004161dc(2,"Off-channel: Failed to allocate Action frame TX buffer (len=%llu)",param_7);
LAB_004976a4:
    uVar15 = 0xffffffff;
  }
  else {
    if (param_6 != (void *)0x0) {
      __dest = (void *)FUN_00417188(lVar14,param_7);
      memcpy(__dest,param_6,param_7);
    }
    *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)param_4;
    *(undefined4 *)(param_1 + 0xb62) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(param_1 + 0xb66) = *param_3;
    *(undefined4 *)(param_1 + 0xb68) = *(undefined4 *)((long)param_3 + 2);
    *(undefined4 *)(param_1 + 0xb6c) = *(undefined4 *)param_5;
    *(undefined4 *)(param_1 + 0xb6e) = *(undefined4 *)(param_5 + 2);
    *(int *)(param_1 + 0xb74) = param_2;
    *(undefined4 *)(param_1 + 0xb78) = param_10;
    uVar15 = *(undefined8 *)(param_1 + 0xb58);
    FUN_004161dc(2,
                 "Off-channel: Stored pending action frame (dst=%02x:%02x:%02x:%02x:%02x:%02x pending_action_tx=%p)"
                 ,*(undefined1 *)param_3,*(undefined1 *)((long)param_3 + 1),
                 *(undefined1 *)((long)param_3 + 2),*(undefined1 *)((long)param_3 + 3),
                 *(undefined1 *)(param_3 + 1),*(undefined1 *)((long)param_3 + 5),uVar15,uVar12,
                 uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2,uVar1,uVar17);
    uVar17 = (undefined4)((ulong)uVar15 >> 0x20);
    FUN_0049719c(*(undefined8 *)(param_1 + 0xb58));
    if (param_2 != 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x3b0) >> 0xf & 1) != 0) {
        lVar14 = FUN_004970a4(param_1,param_4);
        *(uint *)(param_1 + 0xb94) = param_8;
        if (param_8 != 0) {
          *(undefined4 *)(param_1 + 0xb98) = 1;
        }
        pcVar16 = *(code **)(*(long *)(lVar14 + 0x240) + 0x220);
        if (pcVar16 != (code *)0x0) {
          uVar15 = (*pcVar16)(*(undefined8 *)(lVar14 + 0x160),*(undefined4 *)(param_1 + 0xb74),
                              param_8,(undefined4 *)(param_1 + 0xb66),param_1 + 0xb60,
                              param_1 + 0xb6c,*(undefined8 *)(*(long *)(param_1 + 0xb58) + 0x10),
                              *(undefined8 *)(*(long *)(param_1 + 0xb58) + 8),
                              CONCAT44(uVar17,*(undefined4 *)(param_1 + 0xb78)));
          if ((int)uVar15 == 0) {
            *(byte *)(param_1 + 0xb80) = *(byte *)(param_1 + 0xb80) | 1;
            return uVar15;
          }
          return uVar15;
        }
        goto LAB_004976a4;
      }
      lVar14 = FUN_004970a4(param_1,param_4);
      if (*(int *)(lVar14 + 0x134) == param_2) {
        param_2 = 0;
        FUN_004161dc(2,"Off-channel: Already on requested channel (TX interface operating channel)")
        ;
      }
    }
    if ((*(int *)(param_1 + 0xb50) == param_2) || (param_2 == 0)) {
      FUN_004161dc(2,"Off-channel: Already on requested channel; send Action frame immediately");
      *(undefined4 *)(param_1 + 0xb7c) = 1;
      FUN_0041bce8(FUN_0049738c,param_1,0);
      FUN_0041bba8(0,0,FUN_0049738c,param_1,0);
    }
    else {
      *(undefined4 *)(param_1 + 0xb7c) = 0;
      if (*(int *)(param_1 + 0xb90) == param_2) {
        FUN_004161dc(2,
                     "Off-channel: Already waiting for driver to get to frequency %u MHz; continue waiting to send the Action frame"
                     ,param_2);
      }
      else {
        FUN_004161dc(2,
                     "Off-channel: Schedule Action frame to be transmitted once the driver gets to the requested channel"
                    );
        uVar1 = *(uint *)(param_1 + 0x3f8);
        if ((param_8 <= *(uint *)(param_1 + 0x3f8)) && (uVar1 = param_8, param_8 == 0)) {
          uVar1 = 0x14;
        }
        pcVar16 = *(code **)(*(long *)(param_1 + 0x240) + 0x230);
        if ((pcVar16 == (code *)0x0) ||
           (iVar13 = (*pcVar16)(*(undefined8 *)(param_1 + 0x160),param_2,uVar1), iVar13 < 0)) {
          FUN_004161dc(2,
                       "Off-channel: Failed to request driver to remain on channel (%u MHz) for Action Frame TX"
                       ,param_2);
          goto LAB_004976a4;
        }
        *(undefined4 *)(param_1 + 0xb50) = 0;
        *(int *)(param_1 + 0xb90) = param_2;
      }
    }
    uVar15 = 0;
  }
  return uVar15;
}

