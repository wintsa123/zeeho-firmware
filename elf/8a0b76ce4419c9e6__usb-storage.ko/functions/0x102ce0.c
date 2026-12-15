// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: usb_stor_probe1
// address: 0x102ce0
// body: available
// range: 0x102ce0-0x102fbb inclusive
// range: 0x102fc0-0x10303b inclusive
// range: 0x103040-0x103047 inclusive
// range: 0x1030d8-0x10312b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
usb_stor_probe1(long *param_1,long param_2,ulong *param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  
  _mcount();
  _dev_info(param_2 + 0x30,"USB Mass Storage device detected\n");
  lVar6 = scsi_host_alloc(param_5,0x228);
  if (lVar6 == 0) {
    dev_warn(param_2 + 0x30,"Unable to allocate the scsi host\n");
    return 0xfffffff4;
  }
  lVar1 = lVar6 + 0x790;
  *(undefined2 *)(lVar6 + 0x17c) = 0x10;
  iVar9 = *(int *)(*(long *)(*(long *)(param_2 + 0x30) + -0x58) + 0x1c);
  if (iVar9 == 0) {
    iVar9 = 0x80;
  }
  *(short *)(lVar6 + 0x18a) = (short)iVar9;
  *param_1 = lVar1;
  __mutex_init(lVar1,"&(us->dev_mutex)",&DAT_00110900);
  *(undefined4 *)(lVar6 + 0x8e0) = 0;
  __init_waitqueue_head(lVar6 + 0x8e8,"&x->wait",&DAT_00110900);
  *(undefined4 *)(lVar6 + 0x900) = 0;
  __init_waitqueue_head(lVar6 + 0x908,"&x->wait",&DAT_00110900);
  __init_waitqueue_head(lVar6 + 0x920,"&us->delay_wait",&DAT_00110900);
  *(undefined8 *)(lVar6 + 0x938) = 0xfffffffe0;
  *(long *)(lVar6 + 0x940) = lVar6 + 0x940;
  *(long *)(lVar6 + 0x948) = lVar6 + 0x940;
  *(code **)(lVar6 + 0x950) = FUN_00102bb0;
  init_timer_key(lVar6 + 0x958,0x200000,0,0);
  *(undefined **)(lVar6 + 0x970) = &delayed_work_timer_fn;
  *(long *)(lVar6 + 0x978) = lVar6 + 0x938;
  uVar8 = _DAT_00111328;
  *(long *)(lVar6 + 0x7b8) = *(long *)(param_2 + 0x30) + -0x98;
  *(long *)(lVar6 + 0x7c0) = param_2;
  *(undefined1 *)(lVar6 + 0x80f) = *(undefined1 *)(*(long *)(param_2 + 8) + 2);
  *(long *)(param_2 + 0xd0) = lVar1;
  lVar7 = kmem_cache_alloc_trace(uVar8,0x24000c0,8);
  *(long *)(lVar6 + 0x868) = lVar7;
  if (lVar7 != 0) {
    lVar7 = usb_alloc_coherent(*(undefined8 *)(lVar6 + 0x7b8),0x40,0x24000c0,lVar6 + 0x8d0);
    *(long *)(lVar6 + 0x8c8) = lVar7;
    if (lVar7 != 0) {
      lVar7 = *(long *)(lVar6 + 0x7b8);
      lVar12 = *(long *)(*(long *)(lVar6 + 0x7c0) + 8);
      *(long *)(lVar6 + 0x7c8) = param_4;
      cVar3 = *(char *)(param_4 + 0x10);
      if (cVar3 == -1) {
        cVar3 = *(char *)(lVar12 + 6);
      }
      *(char *)(lVar6 + 0x80c) = cVar3;
      cVar3 = *(char *)(param_4 + 0x11);
      if (cVar3 == -1) {
        cVar3 = *(char *)(lVar12 + 7);
      }
      *(char *)(lVar6 + 0x80d) = cVar3;
      lVar2 = *(long *)(lVar6 + 0x7c0) + 0x30;
      *(ulong *)(lVar6 + 2000) = param_3[3];
      usb_stor_adjust_quirks(lVar7,lVar6 + 2000);
      uVar11 = *(ulong *)(lVar6 + 2000);
      if (((uint)uVar11 >> 0xb & 1) != 0) {
        uVar8 = 0xffffffed;
        _dev_info(lVar2,"device ignored\n");
        goto LAB_001030dc;
      }
      if (*(int *)(lVar7 + 0x1c) != 3) {
        uVar11 = uVar11 & 0xfffffffffffffeff;
        *(ulong *)(lVar6 + 2000) = uVar11;
      }
      if (uVar11 != 0) {
        _dev_info(lVar2,"Quirks match for vid %04x pid %04x: %lx\n",*(undefined2 *)(lVar7 + 0x350),
                  *(undefined2 *)(lVar7 + 0x352));
      }
      if ((*param_3 & 0xffffffff0000) != 0) {
        if (*(char *)(param_4 + 0x10) == -1) {
          if ((*(char *)(param_4 + 0x11) != -1) &&
             (*(char *)(lVar6 + 0x80d) == *(char *)(lVar12 + 7))) {
            iVar9 = -1;
            goto LAB_00102fe0;
          }
        }
        else {
          iVar9 = -(uint)(*(char *)(lVar6 + 0x80c) != *(char *)(lVar12 + 6));
          if ((*(char *)(param_4 + 0x11) == -1) ||
             (*(char *)(lVar6 + 0x80d) != *(char *)(lVar12 + 7))) {
            iVar5 = 0;
            if (iVar9 != 0) goto LAB_00102f44;
          }
          else {
LAB_00102fe0:
            iVar5 = iVar9 + 2;
          }
          if (((uint)*(undefined8 *)(lVar6 + 2000) >> 1 & 1) == 0) {
            lVar1 = sp_el0;
            dev_notice(lVar2,
                       "This device (%04x,%04x,%04x S %02x P %02x) has %s in unusual_devs.h (kernel %s)\n   Please send a copy of this message to <linux-usb@vger.kernel.org> and <usb-storage@lists.one-eyed-alien.net>\n"
                       ,*(undefined2 *)(lVar7 + 0x350),*(undefined2 *)(lVar7 + 0x352),
                       *(undefined2 *)(lVar7 + 0x354),*(undefined1 *)(lVar12 + 6),
                       *(undefined1 *)(lVar12 + 7),
                       (&PTR_s_an_unneeded_SubClass_entry_00104478)[iVar5],
                       *(long *)(*(long *)(lVar1 + 0x608) + 8) + 0x86);
          }
        }
      }
LAB_00102f44:
      cVar3 = *(char *)(lVar6 + 0x80d);
      if (cVar3 == '\x01') {
        pcVar10 = "Control/Bulk";
      }
      else {
        if (cVar3 != '\0') {
          if (cVar3 == 'P') {
            *(undefined **)(lVar6 + 0x7f8) = &DAT_00104c50;
            *(code **)(lVar6 + 0x818) = usb_stor_Bulk_transport;
            *(code **)(lVar6 + 0x820) = usb_stor_Bulk_reset;
          }
          bVar4 = *(byte *)(lVar6 + 0x80c);
          goto joined_r0x00102f80;
        }
        pcVar10 = "Control/Bulk/Interrupt";
      }
      *(undefined1 *)(lVar6 + 0x80e) = 7;
      *(code **)(lVar6 + 0x818) = usb_stor_CB_transport;
      *(code **)(lVar6 + 0x820) = usb_stor_CB_reset;
      bVar4 = *(byte *)(lVar6 + 0x80c);
      *(char **)(lVar6 + 0x7f8) = pcVar10;
joined_r0x00102f80:
      if (bVar4 - 1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x00102fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*(code *)(&UNK_00102fbc + (long)";971#A"[bVar4 - 1] * 4))();
        return uVar8;
      }
      return 0;
    }
  }
  uVar8 = 0xfffffff4;
LAB_001030dc:
  FUN_00102c60(lVar1);
  return uVar8;
}

