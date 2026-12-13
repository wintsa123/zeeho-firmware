// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009f7318
// address: 0x9f7318
// body: available
// range: 0x9f7318-0x9f76d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f7318(long *param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  byte bVar7;
  long lVar8;
  code *pcVar9;
  char cVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  long lVar17;
  byte *pbVar18;
  int local_94;
  uint local_80 [2];
  undefined8 local_78;
  uint local_60 [2];
  undefined8 local_58;
  uint local_40 [2];
  undefined8 local_38;
  uint local_20 [2];
  undefined8 local_18;
  
  uVar11 = param_2 - 1U | param_2 - 1U >> 1;
  uVar11 = uVar11 | uVar11 >> 2;
  uVar11 = uVar11 | uVar11 >> 4;
  uVar11 = uVar11 | uVar11 >> 8;
  uVar6 = *(uint *)(param_1 + 2);
  pbVar16 = (byte *)*param_1;
  uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
  if (uVar11 < 0x40) {
    uVar11 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar11;
  puVar12 = operator_new((ulong)uVar11 * 0x28);
  *param_1 = (long)puVar12;
  if (pbVar16 == (byte *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    puVar2 = puVar12 + (ulong)*(uint *)(param_1 + 2) * 10;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    if (puVar12 != puVar2) {
      do {
        if (puVar12 != (uint *)0x0) {
          *(undefined1 *)puVar12 = 0x13;
          puVar12[2] = 0;
          puVar12[3] = 0;
          *puVar12 = *puVar12 & 0xfff000ff;
        }
        puVar12 = puVar12 + 10;
      } while (puVar2 != puVar12);
      return;
    }
  }
  else {
    puVar2 = puVar12 + (ulong)*(uint *)(param_1 + 2) * 10;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    pbVar3 = pbVar16 + (ulong)uVar6 * 0x28;
    for (; puVar12 != puVar2; puVar12 = puVar12 + 10) {
      if (puVar12 != (uint *)0x0) {
        *(undefined1 *)puVar12 = 0x13;
        puVar12[2] = 0;
        puVar12[3] = 0;
        *puVar12 = *puVar12 & 0xfff000ff;
      }
    }
    local_80[0] = CONCAT31(local_80[0]._1_3_,0x13);
    local_60[0] = CONCAT31(local_60[0]._1_3_,0x14);
    local_80[0] = local_80[0] & 0xfff000ff;
    local_78 = 0;
    local_60[0] = local_60[0] & 0xfff000ff;
    local_58 = 0;
    if (pbVar16 != pbVar3) {
      pbVar18 = pbVar16;
      do {
        while( true ) {
          bVar7 = *pbVar18;
          uVar11 = (uint)bVar7;
          if (1 < (byte)(bVar7 - 0x13)) break;
          if ((byte)local_80[0] != bVar7) {
LAB_009f7460:
            cVar10 = (local_60[0] & 0xff) == uVar11;
            goto LAB_009f746c;
          }
LAB_009f7434:
          pbVar18 = pbVar18 + 0x28;
          if (pbVar3 == pbVar18) goto LAB_009f758c;
        }
        cVar10 = FUN_00a78af4(pbVar18,local_80);
        if (cVar10 != '\0') goto LAB_009f7434;
        uVar11 = (uint)*pbVar18;
        if ((uVar11 - 0x13 & 0xff) < 2) goto LAB_009f7460;
        cVar10 = FUN_00a78af4(pbVar18,local_60);
LAB_009f746c:
        if (cVar10 != '\0') goto LAB_009f7434;
        lVar8 = param_1[2];
        lVar17 = *param_1;
        if ((int)lVar8 == 0) {
          uRam0000000000000000 = *(undefined8 *)pbVar18;
          _DAT_00000008 = *(undefined8 *)(pbVar18 + 8);
          _DAT_00000010 = *(undefined8 *)(pbVar18 + 0x10);
          _DAT_00000018 = *(undefined8 *)(pbVar18 + 0x18);
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0x9f7494);
          (*pcVar9)();
        }
        local_20[0] = CONCAT31(local_20[0]._1_3_,0x14);
        local_40[0] = CONCAT31(local_40[0]._1_3_,0x13);
        local_20[0] = local_20[0] & 0xfff000ff;
        local_40[0] = local_40[0] & 0xfff000ff;
        local_38 = 0;
        local_18 = 0;
        local_94 = 1;
        uVar11 = FUN_00a7ccd8(pbVar18);
        puVar15 = (undefined8 *)0x0;
        while( true ) {
          uVar11 = (int)lVar8 - 1U & uVar11;
          lVar14 = (ulong)uVar11 * 0x28;
          puVar4 = (undefined8 *)(lVar17 + lVar14);
          if ((byte)(*pbVar18 - 0x13) < 2) {
            cVar10 = *(byte *)(lVar17 + lVar14) == *pbVar18;
          }
          else {
            cVar10 = FUN_00a78af4(pbVar18,puVar4);
          }
          puVar13 = puVar4;
          if (cVar10 != '\0') goto LAB_009f755c;
          if ((byte)(*(char *)(lVar17 + lVar14) - 0x13U) < 2) {
            cVar10 = (char)local_40[0] == *(char *)(lVar17 + lVar14);
          }
          else {
            cVar10 = FUN_00a78af4(puVar4,local_40);
          }
          if (cVar10 != '\0') break;
          cVar10 = FUN_006002dc(puVar4,local_20);
          if ((cVar10 != '\0') && (puVar15 == (undefined8 *)0x0)) {
            puVar15 = puVar4;
          }
          uVar11 = local_94 + uVar11;
          local_94 = local_94 + 1;
        }
        puVar13 = puVar15;
        if (puVar15 == (undefined8 *)0x0) {
          puVar13 = puVar4;
        }
LAB_009f755c:
        uVar5 = *(undefined8 *)(pbVar18 + 8);
        *puVar13 = *(undefined8 *)pbVar18;
        puVar13[1] = uVar5;
        uVar5 = *(undefined8 *)(pbVar18 + 0x18);
        puVar13[2] = *(undefined8 *)(pbVar18 + 0x10);
        puVar13[3] = uVar5;
        pbVar1 = pbVar18 + 0x28;
        *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(pbVar18 + 0x20);
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        pbVar18 = pbVar1;
      } while (pbVar3 != pbVar1);
    }
LAB_009f758c:
    operator_delete(pbVar16);
  }
  return;
}

