// 功能：功能未能确认；可见对 ps_pdread、ps_lgetregs 的调用。
// rea decompile_all
// name: FUN_00101d68
// address: 0x101d68
// body: available
// range: 0x101d68-0x10202b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101d68(long param_1,undefined4 param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long local_118;
  undefined8 local_110 [34];
  
  iVar3 = *(int *)(param_1 + 0x290);
  if (iVar3 == 0) {
    iVar3 = FUN_00104620(*(undefined8 *)(param_1 + 0x10),"libpthread.so.0",0x3e,local_110);
    if (iVar3 != 0) {
      iVar3 = FUN_00104620(*(undefined8 *)(param_1 + 0x10),"libpthread.so.0",0x3f,local_110);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x290) = 1;
      }
      else {
        if (iVar3 != 5) {
          return 0xf;
        }
        iVar3 = FUN_00104620(*(undefined8 *)(param_1 + 0x10),"libpthread.so.0",0x41,local_110);
        if (iVar3 != 0) {
          return 0xf;
        }
        *(undefined4 *)(param_1 + 0x290) = 2;
      }
      iVar3 = ps_pdread(*(undefined8 *)(param_1 + 0x10),local_110[0],param_1 + 0x294,0xc);
      if (iVar3 != 0) {
        return 1;
      }
      if (*(uint *)(param_1 + 0x294) == 0) {
        return 0xf;
      }
      if ((*(uint *)(param_1 + 0x294) & 0xff000000) == 0) {
        iVar3 = *(int *)(param_1 + 0x290);
      }
      else {
        uVar1 = (*(uint *)(param_1 + 0x298) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 0x298) & 0xff00ff) << 8;
        uVar2 = (*(uint *)(param_1 + 0x29c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 0x29c) & 0xff00ff) << 8;
        iVar3 = *(int *)(param_1 + 0x290);
        *(uint *)(param_1 + 0x298) = uVar1 >> 0x10 | uVar1 << 0x10;
        *(uint *)(param_1 + 0x29c) = uVar2 >> 0x10 | uVar2 << 0x10;
      }
      goto LAB_00101d8c;
    }
    iVar3 = ps_pdread(*(undefined8 *)(param_1 + 0x10),local_110[0],param_1 + 0x294,4);
    if (iVar3 != 0) {
      return 1;
    }
    uVar1 = *(uint *)(param_1 + 0x294);
    *(undefined4 *)(param_1 + 0x290) = 3;
    if ((uVar1 & 0xff000000) != 0) {
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x294) = uVar1 >> 0x10 | uVar1 << 0x10;
    }
  }
  else {
LAB_00101d8c:
    if (iVar3 == 2) {
      iVar3 = ps_lgetregs(*(undefined8 *)(param_1 + 0x10),param_2,local_110);
      if (iVar3 != 0) {
        return 1;
      }
      uVar4 = FUN_00104ec0(param_1,param_1 + 0x294,0xffffffff,0,local_110,&local_118);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar3 = ps_get_thread_area(*(undefined8 *)(param_1 + 0x10),param_2,
                                 local_118 >> ((ulong)*(uint *)(param_1 + 0x298) & 0x3f),param_3 + 1
                                );
      if (iVar3 != 0) {
        return 1;
      }
      goto LAB_00101ee4;
    }
    if (iVar3 != 3) {
      if (iVar3 != 1) {
        return 0xf;
      }
      iVar3 = ps_lgetregs(*(undefined8 *)(param_1 + 0x10),param_2,local_110);
      if (iVar3 != 0) {
        return 1;
      }
      uVar4 = FUN_00104ec0(param_1,param_1 + 0x294,0xffffffff,0,local_110,&local_118);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      param_3[1] = local_118 + *(int *)(param_1 + 0x298);
      goto LAB_00101ee4;
    }
  }
  iVar3 = ps_get_thread_area(*(undefined8 *)(param_1 + 0x10),param_2,
                             *(undefined4 *)(param_1 + 0x294),param_3 + 1);
  if (iVar3 != 0) {
    return 1;
  }
LAB_00101ee4:
  *param_3 = param_1;
  return 0;
}

