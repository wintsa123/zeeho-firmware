// 功能：功能未能确认；可见对 fstatfs64、fstatvfs64 的调用。
// rea decompile_all
// name: fpathconf
// address: 0x19f558
// body: available
// range: 0x19f558-0x19f7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long fpathconf(int __fd,int __name)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  statfs64 local_80;
  
  if (__name == 6) {
    iVar3 = fstatfs64(__fd,&local_80);
    lVar4 = FUN_0019ef70(iVar3,&local_80);
    return lVar4;
  }
  if (__name < 7) {
    if (__name == 0) {
      iVar3 = fstatfs64(__fd,&local_80);
      lVar4 = FUN_0019ec18(iVar3,&local_80,0,__fd);
      return lVar4;
    }
  }
  else {
    if (__name == 0xd) {
      iVar3 = fstatfs64(__fd,&local_80);
      lVar4 = FUN_0019ed60(iVar3,&local_80);
      return lVar4;
    }
    if (__name == 0x14) {
      iVar3 = fstatfs64(__fd,&local_80);
      lVar4 = FUN_0019ee98(iVar3,&local_80);
      return lVar4;
    }
  }
  if (__fd < 0) {
    puVar2 = PTR_00246e40;
    lVar4 = tpidr_el0;
    local_80.f_bsize = 0xffffffffffffffff;
    *(undefined4 *)(puVar2 + lVar4) = 9;
  }
  else {
    switch(__name) {
    case 0:
    case 9:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x13:
      local_80.f_bsize = 0xffffffffffffffff;
      break;
    case 1:
    case 2:
      local_80.f_bsize = 0xff;
      break;
    case 3:
      lVar4 = tpidr_el0;
      puVar2 = PTR_00246e40;
      uVar1 = *(undefined4 *)(puVar2 + lVar4);
      iVar3 = fstatvfs64(__fd,(statvfs64 *)&local_80);
      if (iVar3 < 0) {
        if (*(int *)(puVar2 + lVar4) == 0x26) {
          *(undefined4 *)(puVar2 + lVar4) = uVar1;
          local_80.f_bsize = 0xff;
        }
        else {
          local_80.f_bsize = 0xffffffffffffffff;
          if (*(int *)(puVar2 + lVar4) == 0x13) {
            *(undefined4 *)(puVar2 + lVar4) = 0x16;
          }
        }
      }
      else {
        local_80.f_bsize = local_80.f_flags;
      }
      break;
    case 4:
    case 5:
      local_80.f_bsize = 0x1000;
      break;
    default:
      puVar2 = PTR_00246e40;
      lVar4 = tpidr_el0;
      local_80.f_bsize = 0xffffffffffffffff;
      *(undefined4 *)(puVar2 + lVar4) = 0x16;
      break;
    case 7:
    case 0x14:
      local_80.f_bsize = 1;
      break;
    case 8:
      local_80.f_bsize = 0;
      break;
    case 10:
      iVar3 = __fxstat(0,__fd,(stat *)&local_80);
      local_80.f_bsize = 0xffffffffffffffff;
      if ((-1 < iVar3) &&
         (local_80.f_bsize = 0xffffffffffffffff,
         (((uint)local_80.f_blocks & 0xf000) - 0x6000 & 0xffffdfff) == 0)) {
        local_80.f_bsize = 1;
      }
      break;
    case 0xd:
      local_80.f_bsize = 0x20;
      break;
    case 0x10:
      iVar3 = fstatvfs64(__fd,(statvfs64 *)&local_80);
      if (iVar3 < 0) {
        local_80.f_type = 0xffffffffffffffff;
      }
      local_80.f_bsize = local_80.f_type;
      break;
    case 0x11:
    case 0x12:
      iVar3 = fstatvfs64(__fd,(statvfs64 *)&local_80);
      if (iVar3 < 0) {
        local_80.f_bsize = 0xffffffffffffffff;
      }
    }
  }
  return local_80.f_bsize;
}

