// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00a8af14
// address: 0xa8af14
// body: available
// range: 0xa8af14-0xa8b1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8af14(long param_1,ulong param_2)

{
  long *plVar1;
  uint *puVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  
  lVar16 = *(long *)(param_2 + 8);
  puVar10 = *(uint **)(lVar16 + 0x28);
  puVar2 = puVar10 + (ulong)*(uint *)(lVar16 + 0x30) * 8;
  if (puVar10 == puVar2) {
    return;
  }
  plVar1 = (long *)(param_1 + 0x928);
  do {
    while (((char)*puVar10 != '\0' || ((*puVar10 & 0x30000000) != 0))) {
LAB_00a8af8c:
      puVar10 = puVar10 + 8;
      if (puVar2 == puVar10) {
        return;
      }
    }
    if ((*puVar10 & 0x1000000) == 0) {
      if (*(char *)(param_1 + 0x3c2) == '\0') goto LAB_00a8b120;
      uVar14 = puVar10[1];
      if (-1 < (int)uVar14) goto LAB_00a8af8c;
      pcVar11 = *(char **)(lVar16 + 0x28);
      pcVar3 = pcVar11 + (ulong)*(uint *)(lVar16 + 0x30) * 0x20;
      for (; pcVar11 != pcVar3; pcVar11 = pcVar11 + 0x20) {
        while (((*pcVar11 != '\0' || (bVar6 = pcVar11[3], (bVar6 & 1) == 0)) ||
               (*(uint *)(pcVar11 + 4) != uVar14))) {
          pcVar11 = pcVar11 + 0x20;
          if (pcVar3 == pcVar11) goto LAB_00a8b018;
        }
        if ((bVar6 & bVar6 >> 2 & 1) == 0) goto LAB_00a8af8c;
      }
LAB_00a8b018:
      uVar15 = (ulong)(uVar14 & 0x7fffffff);
      auVar17 = FUN_00a8ae90(plVar1,uVar15);
      bVar7 = plVar1 != auVar17._0_8_;
      uVar13 = auVar17._8_8_ & 0xffffffff;
      if ((bVar7) || (auVar17._8_4_ != -1)) {
        lVar12 = (auVar17._8_8_ & 0xffffffff) * 0x18;
        do {
          lVar12 = *auVar17._0_8_ + lVar12;
          if (param_2 == *(ulong *)(lVar12 + 8)) {
            if ((bVar7) || ((int)uVar13 != -1)) goto LAB_00a8af8c;
            break;
          }
          uVar9 = *(uint *)(lVar12 + 0x14);
          uVar13 = (ulong)uVar9;
          lVar12 = (ulong)uVar9 * 0x18;
        } while ((uVar9 != 0xffffffff) || (bVar7));
      }
      auVar17 = FUN_00a8ae90(plVar1,uVar15);
      if (*(int *)(param_1 + 0xa0c) == 0) {
        uVar9 = *(uint *)(param_1 + 0x930);
        if (*(uint *)(param_1 + 0x934) <= uVar9) {
          FUN_00ffe354(plVar1,param_1 + 0x938,0,0x18);
          uVar9 = *(uint *)(param_1 + 0x930);
        }
        puVar4 = (ulong *)(*(long *)(param_1 + 0x928) + (ulong)uVar9 * 0x18);
        puVar4[2] = 0xffffffffffffffff;
        *puVar4 = (ulong)uVar14;
        puVar4[1] = param_2;
        uVar9 = *(uint *)(param_1 + 0x930);
        *(uint *)(param_1 + 0x930) = uVar9 + 1;
        lVar12 = (ulong)uVar9 * 0x18;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0xa08);
        lVar12 = (ulong)uVar9 * 0x18;
        lVar8 = *(long *)(param_1 + 0x928) + lVar12;
        uVar5 = *(undefined4 *)(lVar8 + 0x14);
        *(uint *)(*(long *)(param_1 + 0x928) + lVar12) = uVar14;
        *(undefined4 *)(lVar8 + 4) = 0;
        *(ulong *)(lVar8 + 8) = param_2;
        *(undefined4 *)(lVar8 + 0x10) = 0xffffffff;
        *(undefined4 *)(lVar8 + 0x14) = 0xffffffff;
        *(undefined4 *)(param_1 + 0xa08) = uVar5;
        *(int *)(param_1 + 0xa0c) = *(int *)(param_1 + 0xa0c) + -1;
      }
      if ((plVar1 == auVar17._0_8_) && (auVar17._8_4_ == -1)) {
        *(char *)(*(long *)(param_1 + 0x9f8) + uVar15) = (char)uVar9;
        *(uint *)(*(long *)(param_1 + 0x928) + lVar12 + 0x10) = uVar9;
      }
      else {
        lVar8 = (auVar17._8_8_ & 0xffffffff) * 0x18;
        uVar14 = *(uint *)(*auVar17._0_8_ + lVar8 + 0x10);
        *(uint *)(*(long *)(param_1 + 0x928) + (ulong)uVar14 * 0x18 + 0x14) = uVar9;
        *(uint *)(*(long *)(param_1 + 0x928) + lVar8 + 0x10) = uVar9;
        *(uint *)(*(long *)(param_1 + 0x928) + lVar12 + 0x10) = uVar14;
      }
      goto LAB_00a8af8c;
    }
    if (((*puVar10 >> 8 & 0xfff) == 0) || (*(char *)(param_1 + 0x3c2) != '\0')) goto LAB_00a8af8c;
LAB_00a8b120:
    uVar14 = puVar10[1];
    if ((int)uVar14 < 0) goto LAB_00a8b018;
    puVar10 = puVar10 + 8;
    if (puVar2 == puVar10) {
      return;
    }
  } while( true );
}

