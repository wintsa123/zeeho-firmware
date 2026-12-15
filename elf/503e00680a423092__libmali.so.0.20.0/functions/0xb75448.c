// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00b75448
// address: 0xb75448
// body: available
// range: 0xb75448-0xb7581f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b75448(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char cVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined1 auStack_8 [8];
  
  puVar9 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  lVar10 = (long)puVar11 - (long)puVar9;
  lVar5 = lVar10 >> 3;
  if (lVar5 * -0x70a3d70a3d70a3d7 == 0) {
    uVar12 = 200;
  }
  else {
    uVar3 = lVar5 * 0x1eb851eb851eb852;
    uVar12 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * -0x70a3d70a3d70a3d7) <= uVar3) && (uVar3 < 0x147ae147ae147af)) {
      puVar6 = (undefined8 *)0x0;
      puVar8 = (undefined8 *)&DAT_000000c8;
      uVar12 = lVar5 * 0x10;
      if (uVar3 == 0) goto LAB_00b754b8;
    }
  }
  puVar6 = operator_new(uVar12);
  puVar9 = (undefined8 *)*param_1;
  puVar11 = (undefined8 *)param_1[1];
  puVar8 = puVar6 + 0x19;
  lVar10 = (long)puVar11 - (long)puVar9;
LAB_00b754b8:
  puVar7 = (undefined8 *)((long)puVar6 + lVar10);
  if (puVar7 != (undefined8 *)0x0) {
    uVar1 = param_2[1];
    *puVar7 = *param_2;
    puVar7[1] = uVar1;
    puVar7[2] = param_2[2];
    std::string::string((string *)(puVar7 + 3),(string *)(param_2 + 3));
    uVar1 = param_2[5];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar1;
    *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(param_2 + 6);
    puVar7[7] = param_2[7];
    puVar7[8] = param_2[8];
    *(undefined4 *)(puVar7 + 9) = *(undefined4 *)(param_2 + 9);
    *(undefined1 *)((long)puVar7 + 0x4c) = *(undefined1 *)((long)param_2 + 0x4c);
    std::string::string((string *)(puVar7 + 10),(string *)(param_2 + 10));
    uVar1 = param_2[0xc];
    puVar7[0xb] = param_2[0xb];
    puVar7[0xc] = uVar1;
    *(undefined1 *)(puVar7 + 0xd) = *(undefined1 *)(param_2 + 0xd);
    cVar2 = *(char *)(param_2 + 0xf);
    *(char *)(puVar7 + 0xf) = cVar2;
    if (cVar2 != '\0') {
      puVar7[0xe] = param_2[0xe];
    }
    std::string::string((string *)(puVar7 + 0x10),(string *)(param_2 + 0x10));
    uVar1 = param_2[0x12];
    puVar7[0x11] = param_2[0x11];
    puVar7[0x12] = uVar1;
    std::string::string((string *)(puVar7 + 0x13),(string *)(param_2 + 0x13));
    uVar1 = param_2[0x15];
    puVar7[0x14] = param_2[0x14];
    puVar7[0x15] = uVar1;
    std::string::string((string *)(puVar7 + 0x16),(string *)(param_2 + 0x16));
    uVar1 = param_2[0x18];
    puVar7[0x17] = param_2[0x17];
    puVar7[0x18] = uVar1;
    puVar11 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar11) {
    puVar7 = puVar9 + 0x19;
    puVar8 = puVar6;
    puVar13 = puVar7;
    puVar4 = puVar6;
    while( true ) {
      if (puVar8 != (undefined8 *)0x0) {
        uVar1 = puVar9[1];
        *puVar8 = *puVar9;
        puVar8[1] = uVar1;
        puVar8[2] = puVar9[2];
        std::string::string((string *)(puVar8 + 3),(string *)(puVar9 + 3));
        uVar1 = puVar7[-0x14];
        puVar4[4] = puVar7[-0x15];
        puVar4[5] = uVar1;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar9 + 6);
        puVar8[7] = puVar9[7];
        puVar8[8] = puVar9[8];
        *(undefined4 *)(puVar8 + 9) = *(undefined4 *)(puVar9 + 9);
        *(undefined1 *)((long)puVar8 + 0x4c) = *(undefined1 *)((long)puVar9 + 0x4c);
        std::string::string((string *)(puVar8 + 10),(string *)(puVar9 + 10));
        uVar1 = puVar7[-0xd];
        puVar4[0xb] = puVar7[-0xe];
        puVar4[0xc] = uVar1;
        *(undefined1 *)(puVar8 + 0xd) = *(undefined1 *)(puVar9 + 0xd);
        cVar2 = *(char *)(puVar9 + 0xf);
        *(char *)(puVar8 + 0xf) = cVar2;
        if (cVar2 != '\0') {
          puVar8[0xe] = puVar9[0xe];
        }
        std::string::string((string *)(puVar8 + 0x10),(string *)(puVar9 + 0x10));
        uVar1 = puVar7[-7];
        puVar4[0x11] = puVar7[-8];
        puVar4[0x12] = uVar1;
        std::string::string((string *)(puVar8 + 0x13),(string *)(puVar9 + 0x13));
        uVar1 = puVar7[-4];
        puVar4[0x14] = puVar7[-5];
        puVar4[0x15] = uVar1;
        std::string::string((string *)(puVar8 + 0x16),(string *)(puVar9 + 0x16));
        uVar1 = puVar7[-1];
        puVar4[0x17] = puVar7[-2];
        puVar4[0x18] = uVar1;
      }
      puVar7 = puVar7 + 0x19;
      if (puVar13 == puVar11) break;
      puVar8 = puVar8 + 0x19;
      puVar9 = puVar13;
      puVar13 = puVar13 + 0x19;
      puVar4 = puVar4 + 0x19;
    }
    puVar9 = (undefined8 *)*param_1;
    puVar8 = puVar8 + 0x32;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar9 != puVar11) {
      do {
        while ((undefined8 *)(puVar9[0x16] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
          puVar7 = (undefined8 *)(puVar9[0x13] + -0x18);
          if (puVar7 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b75748;
LAB_00b756d0:
          puVar7 = (undefined8 *)(puVar9[0x10] + -0x18);
          if (puVar7 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b75764;
LAB_00b756e4:
          puVar7 = (undefined8 *)(puVar9[10] + -0x18);
          if (puVar7 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b75780;
LAB_00b756f8:
          puVar7 = (undefined8 *)(puVar9[3] + -0x18);
          if (puVar7 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7579c;
LAB_00b7570c:
          puVar9 = puVar9 + 0x19;
          if (puVar11 == puVar9) goto LAB_00b757b0;
        }
        FUN_00b72028((undefined8 *)(puVar9[0x16] + -0x18),auStack_8);
        puVar7 = (undefined8 *)(puVar9[0x13] + -0x18);
        if (puVar7 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b756d0;
LAB_00b75748:
        FUN_00b72028(puVar7,auStack_8);
        puVar7 = (undefined8 *)(puVar9[0x10] + -0x18);
        if (puVar7 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b756e4;
LAB_00b75764:
        FUN_00b72028(puVar7,auStack_8);
        puVar7 = (undefined8 *)(puVar9[10] + -0x18);
        if (puVar7 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b756f8;
LAB_00b75780:
        FUN_00b72028(puVar7,auStack_8);
        puVar7 = (undefined8 *)(puVar9[3] + -0x18);
        if (puVar7 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b7570c;
LAB_00b7579c:
        puVar9 = puVar9 + 0x19;
        FUN_00b72028(puVar7,auStack_8);
      } while (puVar11 != puVar9);
LAB_00b757b0:
      puVar11 = (undefined8 *)*param_1;
    }
  }
  if (puVar11 != (undefined8 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar6;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar6 + uVar12;
  return;
}

