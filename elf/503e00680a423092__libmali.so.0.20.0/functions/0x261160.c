// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00261160
// address: 0x261160
// body: available
// range: 0x261160-0x261367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00261160(uint param_1,byte param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined **ppuVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = param_1 & 0xffff0000;
  if (uVar1 == 0x130000) {
    uVar5 = 0x8000;
    goto LAB_0026129c;
  }
  if (uVar1 < 0x130001) {
    if (uVar1 == 0xe0000) {
      uVar5 = 0x200;
      goto LAB_0026129c;
    }
    if (0xe0000 < uVar1) {
      if (uVar1 == 0x110000) {
        uVar5 = 0x2000;
      }
      else {
        uVar5 = 0x4000;
        if ((uVar1 != 0x120000) && (uVar5 = 0x800, uVar1 != 0xf0000)) {
          uVar5 = 0;
        }
      }
      goto LAB_0026129c;
    }
    uVar5 = 0x100;
    if ((uVar1 == 0xc0000) || (uVar5 = 0x400, uVar1 == 0xd0000)) goto LAB_0026129c;
  }
  else {
    if (uVar1 == 0x190000) {
      uVar5 = 0x200000;
      goto LAB_0026129c;
    }
    if (0x190000 < uVar1) {
      if (uVar1 == 0x1b0000) {
        uVar5 = 0x800000;
      }
      else {
        uVar5 = 0x1000000;
        if ((uVar1 != 0x1c0000) && (uVar5 = 0x400000, uVar1 != 0x1a0000)) {
          uVar5 = 0;
        }
      }
      goto LAB_0026129c;
    }
    if (uVar1 == 0x170000) {
      uVar5 = 0x80000;
      goto LAB_0026129c;
    }
    uVar5 = 0x100000;
    if ((uVar1 == 0x180000) || (uVar5 = 0x40000, uVar1 == 0x160000)) goto LAB_0026129c;
  }
  uVar5 = 0;
LAB_0026129c:
  if ((param_1 == 0xd0101) || (param_1 == 0xe0003)) {
    ppuVar4 = &PTR_s_GL_ARM_rgba8_013b6d68;
    iVar6 = 0;
    do {
      if (((((uVar5 & *(uint *)(ppuVar4 + 1)) == 0) ||
           (iVar3 = strcmp(*ppuVar4,"GL_EXT_texture_filter_anisotropic"), iVar3 == 0)) &&
          (*(byte *)((long)ppuVar4 + 0xc) <= param_2)) &&
         (bVar2 = param_3 == iVar6, iVar6 = iVar6 + 1, bVar2)) goto LAB_00261320;
      ppuVar4 = ppuVar4 + 2;
    } while (ppuVar4 != (undefined **)&DAT_013b7398);
  }
  else {
    iVar6 = 0;
    ppuVar4 = &PTR_s_GL_ARM_rgba8_013b6d68;
    do {
      if ((((uVar5 & *(uint *)(ppuVar4 + 1)) == 0) && (*(byte *)((long)ppuVar4 + 0xc) <= param_2))
         && (bVar2 = param_3 == iVar6, iVar6 = iVar6 + 1, bVar2)) {
LAB_00261320:
        return *ppuVar4;
      }
      ppuVar4 = ppuVar4 + 2;
    } while (ppuVar4 != (undefined **)&DAT_013b7398);
  }
  return (undefined *)0x0;
}

