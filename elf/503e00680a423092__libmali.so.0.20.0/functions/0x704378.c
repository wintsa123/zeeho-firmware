// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00704378
// address: 0x704378
// body: available
// range: 0x704378-0x70467b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00704378(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  uint uVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  undefined1 auStack_b0 [56];
  undefined8 local_78;
  undefined4 local_68 [2];
  void *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00d7273c(auStack_b0);
  local_68[0] = 0;
  local_50 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  FUN_007030bc(local_68,local_78);
  do {
    FUN_00703850(local_68);
    if (local_30 == local_28) {
LAB_00704578:
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
      }
      if (local_30 != (undefined8 *)0x0) {
        operator_delete(local_30);
      }
      if (local_48 != (void *)0x0) {
        operator_delete(local_48);
      }
      operator_delete(local_60);
      FUN_00d71e58(auStack_b0);
      return;
    }
    while( true ) {
      puVar5 = (ulong *)*local_30;
      uVar4 = *puVar5;
      if (uVar4 == 0) break;
      bVar2 = *param_1;
      pbVar1 = param_1 + 8;
      uVar9 = (uint)uVar4;
      if ((bVar2 & 1) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        if (*(int *)(param_1 + 0x10) != 0) {
          uVar12 = *(int *)(param_1 + 0x10) - 1;
          uVar7 = (ulong)(uVar12 & (uVar9 >> 4 ^ uVar9 >> 9));
          pbVar14 = pbVar11 + uVar7 * 0x20;
          uVar13 = *(ulong *)(pbVar11 + uVar7 * 0x20);
          goto joined_r0x007045f8;
        }
        uVar4 = 0;
LAB_007045cc:
        pbVar14 = pbVar11 + uVar4 * 0x20;
LAB_00704440:
        pbVar11 = (byte *)(*(long *)pbVar1 + (ulong)*(uint *)(param_1 + 0x10) * 0x20);
      }
      else {
        uVar12 = 3;
        uVar7 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ uVar9 >> 9) & 3);
        pbVar14 = pbVar1 + uVar7 * 0x20;
        uVar13 = *(ulong *)(pbVar1 + uVar7 * 0x20);
        pbVar11 = pbVar1;
joined_r0x007045f8:
        if (uVar4 != uVar13) {
          if (uVar13 != 0xfffffffffffffff8) {
            iVar3 = 1;
            do {
              uVar9 = (int)uVar7 + iVar3;
              iVar3 = iVar3 + 1;
              uVar7 = (ulong)(uVar9 & uVar12);
              pbVar14 = pbVar11 + uVar7 * 0x20;
              if (uVar4 == *(ulong *)(pbVar11 + uVar7 * 0x20)) goto LAB_00704438;
            } while (*(ulong *)(pbVar11 + uVar7 * 0x20) != 0xfffffffffffffff8);
          }
          pbVar14 = param_1 + 0x88;
          if ((bVar2 & 1) == 0) {
            pbVar11 = *(byte **)pbVar1;
            uVar4 = (ulong)*(uint *)(param_1 + 0x10);
            goto LAB_007045cc;
          }
        }
LAB_00704438:
        pbVar11 = param_1 + 0x88;
        if ((bVar2 & 1) == 0) goto LAB_00704440;
      }
      if (pbVar14 == pbVar11) break;
      uVar4 = puVar5[1];
      uVar7 = 0;
      uVar13 = puVar5[2];
      if (uVar13 != uVar4) {
        do {
          uVar10 = **(ulong **)(uVar4 + 0x18);
          uVar9 = (uint)uVar10;
          if ((bVar2 & 1) == 0) {
            uVar6 = 0;
            pbVar8 = *(byte **)pbVar1;
            if (*(int *)(param_1 + 0x10) != 0) {
              uVar12 = *(int *)(param_1 + 0x10) - 1;
              uVar6 = (ulong)(uVar12 & (uVar9 >> 4 ^ uVar9 >> 9));
              pbVar11 = pbVar8 + uVar6 * 0x20;
              uVar15 = *(ulong *)(pbVar8 + uVar6 * 0x20);
              goto joined_r0x00704494;
            }
LAB_00704508:
            pbVar11 = pbVar8 + uVar6 * 0x20;
LAB_007044a0:
            pbVar8 = (byte *)(*(long *)pbVar1 + (ulong)*(uint *)(param_1 + 0x10) * 0x20);
          }
          else {
            uVar12 = 3;
            uVar6 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ uVar9 >> 9) & 3);
            pbVar11 = pbVar1 + uVar6 * 0x20;
            uVar15 = *(ulong *)(pbVar1 + uVar6 * 0x20);
            pbVar8 = pbVar1;
joined_r0x00704494:
            if (uVar10 != uVar15) {
              if (uVar15 != 0xfffffffffffffff8) {
                iVar3 = 1;
                do {
                  uVar9 = (int)uVar6 + iVar3;
                  iVar3 = iVar3 + 1;
                  uVar6 = (ulong)(uVar9 & uVar12);
                  pbVar11 = pbVar8 + uVar6 * 0x20;
                  if (uVar10 == *(ulong *)(pbVar8 + uVar6 * 0x20)) goto LAB_00704498;
                } while (*(ulong *)(pbVar8 + uVar6 * 0x20) != 0xfffffffffffffff8);
              }
              pbVar11 = param_1 + 0x88;
              if ((bVar2 & 1) == 0) {
                pbVar8 = *(byte **)pbVar1;
                uVar6 = (ulong)*(uint *)(param_1 + 0x10);
                goto LAB_00704508;
              }
            }
LAB_00704498:
            pbVar8 = param_1 + 0x88;
            if ((bVar2 & 1) == 0) goto LAB_007044a0;
          }
          if (pbVar11 != pbVar8) {
            if (uVar7 < *(ulong *)(pbVar11 + 8)) {
              uVar7 = *(ulong *)(pbVar11 + 8);
            }
            uVar10 = *(ulong *)(pbVar11 + 0x10);
            if (*(ulong *)(pbVar11 + 0x10) < *(ulong *)(pbVar14 + 0x10)) {
              uVar10 = *(ulong *)(pbVar14 + 0x10);
            }
            *(ulong *)(pbVar14 + 0x10) = uVar10;
          }
          uVar4 = uVar4 + 0x20;
          if (uVar13 == uVar4) break;
          bVar2 = *param_1;
        } while( true );
      }
      *(ulong *)(pbVar14 + 8) = uVar7 + *(long *)(pbVar14 + 8);
      FUN_00703850(local_68);
      if (local_30 == local_28) goto LAB_00704578;
    }
  } while( true );
}

