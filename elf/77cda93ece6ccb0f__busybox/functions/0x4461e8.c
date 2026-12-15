// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_004461e8
// address: 0x4461e8
// body: available
// range: 0x4461e8-0x4462e3 inclusive
// range: 0x4462e8-0x446373 inclusive
// range: 0x446378-0x4463f3 inclusive
// range: 0x4463f8-0x446897 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004461e8(int param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong *local_28;
  ulong local_20 [4];
  
  if (param_1 == 0x22) {
    iVar1 = FUN_004025d0(0xb,local_20);
    if (iVar1 == 0) {
      return local_20[0];
    }
    iVar1 = FUN_0045ea68("/proc/sys/kernel/rtsig-max",0);
    if (iVar1 == -1) {
      return 0xffffffffffffffff;
    }
  }
  else {
    if (0x22 < param_1) {
      if (0x89 < param_1) {
        if (param_1 < 0x8c) {
          CallSupervisor(0);
          return -(ulong)(0xfffff000 < (param_1 != 0x8a) + 2) | 0x31069;
        }
        if (param_1 == 0x95) {
          CallSupervisor(0);
          return 0x31069;
        }
      }
      goto LAB_00446338;
    }
    if (param_1 == 0) {
      iVar1 = FUN_004025d0(3,local_20);
      if (iVar1 != 0) {
        return 0x20000;
      }
      uVar3 = local_20[0] >> 2;
      if (local_20[0] < 0x80000) {
        uVar3 = 0x20000;
      }
      return uVar3;
    }
    if (param_1 != 3) goto LAB_00446338;
    iVar1 = FUN_0045ea68("/proc/sys/kernel/ngroups_max",0);
    if (iVar1 == -1) {
      return 0x10000;
    }
  }
  lVar4 = tpidr_el0;
  do {
    iVar2 = FUN_00402410(iVar1,local_20,0x1f);
    lVar5 = (long)iVar2;
    if (lVar5 != -1) break;
  } while (*(int *)((undefined *)0x80 + lVar4) == 4);
  CallSupervisor(0);
  if (0 < lVar5) {
    *(undefined1 *)((long)local_20 + lVar5) = 0;
    uVar3 = FUN_0041ba88(0x39,local_20,&local_28,10);
    if ((local_28 != local_20) && ((char)*local_28 == '\0' || (char)*local_28 == '\n')) {
      return uVar3;
    }
  }
