// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: kbase_mem_query
// address: 0x119a98
// body: available
// range: 0x119a98-0x119b33 inclusive
// range: 0x119b38-0x119b5b inclusive
// range: 0x119b60-0x119c7b inclusive
// range: 0x119c80-0x119d03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00119cf8) */

undefined8 kbase_mem_query(long param_1,ulong param_2,long param_3,ulong *param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  
  _mcount();
  if ((param_2 & 0xfff) == 0) {
    kbase_gpu_vm_lock(param_1);
    lVar1 = kbase_region_tracker_find_region_base_address(param_1,param_2);
    if (lVar1 == 0) {
      uVar7 = 0xffffffea;
    }
    else {
      uVar3 = *(ulong *)(lVar1 + 0x48);
      uVar7 = 0xffffffea;
      if ((((uint)uVar3 >> 0x1a & 1) == 0) && (uVar5 = uVar3 & 1, (uVar3 & 1) == 0)) {
        if (param_3 == 2) {
          uVar7 = 0;
          *param_4 = *(ulong *)(lVar1 + 0x38);
        }
        else if (param_3 == 3) {
          *param_4 = 0;
          uVar3 = *(ulong *)(lVar1 + 0x48) & 2;
          *param_4 = uVar3;
          uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          if ((uVar2 >> 0xe & 1) != 0) {
            uVar3 = uVar3 | 1;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 4 & 1) != 0) {
            uVar3 = uVar3 | 0x1000;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 2 & 1) != 0) {
            uVar3 = uVar3 | 8;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 0xd & 1) != 0) {
            uVar3 = uVar3 | 4;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 3 & 1) == 0) {
            uVar3 = uVar3 | 0x10;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 10 & 1) != 0) {
            uVar3 = uVar3 | 0x400;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 9 & 1) != 0) {
            uVar3 = uVar3 | 0x800;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if (0xb001ff < *(ulong *)(param_1 + 0x70)) {
            if ((uVar2 >> 7 & 1) != 0) {
              uVar3 = uVar3 | 0x200;
              *param_4 = uVar3;
              uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
            }
            if ((uVar2 >> 0x13 & 1) != 0) {
              uVar3 = uVar3 | 0x10000;
              *param_4 = uVar3;
              uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
            }
          }
          if ((uVar2 >> 0x17 & 1) != 0) {
            uVar3 = uVar3 | 0x100000;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 5 & 1) == 0) {
            uVar3 = uVar3 | 0x200000;
            *param_4 = uVar3;
            uVar2 = (uint)*(undefined8 *)(lVar1 + 0x48);
          }
          if ((uVar2 >> 8 & 1) != 0) {
            uVar3 = uVar3 | 0x40;
            *param_4 = uVar3;
          }
          uVar3 = ((ulong)*(byte *)(*(long *)(lVar1 + 0x58) + 0x59) & 0xf) << 0x16 | uVar3;
          *param_4 = uVar3;
          uVar7 = 0;
          *param_4 = uVar3;
        }
        else if (param_3 == 1) {
          lVar4 = *(long *)(lVar1 + 0x58);
          if (*(int *)(lVar4 + 0x48) == 3) {
            *param_4 = 0;
            uVar3 = 0;
            uVar5 = 0;
            plVar6 = (long *)(*(long *)(*(long *)(lVar1 + 0x58) + 0x70) + 0x10);
            if (*(long *)(*(long *)(lVar1 + 0x58) + 0x68) != 0) {
              do {
                uVar3 = uVar3 + 1;
                uVar5 = uVar5 + *plVar6;
                *param_4 = uVar5;
                plVar6 = plVar6 + 3;
              } while (uVar3 < *(ulong *)(*(long *)(lVar1 + 0x58) + 0x68));
            }
            uVar7 = 0;
          }
          else {
            if (lVar4 != 0) {
              uVar5 = *(ulong *)(lVar4 + 8);
            }
            uVar7 = 0;
            *param_4 = uVar5;
          }
        }
        else {
          *param_4 = 0;
        }
      }
    }
    kbase_gpu_vm_unlock(param_1);
  }
  else {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "mem_query: gpu_addr: passed parameter is invalid");
    uVar7 = 0xffffffea;
  }
  return uVar7;
}

