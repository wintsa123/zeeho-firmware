// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x2f88 处的操作。
// rea decompile_all
// name: FUN_00105098
// address: 0x105098
// body: available
// range: 0x105098-0x1055c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

Elf64_Ehdr * FUN_00105098(long param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  Elf64_Ehdr *pEVar5;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar3 = FUN_0012c820(param_1,&DAT_00147184,&local_10,0xc);
  if (iVar3 != 0xc) {
    *(undefined4 *)(param_1 + 0x2f88) = 8;
    return (Elf64_Ehdr *)0x0;
  }
  if ((local_10 == 0x46464952 || local_10 == 0x58464952) && (local_8 == 0x45564157)) {
    return (Elf64_Ehdr *)0x10000;
  }
  if (local_10 == 0x4d524f46) {
    if (local_8 == 0x46464941 || local_8 == 0x43464941) {
      return (Elf64_Ehdr *)0x20000;
    }
    uVar4 = 0x60000;
    if (local_8 != 0x58565338 && local_8 != 0x56533631) {
      uVar4 = 0;
    }
    return (Elf64_Ehdr *)(ulong)uVar4;
  }
  if (local_10 == 0x646e732e || local_10 == 0x2e736e64) {
    return (Elf64_Ehdr *)0x30000;
  }
  if (local_10 == 0x20706166 || local_10 == 0x66617020) {
    return (Elf64_Ehdr *)0x50000;
  }
  if (local_10 == 0x5453494e) {
    return (Elf64_Ehdr *)0x70000;
  }
  if ((local_10 == 0x61657243) && (local_c == 0x65766974)) {
    return (Elf64_Ehdr *)0x80000;
  }
  if (((local_10 & 0xfff8ffff) == 0xa364) || ((local_10 & 0xfffff8ff) == 0x64a30000)) {
    return (Elf64_Ehdr *)0xa0000;
  }
  if (local_10 == 0x66666972) {
    return (Elf64_Ehdr *)0xb0000;
  }
  if (local_10 == 0xe8030000) {
    if (local_c != 0x1000000) goto LAB_0010537c;
    bVar2 = local_8 == 0x1000000;
  }
  else {
    if (local_10 != 0) {
      if (local_10 == 0x4c54414d) {
        if (local_c == 0x35204241) {
          return (Elf64_Ehdr *)0xd0000;
        }
      }
      else {
        if (local_10 == 0x31465650) {
          return (Elf64_Ehdr *)0xe0000;
        }
        if (local_10 == 0x65747845) {
          if ((local_c == 0x6465646e) && (local_8 == 0x736e4920)) {
            return (Elf64_Ehdr *)0xf0000;
          }
        }
        else if (local_10 == 0x66666163) {
          if (local_8 == 0x63736564) {
            return (Elf64_Ehdr *)0x180000;
          }
        }
        else {
          if (local_10 == 0x5367674f) {
            return (Elf64_Ehdr *)0x200000;
          }
          if (local_10 == 0x77614c41) {
            if ((local_c == 0x6e756f53) && (local_8 == 0x6c694664)) {
              return (Elf64_Ehdr *)0x190000;
            }
          }
          else if (((local_10 == 0x6d616944) && (local_c == 0x57646e6f)) && (local_8 == 0x20657261))
          {
            return (Elf64_Ehdr *)0x4040000;
          }
        }
      }
      goto LAB_0010537c;
    }
    if (local_c != 1) goto LAB_0010537c;
    bVar2 = local_8 == 1;
  }
  if (bVar2) {
    return (Elf64_Ehdr *)0xc0000;
  }
LAB_0010537c:
  if (local_10 == 0x39384d4c || local_10 == 0x3335) {
    return (Elf64_Ehdr *)0x4030000;
  }
  if ((local_10 & 0xff80ffff) == 0x1007ef0) {
    return (Elf64_Ehdr *)0x110000;
  }
  if ((local_10 & 0xffff) == 0x401) {
    return (Elf64_Ehdr *)0x210000;
  }
  if (local_10 == 0x20544143) {
    if (local_8 == 0x32584552) {
      return (Elf64_Ehdr *)0x40d0000;
    }
  }
  else if ((local_10 == 0x75b22630) && (local_c == 0x11cf668e)) {
    return (Elf64_Ehdr *)0x0;
  }
  if ((local_8 == 0x200) &&
     (uVar4 = (local_10 & 0xff00ff00) >> 8 | (local_10 & 0xff00ff) << 8,
     *(long *)(param_1 + 0x3018) == ((ulong)(uVar4 >> 0x10 | uVar4 << 0x10) + 6) * 2)) {
    return &Elf64_Ehdr_00100000;
  }
  if (local_10 == 0x43614c66) {
    return (Elf64_Ehdr *)0x170000;
  }
  if (local_10 == 0x54494232) {
    return (Elf64_Ehdr *)&DAT_00120000;
  }
  if (local_10 == 0x34364652) {
    if (local_8 == 0x45564157) {
      return (Elf64_Ehdr *)0x220000;
    }
  }
  else {
    if (local_10 == 0x3334449) {
      FUN_0012b2d0(param_1,"Found \'ID3\' marker.\n");
      iVar3 = FUN_00140564(param_1);
      if (iVar3 == 0) {
        return (Elf64_Ehdr *)0x0;
      }
      pEVar5 = (Elf64_Ehdr *)FUN_00105098(param_1);
      return pEVar5;
    }
    if ((local_10 == 0x4e554f53) && (local_c == 0x41532044)) {
      return (Elf64_Ehdr *)0x0;
    }
  }
  if (((local_10 != 0x30385953 && local_10 != 0x35385953) && (local_10 != 0x676b6a61)) &&
     (0 < *(long *)(param_1 + 0x3018))) {
    *(undefined4 *)(param_1 + 0x242c) = 0x10;
    uVar1 = *(undefined4 *)(param_1 + 0x2f88);
    iVar3 = FUN_0012e608(param_1);
    if (iVar3 == 0) {
      FUN_0012b2d0(param_1,"Resource fork : %s\n",param_1 + 0x1220);
      return (Elf64_Ehdr *)&DAT_00160000;
    }
    *(undefined4 *)(param_1 + 0x2f88) = uVar1;
  }
  return (Elf64_Ehdr *)0x0;
}