LAB_00446338:
  switch(param_1) {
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
  case 0x60:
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
    uVar3 = 0xffffffffffffffff;
    break;
  case 1:
    uVar3 = FUN_0045e740();
    break;
  case 2:
    iVar1 = FUN_004626c0();
    uVar3 = (ulong)iVar1;
    break;
  case 3:
    uVar3 = 0x10000;
    break;
  case 4:
    iVar1 = FUN_004601b8();
    uVar3 = (ulong)iVar1;
    break;
  case 5:
    uVar3 = 0x10;
    break;
  case 6:
    lVar4 = FUN_0043d1a8();
    uVar3 = 6;
    if (6 < lVar4) {
      uVar3 = FUN_0043d1a8();
    }
    break;
  case 7:
    uVar3 = 1;
    break;
  case 8:
    uVar3 = 1;
    break;
  case 9:
    uVar3 = 0x31069;
    break;
  case 10:
    uVar3 = 0x31069;
    break;
  case 0xb:
    uVar3 = 0x31069;
    break;
  case 0xc:
    uVar3 = 0x31069;
    break;
  case 0xd:
    uVar3 = 0x31069;
    break;
  case 0xe:
    uVar3 = 0x31069;
    break;
  case 0xf:
    uVar3 = 0x31069;
    break;
  case 0x10:
    uVar3 = 0x31069;
    break;
  case 0x11:
    uVar3 = 0x31069;
    break;
  case 0x12:
    uVar3 = 0x31069;
    break;
  case 0x13:
    uVar3 = 0x31069;
    break;
  case 0x14:
    uVar3 = 0x31069;
    break;
  case 0x15:
    uVar3 = 0x31069;
    break;
  case 0x16:
    uVar3 = 0x31069;
    break;
  case 0x19:
    uVar3 = 0x14;
    break;
  case 0x1a:
    uVar3 = 0x7fffffff;
    break;
  case 0x1c:
    uVar3 = 0x8000;
    break;
  case 0x1d:
    uVar3 = 0x31069;
    break;
  case 0x1e:
    iVar1 = FUN_00460180();
    uVar3 = (ulong)iVar1;
    break;
  case 0x1f:
    uVar3 = 0x20;
    break;
  case 0x21:
    uVar3 = 0x7fffffff;
    break;
  case 0x24:
    uVar3 = 99;
    break;
  case 0x25:
    uVar3 = 0x800;
    break;
  case 0x26:
    uVar3 = 99;
    break;
  case 0x27:
    uVar3 = 1000;
    break;
  case 0x28:
    uVar3 = 0xff;
    break;
  default:
    lVar4 = tpidr_el0;
    uVar3 = 0xffffffffffffffff;
    *(undefined4 *)((undefined *)0x80 + lVar4) = 0x16;
    break;
  case 0x2a:
    uVar3 = 0x20;
    break;
  case 0x2b:
    uVar3 = 0x800;
    break;
  case 0x2c:
    uVar3 = 0x7fff;
    break;
  case 0x2d:
    uVar3 = 0x800;
    break;
  case 0x2e:
    uVar3 = 0x31069;
    break;
  case 0x2f:
    uVar3 = 0x31069;
    break;
  case 0x30:
    uVar3 = 0x31069;
    break;
  case 0x33:
    uVar3 = 0x31069;
    break;
  case 0x34:
    uVar3 = 0x31069;
    break;
  case 0x3c:
    uVar3 = 0x400;
    break;
  case 0x43:
    uVar3 = 0x31069;
    break;
  case 0x44:
    uVar3 = 0x31069;
    break;
  case 0x45:
    uVar3 = 0x400;
    break;
  case 0x46:
    uVar3 = 0x400;
    break;
  case 0x47:
    uVar3 = 0x100;
    break;
  case 0x48:
    uVar3 = 0x20;
    break;
  case 0x49:
    uVar3 = 4;
    break;
  case 0x4a:
    uVar3 = 0x400;
    break;
  case 0x4b:
    uVar3 = 0x20000;
    break;
  case 0x4d:
    uVar3 = 0x31069;
    break;
  case 0x4e:
    uVar3 = 0x31069;
    break;
  case 0x4f:
    uVar3 = 0x31069;
    break;
  case 0x50:
    uVar3 = 0x31069;
    break;
  case 0x51:
    uVar3 = 0x31069;
    break;
  case 0x52:
    uVar3 = 0x31069;
    break;
  case 0x53:
    iVar1 = FUN_004625d8();
    uVar3 = (ulong)iVar1;
    break;
  case 0x54:
    iVar1 = FUN_00462328();
    uVar3 = (ulong)iVar1;
    break;
  case 0x55:
    uVar3 = FUN_004626a0();
    break;
  case 0x56:
    uVar3 = FUN_004626b0();
    break;
  case 0x57:
    uVar3 = 0x7fffffff;
    break;
  case 0x58:
    uVar3 = 0x2000;
    break;
  case 0x59:
    uVar3 = 700;
    break;
  case 0x5a:
    uVar3 = 4;
    break;
  case 0x5b:
    uVar3 = 1;
    break;
  case 0x5c:
    uVar3 = 1;
    break;
  case 0x5d:
    uVar3 = 1;
    break;
  case 0x5e:
    uVar3 = 1;
    break;
  case 0x5f:
    uVar3 = 0x31069;
    break;
  case 0x62:
    uVar3 = 1;
    break;
  case 99:
    uVar3 = 1;
    break;
  case 100:
    uVar3 = 1;
    break;
  case 0x65:
    uVar3 = 8;
    break;
  case 0x66:
    uVar3 = 0xff;
    break;
  case 0x67:
    uVar3 = 0;
    break;
  case 0x68:
    uVar3 = 0x7fffffff;
    break;
  case 0x69:
    uVar3 = 0xffffffff80000000;
    break;
  case 0x6a:
    uVar3 = 0x40;
    break;
  case 0x6b:
    uVar3 = 0x20;
    break;
  case 0x6c:
    uVar3 = 0x10;
    break;
  case 0x6d:
    uVar3 = 0x14;
    break;
  case 0x6e:
    uVar3 = 0x7fff;
    break;
  case 0x6f:
    uVar3 = 0x7f;
    break;
  case 0x70:
    uVar3 = 0xffffffffffffff80;
    break;
  case 0x71:
    uVar3 = 0x7fff;
    break;
  case 0x72:
    uVar3 = 0xffffffffffff8000;
    break;
  case 0x73:
    uVar3 = 0xff;
    break;
  case 0x74:
    uVar3 = 0xffffffff;
    break;
  case 0x76:
    uVar3 = 0xffff;
    break;
  case 0x77:
    uVar3 = 0x1000;
    break;
  case 0x78:
    uVar3 = 0x800;
    break;
  case 0x79:
    uVar3 = 0x7fffffff;
    break;
  case 0x7a:
    uVar3 = 0x7fffffff;
    break;
  case 0x7b:
    uVar3 = 0x7fffffff;
    break;
  case 0x7c:
    uVar3 = 0x7fffffff;
    break;
  case 0x7f:
    uVar3 = 1;
    break;
  case 0x81:
    uVar3 = 1;
    break;
  case 0x82:
    uVar3 = 1;
    break;
  case 0x83:
    uVar3 = 1;
    break;
  case 0x84:
    uVar3 = 0x31069;
    break;
  case 0x85:
    uVar3 = 0x31069;
    break;
  case 0x89:
    uVar3 = 0x31069;
    break;
  case 0x99:
    uVar3 = 0x31069;
    break;
  case 0x9a:
    uVar3 = 0x31069;
    break;
  case 0x9b:
    uVar3 = 1;
    break;
  case 0x9d:
    uVar3 = 1;
    break;
  case 0x9f:
    uVar3 = 0x31069;
    break;
  case 0xa4:
    uVar3 = 0x31069;
    break;
  case 0xb2:
    uVar3 = 1;
    break;
  case 0xb4:
    uVar3 = 0x40;
    break;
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
    uVar3 = 0;
    break;
  case 0xeb:
    uVar3 = 0x31069;
    break;
  case 0xec:
    uVar3 = 0x31069;
    break;
  case 0xef:
    uVar3 = 1;
  }
  return uVar3;
}

