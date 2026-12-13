// 功能：功能未能确认；函数体调用了 FUN_006018f0、FUN_00601b30。
// rea decompile_all
// name: FUN_00601b30
// address: 0x601b30
// body: available
// range: 0x601b30-0x601deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00601b30(long param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  char *pcVar12;
  uint *puVar13;
  long lVar14;
  int local_64;
  uint local_50 [2];
  undefined8 local_48;
  uint local_30;
  uint local_28 [2];
  undefined8 local_20;
  undefined4 local_8;
  
  lVar8 = *param_2;
  bVar2 = FUN_006018f0(param_1,lVar8);
  puVar10 = (undefined8 *)param_2[4];
  for (puVar9 = (undefined8 *)param_2[3]; puVar10 != puVar9; puVar9 = puVar9 + 1) {
    bVar3 = FUN_00601b30(param_1,*puVar9);
    bVar2 = bVar2 | bVar3;
  }
  lVar14 = *(long *)(param_1 + 0x98);
  if ((*(long *)(param_1 + 0x90) == lVar14) ||
     (lVar8 != *(long *)(*(long *)(lVar14 + -0x28) + 0x20))) {
    return bVar2;
  }
LAB_00601c50:
  iVar1 = *(int *)(param_1 + 0x88);
  lVar11 = *(long *)(param_1 + 0x78);
  uVar5 = 0;
  if (iVar1 != 0) {
    local_28[0] = CONCAT31(local_28[0]._1_3_,0x14);
    local_50[0] = CONCAT31(local_50[0]._1_3_,0x13);
    pcVar12 = (char *)(lVar14 + -0x30);
    local_28[0] = local_28[0] & 0xfff000ff;
    local_50[0] = local_50[0] & 0xfff000ff;
    local_30 = 0xffffffff;
    local_8 = 0xfffffffe;
    local_48 = 0;
    local_20 = 0;
    lVar6 = FUN_00a7ccd8(pcVar12);
    local_64 = 1;
    uVar7 = (ulong)(uint)(*(int *)(lVar14 + -0x10) * 0x25);
    uVar7 = ((uVar7 | lVar6 << 0x20) - (uVar7 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar5 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    do {
      uVar5 = iVar1 - 1U & uVar5;
      lVar6 = (ulong)uVar5 * 0x30;
      puVar13 = (uint *)(lVar11 + lVar6);
      if ((byte)(*pcVar12 - 0x13U) < 2) {
        cVar4 = *(char *)(lVar11 + lVar6) == *pcVar12;
      }
      else {
        cVar4 = FUN_00a78af4(pcVar12,puVar13);
      }
      if ((cVar4 != '\0') && (*(uint *)(lVar14 + -0x10) == puVar13[8])) goto LAB_00601bf0;
      if ((byte)((char)*puVar13 - 0x13U) < 2) {
        if ((char)local_50[0] == (char)*puVar13) goto LAB_00601d70;
      }
      else {
        cVar4 = FUN_00a78af4(puVar13,local_50);
        if (cVar4 != '\0') {
LAB_00601d70:
          if (puVar13[8] == local_30) goto LAB_00601de0;
        }
        if (1 < (byte)((char)*puVar13 - 0x13U)) {
          FUN_00a78af4(puVar13,local_28);
        }
      }
      uVar5 = local_64 + uVar5;
      local_64 = local_64 + 1;
    } while( true );
  }
  goto LAB_00601be8;
LAB_00601de0:
  lVar11 = *(long *)(param_1 + 0x78);
  uVar5 = *(uint *)(param_1 + 0x88);
LAB_00601be8:
  puVar13 = (uint *)(lVar11 + (ulong)uVar5 * 0x30);
LAB_00601bf0:
  *(undefined1 *)puVar13 = 0x14;
  puVar13[8] = 0xfffffffe;
  puVar13[2] = 0;
  puVar13[3] = 0;
  *puVar13 = *puVar13 & 0xfff000ff;
  lVar11 = *(long *)(param_1 + 0x98);
  lVar14 = lVar11 + -0x30;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  *(long *)(param_1 + 0x98) = lVar14;
  if (*(long *)(param_1 + 0x90) == lVar14) {
    return bVar2;
  }
  if (lVar8 != *(long *)(*(long *)(lVar11 + -0x58) + 0x20)) {
    return bVar2;
  }
  goto LAB_00601c50;
}

