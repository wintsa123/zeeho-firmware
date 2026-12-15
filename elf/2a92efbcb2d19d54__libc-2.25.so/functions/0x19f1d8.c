// 功能：功能未能确认；可见对 getrlimit、CallSupervisor 的调用。
// rea decompile_all
// name: sysconf
// address: 0x19f1d8
// body: available
// range: 0x19f1d8-0x19f553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019f220) */
/* WARNING: Removing unreachable block (ram,0x0019f228) */
/* WARNING: Removing unreachable block (ram,0x0019f248) */
/* WARNING: Removing unreachable block (ram,0x0019f360) */
/* WARNING: Removing unreachable block (ram,0x0019f370) */
/* WARNING: Removing unreachable block (ram,0x0019f268) */
/* WARNING: Removing unreachable block (ram,0x0019f304) */
/* WARNING: Removing unreachable block (ram,0x0019f328) */
/* WARNING: Removing unreachable block (ram,0x0019f334) */
/* WARNING: Removing unreachable block (ram,0x0019f338) */
/* WARNING: Removing unreachable block (ram,0x0019f33c) */
/* WARNING: Removing unreachable block (ram,0x0019f27c) */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

long sysconf(int __name)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  rlimit local_20 [2];
  
  if (__name == 0x22) {
    iVar3 = getrlimit(__RLIMIT_SIGPENDING,local_20);
    if (iVar3 == 0) {
      return local_20[0].rlim_cur;
    }
  }
  else {
    if (0x22 < __name) {
      if (0x89 < __name) {
        if (__name < 0x8c) {
          uVar2 = (__name != 0x8a) + 2;
        }
        else {
          if (__name != 0x95) goto LAB_0019f2ec;
          uVar2 = 1;
        }
        CallSupervisor(0);
        lVar6 = 0x31069;
        if (0xfffff000 < uVar2) {
          lVar6 = -1;
        }
        return lVar6;
      }
      goto LAB_0019f2ec;
    }
    if (__name == 0) {
      iVar3 = getrlimit(RLIMIT_STACK,local_20);
      if (iVar3 != 0) {
        return 0x20000;
      }
      uVar4 = local_20[0].rlim_cur >> 2;
      if (local_20[0].rlim_cur < 0x80000) {
        uVar4 = 0x20000;
      }
      return uVar4;
    }
    if (__name != 3) goto LAB_0019f2ec;
  }
  CallSupervisor(0);
  puVar1 = PTR_00246e40;
  lVar6 = tpidr_el0;
  *(undefined4 *)(puVar1 + lVar6) = 100;
LAB_0019f2ec:
  switch(__name) {
  case 0:
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x20:
  case 0x22:
  case 0x23:
  case 0x31:
  case 0x32:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x4c:
  case 0x61:
  case 0x75:
  case 0x7d:
  case 0x7e:
  case 0x80:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x9c:
  case 0x9e:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb3:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xed:
  case 0xee:
  case 0xf0:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
    lVar6 = -1;
    break;
  case 1:
    lVar6 = FUN_001bc450();
    break;
  case 2:
    iVar3 = FUN_001c8f48();
    lVar6 = (long)iVar3;
    break;
  case 3:
    lVar6 = 0x10000;
    break;
  case 4:
    iVar3 = getdtablesize();
    lVar6 = (long)iVar3;
    break;
  case 5:
  case 0x6c:
    lVar6 = 0x10;
    break;
  case 6:
    lVar5 = FUN_0018ee00();
    lVar6 = 6;
    if (6 < lVar5) {
      lVar6 = FUN_0018ee00();
    }
    break;
  case 7:
  case 8:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x62:
  case 99:
  case 100:
  case 0x7f:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x9b:
  case 0x9d:
  case 0xb2:
  case 0xef:
    lVar6 = 1;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x33:
  case 0x34:
  case 0x43:
  case 0x44:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x5f:
  case 0x60:
  case 0x84:
  case 0x85:
  case 0x89:
  case 0x99:
  case 0x9a:
  case 0x9f:
  case 0xa4:
  case 0xeb:
  case 0xec:
    return 0x31069;
  case 0x19:
  case 0x6d:
    lVar6 = 0x14;
    break;
  case 0x1a:
  case 0x21:
  case 0x57:
  case 0x68:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
    lVar6 = 0x7fffffff;
    break;
  case 0x1c:
    lVar6 = 0x8000;
    break;
  case 0x1e:
    iVar3 = getpagesize();
    lVar6 = (long)iVar3;
    break;
  case 0x1f:
  case 0x2a:
  case 0x48:
  case 0x6b:
    lVar6 = 0x20;
    break;
  case 0x24:
  case 0x26:
    lVar6 = 99;
    break;
  case 0x25:
  case 0x2b:
  case 0x2d:
  case 0x78:
    lVar6 = 0x800;
    break;
  case 0x27:
    lVar6 = 1000;
    break;
  case 0x28:
  case 0x66:
  case 0x73:
    lVar6 = 0xff;
    break;
  default:
    puVar1 = PTR_00246e40;
    lVar5 = tpidr_el0;
    lVar6 = -1;
    *(undefined4 *)(puVar1 + lVar5) = 0x16;
    break;
  case 0x2c:
  case 0x6e:
  case 0x71:
    lVar6 = 0x7fff;
    break;
  case 0x3c:
  case 0x45:
  case 0x46:
  case 0x4a:
    lVar6 = 0x400;
    break;
  case 0x47:
    lVar6 = 0x100;
    break;
  case 0x49:
  case 0x5a:
    lVar6 = 4;
    break;
  case 0x4b:
    lVar6 = 0x20000;
    break;
  case 0x53:
    iVar3 = get_nprocs_conf();
    lVar6 = (long)iVar3;
    break;
  case 0x54:
    iVar3 = get_nprocs();
    lVar6 = (long)iVar3;
    break;
  case 0x55:
    lVar6 = get_phys_pages();
    break;
  case 0x56:
    lVar6 = get_avphys_pages();
    break;
  case 0x58:
    lVar6 = 0x2000;
    break;
  case 0x59:
    lVar6 = 700;
    break;
  case 0x65:
    lVar6 = 8;
    break;
  case 0x67:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
    lVar6 = 0;
    break;
  case 0x69:
    lVar6 = -0x80000000;
    break;
  case 0x6a:
  case 0xb4:
    lVar6 = 0x40;
    break;
  case 0x6f:
    lVar6 = 0x7f;
    break;
  case 0x70:
    lVar6 = -0x80;
    break;
  case 0x72:
    lVar6 = -0x8000;
    break;
  case 0x74:
    lVar6 = 0xffffffff;
    break;
  case 0x76:
    lVar6 = 0xffff;
    break;
  case 0x77:
    lVar6 = 0x1000;
  }
  return lVar6;
}

