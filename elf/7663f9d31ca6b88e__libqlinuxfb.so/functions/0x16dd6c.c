// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0016dd6c
// address: 0x16dd6c
// body: available
// range: 0x16dd6c-0x16df03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016dd6c(long param_1,int param_2,int param_3,char param_4,undefined8 param_5,
                undefined8 *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *pvVar7;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x10) < 0xc) {
    if (*(long *)(param_1 + 0x18) == 0) {
      *(long *)(param_1 + 0x18) = param_1 + 0x5c8;
      *(undefined4 *)(param_1 + 0x14) = 0xc;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 <= *(int *)(param_1 + 0x10)) {
      if (iVar3 < 0x1745d17) {
        pvVar5 = *(void **)(param_1 + 0x18);
        iVar2 = (iVar3 >> 2) + 4 + iVar3;
        if (iVar2 < iVar3 || 0x1745d17 < iVar2) {
          iVar2 = 0x1745d17;
        }
        if (pvVar5 == (void *)(param_1 + 0x5c8)) {
          pvVar7 = (void *)FUN_0012f138(param_5,0x58,0,(long)iVar2,0,&local_4);
          *(void **)(param_1 + 0x18) = pvVar7;
          if (local_4 == 0) {
            memcpy(pvVar7,pvVar5,0x420);
LAB_0016de94:
            *(int *)(param_1 + 0x14) = iVar2;
            goto LAB_0016ddc0;
          }
        }
        else {
          uVar6 = FUN_0012f138(param_5,0x58,(long)iVar3,(long)iVar2,pvVar5,&local_4);
          *(undefined8 *)(param_1 + 0x18) = uVar6;
          if (local_4 == 0) goto LAB_0016de94;
        }
      }
      else {
        local_4 = 0x40;
      }
      pvVar5 = (void *)0x0;
      goto LAB_0016de10;
    }
  }
LAB_0016ddc0:
  pvVar7 = *(void **)(param_1 + 0x18);
  pvVar5 = (void *)((long)pvVar7 + (long)*(int *)(param_1 + 0x10) * 0x58);
  while (pvVar7 < pvVar5) {
    sVar4 = *(short *)((long)pvVar5 + -0x58);
    if (param_4 == '\0') {
      bVar1 = sVar4 < param_2;
    }
    else {
      bVar1 = param_2 < sVar4;
    }
    if ((bVar1) || ((param_2 == sVar4 && (*(int *)(param_1 + 0x20) == param_3)))) break;
    memcpy(pvVar5,(void *)((long)pvVar5 + -0x58),0x58);
    pvVar5 = (void *)((long)pvVar5 + -0x58);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0016de10:
  *param_6 = pvVar5;
  return local_4;
}

