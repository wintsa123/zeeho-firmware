// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: usb_sg_init
// address: 0x10d168
// body: available
// range: 0x10d168-0x10d333 inclusive
// range: 0x10d338-0x10d34b inclusive
// range: 0x10d350-0x10d39b inclusive
// range: 0x10d3a0-0x10d3df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
usb_sg_init(undefined4 *param_1,long param_2,ulong param_3,undefined4 param_4,ulong *param_5,
           uint param_6,ulong param_7,undefined4 param_8)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  _mcount();
  if (((param_1 == (undefined4 *)0x0 || param_2 == 0) || param_5 == (ulong *)0x0) ||
     ((int)param_6 < 1 || ((uint)((param_3 & 0xffffffff) >> 0x1e) & 1) != 1)) {
    uVar5 = 0xffffffea;
  }
  else {
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)((long)param_1 + 0x12) = 0;
    *(long *)(param_1 + 6) = param_2;
    param_1[8] = (int)param_3;
    bVar1 = *(int *)(*(long *)(param_2 + 0x40) + 0x1c) != 0;
    if (bVar1) {
      uVar2 = 8;
      param_1[9] = 1;
    }
    else {
      uVar2 = -(ulong)(param_6 >> 0x1f) & 0xfffffff800000000 | (ulong)param_6 << 3;
      param_1[9] = param_6;
    }
    lVar3 = __kmalloc(uVar2,param_8);
    *(long *)(param_1 + 10) = lVar3;
    if (lVar3 == 0) {
LAB_0010d3a4:
      FUN_0010ca20(param_1);
      return 0xfffffff4;
    }
    if ((int)param_1[9] < 1) {
      uVar2 = 0xfffffffffffffff8;
    }
    else {
      iVar7 = 1;
      do {
        iVar6 = iVar7;
        lVar3 = usb_alloc_urb(0,param_8);
        if (lVar3 == 0) {
          param_1[9] = iVar6 + -1;
          goto LAB_0010d3a4;
        }
        *(long *)(*(long *)(param_1 + 10) + (long)(iVar6 + -1) * 8) = lVar3;
        *(undefined8 *)(lVar3 + 0x48) = 0;
        *(undefined4 *)(lVar3 + 0xa8) = param_4;
        *(int *)(lVar3 + 0x58) = (int)param_3;
        *(uint *)(lVar3 + 100) = ((uint)((param_3 & 0xffffffff) >> 7) & 1) + 0x80;
        *(ulong **)(lVar3 + 0x78) = param_5;
        *(code **)(lVar3 + 0xb8) = FUN_0010d3f8;
        *(undefined4 **)(lVar3 + 0xb0) = param_1;
        if (bVar1) {
          *(undefined8 *)(lVar3 + 0x68) = 0;
          uVar2 = param_7 & 0xffffffff;
          uVar8 = (uint)param_7;
          *(uint *)(lVar3 + 0x84) = param_6;
          if (uVar8 == 0) {
            iVar7 = 0;
            puVar4 = param_5;
            do {
              iVar7 = iVar7 + 1;
              uVar8 = (int)uVar2 + *(int *)((long)puVar4 + 0xc);
              uVar2 = (ulong)uVar8;
              puVar4 = (ulong *)sg_next(puVar4);
            } while (iVar7 < (int)param_6);
          }
        }
        else {
          *(ulong *)(lVar3 + 0x68) =
               ((*param_5 & 0x40fffffffc) << 6 | 0xffffffc000000000) + (ulong)(uint)param_5[1];
          uVar8 = *(uint *)((long)param_5 + 0xc);
          if (param_7 != 0) {
            uVar2 = (ulong)uVar8;
            if (param_7 < uVar8) {
              uVar2 = param_7;
            }
            param_7 = param_7 - uVar2;
            uVar8 = (uint)uVar2;
            if (param_7 == 0) {
              param_1[9] = iVar6;
            }
          }
        }
        *(uint *)(lVar3 + 0x88) = uVar8;
        param_5 = (ulong *)sg_next(param_5);
        iVar7 = iVar6 + 1;
      } while (iVar6 < (int)param_1[9]);
      lVar3 = *(long *)(param_1 + 10);
      uVar2 = -(ulong)(iVar6 - 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 - 1U) << 3;
    }
    *(uint *)(*(long *)(lVar3 + uVar2) + 100) =
         *(uint *)(*(long *)(lVar3 + uVar2) + 100) & 0xffffff7f;
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0;
    param_1[0xc] = param_1[9];
    param_1[0xe] = 0;
    __init_waitqueue_head(param_1 + 0x10,"&x->wait",&DAT_00128080);
    uVar5 = 0;
  }
  return uVar5;
}

