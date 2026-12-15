// 功能：功能未能确认；可见对 statfs64、statvfs 的调用。
// rea decompile_all
// name: FUN_0019ef9c
// address: 0x19ef9c
// body: available
// range: 0x19ef9c-0x19ef9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__dev_t FUN_0019ef9c(char *param_1,int param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  statfs sStack_80;
  
  if (param_2 == 6) {
    iVar4 = statfs64(param_1,&sStack_80);
    uVar5 = FUN_0019ef70(iVar4,&sStack_80);
    return uVar5;
  }
  if (param_2 < 7) {
    if (param_2 == 0) {
      iVar4 = statfs64(param_1,&sStack_80);
      uVar5 = FUN_0019ec18(iVar4,&sStack_80,param_1,0xffffffff);
      return uVar5;
    }
  }
  else {
    if (param_2 == 0xd) {
      iVar4 = statfs64(param_1,&sStack_80);
      uVar5 = FUN_0019ed60(iVar4,&sStack_80);
      return uVar5;
    }
    if (param_2 == 0x14) {
      iVar4 = statfs64(param_1,&sStack_80);
      uVar5 = FUN_0019ee98(iVar4,&sStack_80);
      return uVar5;
    }
  }
  if (*param_1 == '\0') {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    sStack_80.f_bsize = 0xffffffffffffffff;
    *(undefined4 *)(puVar3 + lVar2) = 2;
  }
  else {
    switch(param_2) {
    case 0:
    case 9:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x13:
      sStack_80.f_bsize = 0xffffffffffffffff;
      break;
    case 1:
    case 2:
      sStack_80.f_bsize = 0xff;
      break;
    case 3:
      lVar2 = tpidr_el0;
      puVar3 = PTR_00246e40;
      uVar1 = *(undefined4 *)(puVar3 + lVar2);
      iVar4 = statvfs(param_1,(statvfs64 *)&sStack_80);
      if (iVar4 < 0) {
        sStack_80.f_bsize = 0xffffffffffffffff;
        if (*(int *)(puVar3 + lVar2) == 0x26) {
          *(undefined4 *)(puVar3 + lVar2) = uVar1;
          sStack_80.f_bsize = 0xff;
        }
      }
      else {
        sStack_80.f_bsize = sStack_80.f_flags;
      }
      break;
    case 4:
    case 5:
      sStack_80.f_bsize = 0x1000;
      break;
    default:
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      sStack_80.f_bsize = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + lVar2) = 0x16;
      break;
    case 7:
    case 0x14:
      sStack_80.f_bsize = 1;
      break;
    case 8:
      sStack_80.f_bsize = 0;
      break;
    case 10:
      iVar4 = __xstat(0,param_1,(stat64 *)&sStack_80);
      sStack_80.f_bsize = 0xffffffffffffffff;
      if ((-1 < iVar4) &&
         (sStack_80.f_bsize = 0xffffffffffffffff,
         (((uint)sStack_80.f_blocks & 0xf000) - 0x6000 & 0xffffdfff) == 0)) {
        sStack_80.f_bsize = 1;
      }
      break;
    case 0xd:
      sStack_80.f_bsize = 0x20;
      break;
    case 0x10:
      iVar4 = statvfs(param_1,(statvfs64 *)&sStack_80);
      if (iVar4 < 0) {
        sStack_80.f_type = 0xffffffffffffffff;
      }
      sStack_80.f_bsize = sStack_80.f_type;
      break;
    case 0x11:
    case 0x12:
      iVar4 = statvfs(param_1,(statvfs64 *)&sStack_80);
      if (iVar4 < 0) {
        sStack_80.f_bsize = 0xffffffffffffffff;
      }
    }
  }
  return sStack_80.f_bsize;
}

