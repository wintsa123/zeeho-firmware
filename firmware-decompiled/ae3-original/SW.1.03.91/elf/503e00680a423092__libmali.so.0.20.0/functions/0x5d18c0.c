// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_005d18c0
// address: 0x5d18c0
// body: available
// range: 0x5d18c0-0x5d1c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d18c0(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  char cVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 local_38;
  undefined8 local_28;
  undefined4 local_8;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_005d19d0;
      do {
        lVar8 = param_3 - (long)param_2 >> 6;
        lVar15 = param_4 / 2;
        puVar12 = param_1 + lVar15 * 8;
        puVar17 = param_2;
        if (0 < lVar8) {
LAB_005d1928:
          do {
            lVar10 = lVar8 >> 1;
            bVar6 = *(int *)(puVar17 + lVar10 * 8 + 6) < *(int *)(puVar12 + 6);
            if (((*(int *)(puVar17 + lVar10 * 8 + 6) == *(int *)(puVar12 + 6)) &&
                (bVar4 = *(byte *)((long)puVar17 + lVar10 * 0x40 + 0x35),
                bVar6 = *(byte *)((long)puVar12 + 0x35) < bVar4,
                bVar4 == *(byte *)((long)puVar12 + 0x35))) &&
               (bVar6 = *(uint *)(puVar17 + lVar10 * 8 + 7) < *(uint *)(puVar12 + 7),
               *(uint *)(puVar17 + lVar10 * 8 + 7) == *(uint *)(puVar12 + 7))) {
              if (*(byte *)((long)puVar17 + lVar10 * 0x40 + 0x34) < *(byte *)((long)puVar12 + 0x34))
              goto LAB_005d194c;
            }
            else if (bVar6) goto LAB_005d194c;
            lVar8 = lVar10;
            if (lVar10 == 0) break;
          } while( true );
        }
LAB_005d1960:
        lVar8 = (long)puVar17 - (long)param_2;
        lVar10 = lVar8 >> 6;
        puVar9 = param_2;
        puVar16 = param_1;
        param_2 = puVar17;
LAB_005d1968:
        if ((puVar9 != param_2) && (puVar9 != puVar12)) {
          FUN_005cfd84(puVar12,puVar9,param_2);
        }
        param_1 = (undefined8 *)((long)puVar12 + lVar8);
        param_4 = param_4 - lVar15;
        FUN_005d18c0(puVar16,puVar12,param_1,lVar15,lVar10,param_6);
        param_5 = param_5 - lVar10;
        if (param_5 == 0) {
          return;
        }
        if (param_4 == 0) {
          return;
        }
        if (param_4 + param_5 == 2) goto LAB_005d1ae0;
      } while (param_5 < param_4);
LAB_005d19d0:
      lVar15 = (long)param_2 - (long)param_1 >> 6;
      lVar10 = param_5 / 2;
      lVar8 = lVar10 * 0x40;
      puVar17 = param_2 + lVar10 * 8;
      puVar12 = param_1;
      puVar9 = param_2;
      puVar16 = param_1;
      param_2 = puVar17;
      if (0 < lVar15) {
LAB_005d19f4:
        do {
          lVar11 = lVar15 >> 1;
          bVar6 = *(int *)(puVar17 + 6) < *(int *)(puVar12 + lVar11 * 8 + 6);
          if (((*(int *)(puVar12 + lVar11 * 8 + 6) == *(int *)(puVar17 + 6)) &&
              (bVar4 = *(byte *)((long)puVar12 + lVar11 * 0x40 + 0x35),
              bVar6 = bVar4 < *(byte *)((long)puVar17 + 0x35),
              *(byte *)((long)puVar17 + 0x35) == bVar4)) &&
             (bVar6 = *(uint *)(puVar17 + 7) < *(uint *)(puVar12 + lVar11 * 8 + 7),
             *(uint *)(puVar17 + 7) == *(uint *)(puVar12 + lVar11 * 8 + 7))) {
            if (*(byte *)((long)puVar12 + lVar11 * 0x40 + 0x34) <= *(byte *)((long)puVar17 + 0x34))
            goto LAB_005d1a18;
          }
          else if (!bVar6) goto LAB_005d1a18;
          lVar15 = lVar11;
          if (lVar11 == 0) {
            lVar15 = (long)puVar12 - (long)param_1 >> 6;
            goto LAB_005d1968;
          }
        } while( true );
      }
LAB_005d1a2c:
      lVar15 = (long)puVar12 - (long)param_1 >> 6;
      goto LAB_005d1968;
    }
LAB_005d1ae0:
    puVar17 = param_1 + 5;
    puVar12 = param_2 + 5;
    cVar7 = FUN_005d1864(puVar12,puVar17);
    if (cVar7 != '\0') {
      uVar13 = *param_1;
      cVar7 = *(char *)(param_1 + 2);
      if (cVar7 != '\0') {
        local_38 = param_1[1];
      }
      cVar5 = *(char *)(param_1 + 4);
      if (cVar5 != '\0') {
        local_28 = param_1[3];
      }
      uVar14 = param_1[7];
      uVar1 = *puVar17;
      uVar2 = param_1[6];
      *param_1 = *param_2;
      if (*(char *)(param_2 + 2) == '\0') {
        if (cVar7 != '\0') {
          *(undefined1 *)(param_1 + 2) = 0;
        }
      }
      else if (cVar7 == '\0') {
        param_1[1] = param_2[1];
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        param_1[1] = param_2[1];
      }
      if (*(char *)(param_2 + 4) == '\0') {
        if (cVar5 != '\0') {
          *(undefined1 *)(param_1 + 4) = 0;
        }
      }
      else if (cVar5 == '\0') {
        param_1[3] = param_2[3];
        *(undefined1 *)(param_1 + 4) = 1;
      }
      else {
        param_1[3] = param_2[3];
      }
      uVar3 = param_2[6];
      *puVar17 = *puVar12;
      param_1[6] = uVar3;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
      *param_2 = uVar13;
      if (cVar7 == '\0') {
        if (*(char *)(param_2 + 2) != '\0') {
          *(undefined1 *)(param_2 + 2) = 0;
        }
      }
      else if (*(char *)(param_2 + 2) == '\0') {
        param_2[1] = local_38;
        *(undefined1 *)(param_2 + 2) = 1;
      }
      else {
        param_2[1] = local_38;
      }
      if (cVar5 == '\0') {
        if (*(char *)(param_2 + 4) != '\0') {
          *(undefined1 *)(param_2 + 4) = 0;
        }
      }
      else if (*(char *)(param_2 + 4) == '\0') {
        param_2[3] = local_28;
        *(undefined1 *)(param_2 + 4) = 1;
      }
      else {
        param_2[3] = local_28;
      }
      local_8 = (undefined4)uVar14;
      *(undefined4 *)(param_2 + 7) = local_8;
      *puVar12 = uVar1;
      param_2[6] = uVar2;
    }
  }
  return;
LAB_005d194c:
  puVar17 = puVar17 + lVar10 * 8 + 8;
  lVar8 = (lVar8 - lVar10) + -1;
  if (lVar8 < 1) goto LAB_005d1960;
  goto LAB_005d1928;
LAB_005d1a18:
  puVar12 = puVar12 + lVar11 * 8 + 8;
  lVar15 = (lVar15 - lVar11) + -1;
  if (lVar15 < 1) goto LAB_005d1a2c;
  goto LAB_005d19f4;
}

