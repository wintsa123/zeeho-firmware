// 功能：功能未能确认；可见对 _mcount、scsi_eh_prep_cmnd 的调用。
// rea decompile_all
// name: usb_stor_invoke_transport
// address: 0x1023b0
// body: available
// range: 0x1023b0-0x102543 inclusive
// range: 0x102548-0x10256b inclusive
// range: 0x102570-0x102713 inclusive
// range: 0x102718-0x102763 inclusive
// range: 0x102768-0x102827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_stor_invoke_transport(long param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  undefined2 uVar9;
  uint uVar10;
  ulong uVar11;
  byte local_70;
  char local_6f;
  char local_6e;
  char local_6d;
  undefined1 auStack_68 [104];
  
  _mcount();
  *(undefined4 *)(param_1 + 0xd4) = 0;
  iVar6 = (**(code **)(param_2 + 0x88))(param_1,param_2);
  if (((uint)*(undefined8 *)(param_2 + 0x48) >> 5 & 1) == 0) {
    if (iVar6 != 3) {
      if (iVar6 != 2) {
        *(undefined4 *)(param_1 + 0x148) = 0;
        cVar1 = *(char *)(param_2 + 0x7d);
        bVar4 = cVar1 == '\x01' || cVar1 == -0x10;
        if (cVar1 == '\x01' || cVar1 == -0x10) {
          bVar4 = *(int *)(param_1 + 0xb0) != 2;
        }
        if (iVar6 == 1) {
          uVar11 = *(ulong *)(param_2 + 0x40);
          bVar5 = false;
LAB_00102550:
          uVar10 = -((uint)(uVar11 >> 0xf) & 1) | 0x12;
          while( true ) {
            scsi_eh_prep_cmnd(param_1,auStack_68,0,0,uVar10);
            cVar1 = *(char *)(param_2 + 0x7c);
            *(undefined4 *)(param_1 + 0xd4) = 0;
            uVar9 = 0xc;
            if ((cVar1 == '\x01' || cVar1 == '\x06') || cVar1 == -0xf) {
              uVar9 = 6;
            }
            *(undefined2 *)(param_1 + 0xac) = uVar9;
            iVar6 = (**(code **)(param_2 + 0x88))(*(undefined8 *)(param_2 + 0xa0),param_2);
            scsi_eh_restore_cmnd(param_1,auStack_68);
            if (((uint)*(undefined8 *)(param_2 + 0x48) >> 5 & 1) != 0) {
              *(undefined4 *)(param_1 + 0x148) = 0x50000;
              if (uVar10 != 0x12) {
                *(ulong *)(param_2 + 0x40) =
                     *(ulong *)(param_2 + 0x40) & 0xffffffffffff7fff | 0x20000;
              }
              goto LAB_001023fc;
            }
            bVar4 = uVar10 == 0x12;
            uVar10 = 0x12;
            if (iVar6 != 1 || bVar4) break;
            *(ulong *)(param_2 + 0x40) = *(ulong *)(param_2 + 0x40) & 0xffffffffffff7fff | 0x20000;
          }
          if (iVar6 != 0) {
            *(undefined4 *)(param_1 + 0x148) = 0x70000;
            if (((uint)*(undefined8 *)(param_2 + 0x40) >> 2 & 1) != 0) {
              return;
            }
            goto LAB_001023fc;
          }
          pbVar7 = *(byte **)(param_1 + 0xf0);
          if (((10 < pbVar7[7]) && ((*(ulong *)(param_2 + 0x40) & 0x28000) == 0)) &&
             ((*pbVar7 & 0x7c) == 0x70)) {
            *(ulong *)(param_2 + 0x40) = *(ulong *)(param_2 + 0x40) | 0x8000;
            *(undefined1 *)(*(long *)(param_1 + 0xf0) + 7) = 10;
            pbVar7 = *(byte **)(param_1 + 0xf0);
          }
          scsi_normalize_sense(pbVar7,0x60,&local_70);
          *(undefined4 *)(param_1 + 0x148) = 2;
          lVar8 = scsi_sense_desc_find(*(undefined8 *)(param_1 + 0xf0),0x60,4);
          if (lVar8 == 0) {
            bVar2 = *(byte *)(*(long *)(param_1 + 0xf0) + 2);
          }
          else {
            bVar2 = *(byte *)(lVar8 + 3);
          }
          if (((local_6f == '\0') && (local_6e == '\0')) &&
             (local_6d == '\0' && (bVar2 & 0xa0) == 0)) {
            if (bVar5) {
              *(undefined4 *)(param_1 + 0x148) = 0;
              **(undefined1 **)(param_1 + 0xf0) = 0;
            }
            else if (**(char **)(param_1 + 0xb8) != -0x7b && **(char **)(param_1 + 0xb8) != -0x5f) {
              *(undefined4 *)(param_1 + 0x148) = 0x70000;
              if ((local_70 & 0x72) == 0x72) {
                *(undefined1 *)(*(long *)(param_1 + 0xf0) + 1) = 4;
                uVar10 = (uint)*(undefined8 *)(param_2 + 0x40);
              }
              else {
                *(undefined1 *)(*(long *)(param_1 + 0xf0) + 2) = 4;
                uVar10 = (uint)*(undefined8 *)(param_2 + 0x40);
              }
              goto LAB_00102500;
            }
          }
          uVar10 = (uint)*(undefined8 *)(param_2 + 0x40);
        }
        else {
          bVar5 = iVar6 == 0;
          uVar11 = *(ulong *)(param_2 + 0x40);
          cVar1 = **(char **)(param_1 + 0xb8);
          bVar3 = bVar5 && (cVar1 == -0x7b || cVar1 == -0x5f);
          if (((bVar5 && (cVar1 == -0x7b || cVar1 == -0x5f)) &&
              (bVar5 = bVar3, (uVar11 & 0x28000) == 0)) &&
             (((byte)(*(char **)(param_1 + 0xb8))[2] >> 5 & 1) == 0)) {
            uVar11 = uVar11 | 0x8000;
            *(ulong *)(param_2 + 0x40) = uVar11;
          }
          uVar10 = (uint)uVar11;
          if (bVar4) goto LAB_00102550;
        }
LAB_00102500:
        if (((uVar10 >> 0x14 & 1) == 0) || (**(char **)(param_1 + 0xb8) != '(')) {
LAB_00102504:
          if (*(int *)(param_1 + 0x148) != 0) goto LAB_0010250c;
        }
        else {
          if (*(int *)(param_1 + 0x148) == 0) {
            set_bit(8,param_2 + 0x48);
LAB_001027f0:
            if (((uint)*(undefined8 *)(param_2 + 0x48) >> 7 & 1) != 0) {
LAB_00102744:
              clear_bit(7,param_2 + 0x48);
              *(undefined4 *)(param_1 + 0x148) = 0xc0000;
              **(undefined1 **)(param_1 + 0xf0) = 0;
            }
            goto LAB_00102504;
          }
          if (((uint)*(undefined8 *)(param_2 + 0x48) >> 8 & 1) != 0) {
            clear_bit(8,param_2 + 0x48);
            set_bit(7,param_2 + 0x48);
            goto LAB_001027f0;
          }
          if (((uint)*(undefined8 *)(param_2 + 0x48) >> 7 & 1) != 0) goto LAB_00102744;
LAB_0010250c:
          if (*(char *)(*(long *)(param_1 + 0xf0) + 2) != '\0') goto LAB_00102458;
        }
        if (*(uint *)(param_1 + 0xe0) <= (uint)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xd4))
           ) goto LAB_00102458;
        iVar6 = 0x70000;
      }
      *(int *)(param_1 + 0x148) = iVar6;
      goto LAB_00102458;
    }
    *(undefined4 *)(param_1 + 0x148) = 0x70000;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 0x50000;
  }
LAB_001023fc:
  lVar8 = param_2 + 0x48;
  _raw_spin_lock_irq(*(undefined8 *)(param_2 + -0x738));
  set_bit(4,lVar8);
  clear_bit(2,lVar8);
  _raw_spin_unlock_irq(*(undefined8 *)(param_2 + -0x738));
  mutex_unlock(param_2);
  iVar6 = usb_stor_port_reset(param_2);
  mutex_lock(param_2);
  if (iVar6 < 0) {
    _raw_spin_lock_irq(*(undefined8 *)(param_2 + -0x738));
    usb_stor_report_device_reset(param_2);
    _raw_spin_unlock_irq(*(undefined8 *)(param_2 + -0x738));
    (**(code **)(param_2 + 0x90))(param_2);
  }
  clear_bit(4,lVar8);
LAB_00102458:
  if (*(int *)(param_2 + 0x220) != 0) {
    FUN_00101508(param_2 + 0x220,param_2 + 0x224,param_1);
  }
  return;
}

