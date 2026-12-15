// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_00102640
// address: 0x102640
// body: available
// range: 0x102640-0x1026b3 inclusive
// range: 0x1026b8-0x102733 inclusive
// range: 0x102738-0x10287b inclusive
// range: 0x102880-0x102893 inclusive
// range: 0x102898-0x1028d3 inclusive
// range: 0x1028d8-0x1028e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102640(long param_1,int *param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  undefined1 *puVar6;
  
  _mcount();
  if (*(char *)(*(long *)(*(long *)(param_2 + 0xd8) + 0x10) + 7) == '\0' && param_3 == 1) {
    return;
  }
  if (*(short *)(*(long *)(*(long *)(param_2 + 0xd8) + 0x10) + 8) == 0 && param_3 == 2) {
    return;
  }
  if (param_2[6] == 7) {
    uVar1 = (ulong)(param_2[0x13f] + 999) / 1000;
    uVar2 = (ulong)(param_2[0x140] + 999) / 1000;
    uVar3 = (ulong)(param_2[0x143] + 999) / 1000;
    uVar4 = (ulong)(param_2[0x144] + 999) / 1000;
    if (param_3 == 1) {
      if (uVar2 < 0x100 && uVar1 < 0x100) goto LAB_001027b0;
    }
    else if ((param_3 != 2) || (uVar4 < 0x10000 && uVar3 < 0x10000)) {
LAB_001027b0:
      if (0xff < (uint)uVar2) {
        uVar2 = 0xff;
      }
      if (0xff < (uint)uVar1) {
        uVar1 = 0xff;
      }
      if (0xffff < (uint)uVar4) {
        uVar4 = 0xffff;
      }
      if (0xffff < (uint)uVar3) {
        uVar3 = 0xffff;
      }
      puVar6 = (undefined1 *)kmem_cache_alloc_trace(___unregister_chrdev,0x2400000,6);
      if (puVar6 != (undefined1 *)0x0) {
        iVar5 = *param_2;
        puVar6[1] = (char)uVar1;
        *puVar6 = (char)uVar2;
        *(short *)(puVar6 + 2) = (short)uVar4;
        *(short *)(puVar6 + 4) = (short)uVar3;
        iVar5 = usb_control_msg(param_2,iVar5 << 8 | 0x80000000,0x30,0,0,0,puVar6,6,5000);
        kfree(puVar6);
        if (-1 < iVar5) goto LAB_001026c4;
      }
    }
    dev_warn(param_2 + 0x26,"Set SEL for device-initiated %s failed.\n",(&PTR_DAT_0011f328)[param_3]
            );
  }
  else {
LAB_001026c4:
    iVar5 = (**(code **)(*(long *)(param_1 + 0x108) + 0x140))(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 < 0) {
        dev_warn(param_2 + 0x26,"Could not enable %s link state, xHCI error %i.\n",
                 (&PTR_DAT_0011f328)[param_3],iVar5);
      }
      else {
        iVar5 = FUN_00101680(param_2,param_3,iVar5);
        if (iVar5 == 0) {
          if (*(long *)(param_2 + 0xdc) != 0) {
            FUN_001017c8(param_2,param_3,1);
          }
          if (param_3 == 1) {
            *(byte *)((long)param_2 + 0x485) = *(byte *)((long)param_2 + 0x485) | 8;
          }
          else if (param_3 == 2) {
            *(byte *)((long)param_2 + 0x485) = *(byte *)((long)param_2 + 0x485) | 0x10;
          }
        }
        else {
          (**(code **)(*(long *)(param_1 + 0x108) + 0x148))(param_1,param_2,param_3);
        }
      }
    }
  }
  return;
}

