// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003a2be0
// address: 0x3a2be0
// body: available
// range: 0x3a2be0-0x3a2e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2be0(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  undefined1 uVar13;
  undefined1 uVar12;
  undefined1 uVar11;
  undefined1 uVar10;
  undefined1 *puVar14;
  uint local_10 [4];
  
  if (*(char *)((long)param_1 + 0xc4) == '\0') {
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    bVar4 = *(byte *)((long)param_1 + 0xa4);
    uVar1 = *(uint *)((long)param_1 + 0xbc);
    bVar5 = *(byte *)((long)param_1 + 0xa5);
    local_10[*(byte *)((long)param_1 + 0xac)] =
         local_10[*(byte *)((long)param_1 + 0xac)] &
         (*(uint *)(param_1 + 0x18) << (ulong)(*(byte *)((long)param_1 + 0xad) & 0x1f) ^ 0xffffffff)
         | (*(uint *)(param_1 + 0x18) & param_2[3]) <<
           (ulong)(*(byte *)((long)param_1 + 0xad) & 0x1f);
    bVar6 = *(byte *)((long)param_1 + 0x9c);
    uVar2 = *(uint *)(param_1 + 0x17);
    uVar3 = param_2[1];
    bVar7 = *(byte *)((long)param_1 + 0x9d);
    local_10[bVar4] =
         local_10[bVar4] & (uVar1 << (ulong)(bVar5 & 0x1f) ^ 0xffffffff) |
         (uVar1 & param_2[2]) << (ulong)(bVar5 & 0x1f);
    bVar4 = *(byte *)((long)param_1 + 0x94);
    uVar1 = *(uint *)((long)param_1 + 0xb4);
    local_10[bVar6] =
         local_10[bVar6] & (uVar2 << (ulong)(bVar7 & 0x1f) ^ 0xffffffff) |
         (uVar2 & uVar3) << (ulong)(bVar7 & 0x1f);
    cVar8 = *(char *)((long)param_1 + 0x91);
    puVar14 = (undefined1 *)*param_1;
    cVar9 = *(char *)(param_1 + 0x12);
    local_10[bVar4] =
         local_10[bVar4] & (uVar1 << (ulong)(*(byte *)((long)param_1 + 0x95) & 0x1f) ^ 0xffffffff) |
         (uVar1 & *param_2) << (ulong)(*(byte *)((long)param_1 + 0x95) & 0x1f);
    uVar10 = (undefined1)local_10[0];
    uVar11 = (undefined1)local_10[1];
    uVar12 = (undefined1)local_10[2];
    uVar13 = (undefined1)local_10[3];
    if (cVar8 == '\x04') {
      if (cVar9 != '\0') {
        *puVar14 = uVar10;
        puVar14[1] = local_10[0]._1_1_;
        if (cVar9 != '\x01') {
          puVar14[2] = uVar11;
          puVar14[3] = local_10[1]._1_1_;
          if (cVar9 != '\x02') {
            puVar14[4] = uVar12;
            puVar14[5] = local_10[2]._1_1_;
            if (cVar9 != '\x03') {
              puVar14[6] = uVar13;
              puVar14[7] = local_10[3]._1_1_;
              return;
            }
          }
        }
      }
    }
    else if (cVar8 == '\x05') {
      if (cVar9 != '\0') {
        *puVar14 = uVar10;
        puVar14[1] = local_10[0]._1_1_;
        puVar14[2] = local_10[0]._2_1_;
        puVar14[3] = local_10[0]._3_1_;
        if (cVar9 != '\x01') {
          puVar14[4] = uVar11;
          puVar14[5] = local_10[1]._1_1_;
          puVar14[6] = local_10[1]._2_1_;
          puVar14[7] = local_10[1]._3_1_;
          if (cVar9 != '\x02') {
            puVar14[8] = uVar12;
            puVar14[9] = local_10[2]._1_1_;
            puVar14[10] = local_10[2]._2_1_;
            puVar14[0xb] = local_10[2]._3_1_;
            if (cVar9 != '\x03') {
              puVar14[0xc] = uVar13;
              puVar14[0xd] = local_10[3]._1_1_;
              puVar14[0xe] = local_10[3]._2_1_;
              puVar14[0xf] = local_10[3]._3_1_;
              return;
            }
          }
        }
      }
    }
    else if ((((cVar8 == '\x03') && (cVar9 != '\0')) && (*puVar14 = uVar10, cVar9 != '\x01')) &&
            ((puVar14[1] = uVar11, cVar9 != '\x02' && (puVar14[2] = uVar12, cVar9 != '\x03')))) {
      puVar14[3] = uVar13;
      return;
    }
  }
  return;
}

