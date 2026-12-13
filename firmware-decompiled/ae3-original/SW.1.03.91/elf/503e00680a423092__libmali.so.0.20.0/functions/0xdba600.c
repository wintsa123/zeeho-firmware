// 功能：功能未能确认；可见将 1 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00dba600
// address: 0xdba600
// body: available
// range: 0xdba600-0xdbaaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dba600(undefined8 *param_1,long param_2,byte param_3,long *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined1 auVar10 [16];
  uint local_4;
  
  auVar10 = FUN_00f0c9c8();
  if ((param_4 == (long *)0x0) ||
     (cVar5 = FUN_00e331ec(*param_4,auVar10._0_8_,auVar10._8_8_,&local_4), cVar5 == '\0'))
  goto LAB_00dba64c;
  uVar1 = local_4 + 3;
  if (-1 < (int)local_4) {
    uVar1 = local_4;
  }
  if (((int)(uint)*(byte *)(*param_4 + (long)((int)uVar1 >> 2)) >> (local_4 & 3) * 2 & 3U) == 0)
  goto LAB_00dba64c;
  if (local_4 == 0x126) {
    puVar6 = (undefined4 *)&DAT_012ac8a0;
    goto LAB_00dba7b8;
  }
  if (local_4 == 0x1a5) {
    puVar6 = (undefined4 *)&UNK_012ac8b4;
LAB_00dba7a8:
    if (puVar6 == (undefined4 *)&UNK_012acb0c) goto LAB_00dba64c;
  }
  else {
    if (local_4 == 0x2a) {
      puVar6 = (undefined4 *)&UNK_012ac8c8;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x2b) {
      puVar6 = (undefined4 *)&UNK_012ac8dc;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x2c) {
      puVar6 = (undefined4 *)&UNK_012ac8f0;
      goto LAB_00dba7b8;
    }
    if (local_4 == 0x2d) {
      puVar6 = (undefined4 *)&UNK_012ac904;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x2e) {
      puVar6 = (undefined4 *)&UNK_012ac918;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x2f) {
      puVar6 = (undefined4 *)&UNK_012ac92c;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x30) {
      puVar6 = (undefined4 *)&UNK_012ac940;
      goto LAB_00dba7b8;
    }
    if (local_4 == 0x31) {
      puVar6 = (undefined4 *)&UNK_012ac954;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x22) {
      puVar6 = (undefined4 *)&UNK_012ac968;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x23) {
      puVar6 = (undefined4 *)&UNK_012ac97c;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x24) {
      puVar6 = (undefined4 *)&UNK_012ac990;
      goto LAB_00dba7b8;
    }
    if (local_4 == 0x25) {
      puVar6 = (undefined4 *)&UNK_012ac9a4;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x26) {
      puVar6 = (undefined4 *)&UNK_012ac9b8;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x27) {
      puVar6 = (undefined4 *)&UNK_012ac9cc;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x28) {
      puVar6 = (undefined4 *)&UNK_012ac9e0;
      goto LAB_00dba7b8;
    }
    if (local_4 == 0x29) {
      puVar6 = (undefined4 *)&UNK_012ac9f4;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0) {
      puVar6 = (undefined4 *)&UNK_012aca08;
      goto LAB_00dba7a8;
    }
    if (local_4 == 1) {
      puVar6 = (undefined4 *)&UNK_012aca1c;
      goto LAB_00dba7a8;
    }
    if (local_4 == 2) {
      puVar6 = (undefined4 *)&UNK_012aca30;
      goto LAB_00dba7b8;
    }
    if (local_4 == 3) {
      puVar6 = (undefined4 *)&UNK_012aca44;
      goto LAB_00dba7a8;
    }
    if (local_4 == 10) {
      puVar6 = (undefined4 *)&UNK_012aca58;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0xb) {
      puVar6 = (undefined4 *)&UNK_012aca6c;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0xc) {
      puVar6 = (undefined4 *)&UNK_012aca80;
      goto LAB_00dba7b8;
    }
    if (local_4 == 0xd) {
      puVar6 = (undefined4 *)&UNK_012aca94;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x97) {
      puVar6 = (undefined4 *)&UNK_012acaa8;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x150) {
      puVar6 = (undefined4 *)&UNK_012acabc;
      goto LAB_00dba7a8;
    }
    if (local_4 == 0x151) {
      puVar6 = (undefined4 *)&UNK_012acad0;
    }
    else {
      if (local_4 != 0x17b) {
        if (local_4 != 0x181) goto LAB_00dba64c;
        puVar6 = &DAT_012acaf8;
        goto LAB_00dba7a8;
      }
      puVar6 = &DAT_012acae4;
    }
  }
LAB_00dba7b8:
  if (*(byte *)(puVar6 + 1) == (param_3 & *(byte *)(puVar6 + 1))) {
    puVar8 = *(undefined8 **)(param_2 + 0x18);
    iVar3 = puVar6[3];
    iVar4 = puVar6[4];
    lVar9 = *(long *)puVar8[2];
    lVar7 = FUN_00f09ad4(*puVar8,0);
    if ((lVar9 == lVar7) && (puVar6[2] == *(int *)((long)puVar8 + 0xc) + -1)) {
      if (-1 < iVar3) {
        uVar1 = iVar3 + 1;
        cVar5 = FUN_00f04408(*(undefined8 *)(puVar8[2] + (ulong)uVar1 * 8),0x20);
        if ((cVar5 == '\0') &&
           (cVar5 = FUN_00f04408(*(undefined8 *)(puVar8[2] + (ulong)uVar1 * 8),0x40), cVar5 == '\0')
           ) goto LAB_00dba64c;
      }
      if (-1 < iVar4) {
        uVar1 = iVar4 + 1;
        cVar5 = FUN_00f04408(*(undefined8 *)(puVar8[2] + (ulong)uVar1 * 8),0x20);
        if ((cVar5 == '\0') &&
           (cVar5 = FUN_00f04408(*(undefined8 *)(puVar8[2] + (ulong)uVar1 * 8),0x40), cVar5 == '\0')
           ) goto LAB_00dba64c;
      }
      *(undefined1 *)(param_1 + 2) = 1;
      uVar2 = *(undefined8 *)(puVar6 + 3);
      *param_1 = *(undefined8 *)(puVar6 + 1);
      param_1[1] = uVar2;
      return param_1;
    }
  }
LAB_00dba64c:
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

