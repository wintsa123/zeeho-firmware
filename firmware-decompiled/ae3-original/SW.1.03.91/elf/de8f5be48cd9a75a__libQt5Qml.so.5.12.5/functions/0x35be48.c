// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0035be48
// address: 0x35be48
// body: available
// range: 0x35be48-0x35c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0035be48(long param_1,long param_2,long param_3)

{
  ulong *puVar1;
  code *pcVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  iVar3 = *(int *)(param_2 + 0x18);
  lVar5 = (ulong)*(uint *)(param_2 + 0x28) * 8;
  param_3 = param_3 + 0x10;
  lVar6 = *(long *)(param_2 + 0x10);
  puVar1 = (ulong *)(param_3 + lVar5);
  if (iVar3 == 1) {
    if (*(long *)(param_3 + lVar5) == 0) {
      return 0;
    }
    uVar7 = puVar1[1];
    iVar3 = FUN_0035ceb4(param_1,lVar6,uVar7 + ((ulong)*(uint *)(lVar6 + 0x18) & 0x7fffffff) * 8 + 8
                        );
    if (iVar3 == 1) {
      while (*puVar1 < (ulong)*(uint *)(param_2 + 0x20)) {
        puVar4 = (ulong *)FUN_003586b0(param_1 + 0x30,*(undefined4 *)(lVar6 + 0x1c),
                                       *(undefined8 *)(param_1 + 0x10),param_2);
        iVar3 = FUN_0035ceb4(param_1,lVar6,
                             puVar4 + ((ulong)*(uint *)(*(long *)(param_2 + 0x10) + 0x18) &
                                      0x7fffffff) + 1,0);
        if (iVar3 != 1) {
          FUN_003584cc(*(undefined8 *)(param_1 + 0x10),param_2,puVar4);
          FUN_003585b8(param_1 + 0x30,puVar4);
          if (iVar3 != 0) {
            return iVar3;
          }
          break;
        }
        *puVar4 = puVar1[1];
        *puVar1 = *puVar1 + 1;
        puVar1[1] = (ulong)puVar4;
      }
    }
    else {
      FUN_003584cc(*(undefined8 *)(param_1 + 0x10),param_2,uVar7);
      FUN_0035be08(puVar1);
      FUN_003585b8(param_1 + 0x30,uVar7);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(ulong *)(param_3 + lVar5) < (ulong)*(uint *)(param_2 + 0x1c)) {
        return 0;
      }
    }
    if (*(long *)(param_3 + lVar5) == 0) {
      return 1;
    }
LAB_0035bfe8:
    FUN_00358428(param_1 + 0x10,param_2,puVar1[1]);
    return 1;
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0035ce10(param_1,param_2,puVar1);
    if (iVar3 != 1) {
      return iVar3;
    }
    while (*puVar1 < (ulong)*(uint *)(param_2 + 0x20)) {
      puVar4 = (ulong *)FUN_003586b0(param_1 + 0x30,*(undefined4 *)(lVar6 + 0x1c),
                                     *(undefined8 *)(param_1 + 0x10),param_2);
      iVar3 = FUN_0035c1e8(param_1,lVar6,
                           puVar4 + ((ulong)*(uint *)(*(long *)(param_2 + 0x10) + 0x18) & 0x7fffffff
                                    ) + 1,0);
      if (iVar3 == 1) {
        *puVar4 = puVar1[1];
        *puVar1 = *puVar1 + 1;
        puVar1[1] = (ulong)puVar4;
      }
      else {
        FUN_003584cc(*(undefined8 *)(param_1 + 0x10),param_2,puVar4);
        FUN_003585b8(param_1 + 0x30,puVar4);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = FUN_0035ce10(param_1,param_2,puVar1);
        if (iVar3 != 1) {
          return iVar3;
        }
      }
    }
    goto LAB_0035bfe8;
  }
  if (iVar3 != 2) {
    FUN_003582e8();
    FUN_003582ec();
    _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x35beb0);
    (*pcVar2)();
  }
  if (*(ulong *)(param_3 + lVar5) < (ulong)*(uint *)(param_2 + 0x20)) {
    puVar4 = (ulong *)FUN_003586b0(param_1 + 0x30,*(undefined4 *)(lVar6 + 0x1c),
                                   *(undefined8 *)(param_1 + 0x10),param_2);
    iVar3 = FUN_0035ceb4(param_1,lVar6,
                         puVar4 + ((ulong)*(uint *)(*(long *)(param_2 + 0x10) + 0x18) & 0x7fffffff)
                                  + 1,0);
    if (iVar3 == 1) {
      *puVar4 = puVar1[1];
      lVar6 = *(long *)(param_3 + lVar5);
      puVar1[1] = (ulong)puVar4;
      *(long *)(param_3 + lVar5) = lVar6 + 1;
      goto LAB_0035c188;
    }
    FUN_003584cc(*(undefined8 *)(param_1 + 0x10),param_2,puVar4);
    FUN_003585b8(param_1 + 0x30,puVar4);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  while( true ) {
    if (*puVar1 == 0) {
      return 0;
    }
    uVar7 = puVar1[1];
    iVar3 = FUN_0035ceb4(param_1,lVar6,
                         uVar7 + ((ulong)*(uint *)(*(long *)(param_2 + 0x10) + 0x18) & 0x7fffffff) *
                                 8 + 8,1);
    if (iVar3 == 1) break;
    FUN_003584cc(*(undefined8 *)(param_1 + 0x10),param_2,uVar7);
    FUN_0035be08(puVar1);
    FUN_003585b8(param_1 + 0x30,uVar7);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(long *)(param_3 + lVar5) == 0) {
    return 1;
  }
  puVar4 = (ulong *)puVar1[1];
LAB_0035c188:
  FUN_00358428(param_1 + 0x10,param_2,puVar4);
  return 1;
}

