// 功能：功能未能确认；检查条件 param_1[0x32] == 0。
// rea decompile_all
// name: FUN_00b6762c
// address: 0xb6762c
// body: available
// range: 0xb6762c-0xb67b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b6762c(int *param_1,undefined8 param_2,long *param_3)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  int *local_58;
  int **local_50;
  uint local_48;
  undefined4 local_44;
  int *local_40;
  undefined8 local_38;
  
  if ((int)param_3[1] == 0) {
    return;
  }
  local_58 = param_1 + 2;
  *param_1 = *param_1 + 1;
  puVar9 = (ulong *)*param_3;
  uVar5 = *puVar9;
  local_50 = &local_40;
  local_44 = 4;
  puVar1 = puVar9 + (ulong)*(uint *)(param_3 + 1) * 3;
  if (param_1[0x32] == 0) {
    uVar7 = param_1[0x33];
    if (uVar7 == 0) {
      uVar3 = 0;
    }
    else {
      uVar6 = 0;
      uVar3 = 0;
      uVar2 = *(uint *)((*(ulong *)(param_1 + 4) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_1 + 4) >> 1) & 3;
      while (uVar2 <= (*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3)) {
        uVar3 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar3;
        if (uVar3 == uVar7) break;
        uVar2 = *(uint *)((*(ulong *)(local_58 + uVar6 * 4 + 2) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(local_58 + uVar6 * 4 + 2) >> 1) & 3;
      }
    }
    local_38 = CONCAT44(uVar3,uVar7);
    local_48 = 1;
    local_40 = local_58;
  }
  else {
    uVar7 = param_1[0x33];
    if (uVar7 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      uVar2 = *(uint *)((*(ulong *)(param_1 + 0x1a) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_1 + 0x1a) >> 1) & 3;
      while (uVar2 <= (*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3)) {
        uVar3 = uVar3 + 1;
        if (uVar3 == uVar7) break;
        uVar2 = *(uint *)((*(ulong *)(param_1 + (ulong)uVar3 * 2 + 0x1a) & 0xfffffffffffffff8) +
                         0x18) | (uint)(*(ulong *)(param_1 + (ulong)uVar3 * 2 + 0x1a) >> 1) & 3;
      }
    }
    local_40 = param_1 + 4;
    local_38 = CONCAT44(uVar3,uVar7);
    local_48 = 1;
    if (uVar3 < uVar7) {
      FUN_00ac21f4(&local_58);
    }
  }
  iVar4 = local_58[0x30];
LAB_00b67708:
  if (iVar4 != 0) goto LAB_00b67a44;
LAB_00b6770c:
  uVar7 = local_58[0x31];
  uVar3 = *(uint *)((long)local_50 + (ulong)local_48 * 0x10 + -4);
  uVar5 = (ulong)(uVar3 + 1);
  if (uVar7 != uVar3 + 1) {
    uVar6 = (ulong)uVar3;
    uVar8 = (ulong)(uVar3 + 2);
    *(undefined8 *)(local_58 + uVar6 * 4) = *(undefined8 *)(local_58 + uVar5 * 4);
    *(undefined8 *)(local_58 + uVar6 * 4 + 2) = *(undefined8 *)(local_58 + uVar5 * 4 + 2);
    *(undefined8 *)(local_58 + (uVar6 + 0x10) * 2) = *(undefined8 *)(local_58 + uVar5 * 2 + 0x20);
    if (uVar7 != uVar3 + 2) {
      uVar6 = (ulong)(uVar3 + 3);
      *(undefined8 *)(local_58 + uVar5 * 4) = *(undefined8 *)(local_58 + uVar8 * 4);
      *(undefined8 *)(local_58 + uVar5 * 4 + 2) = *(undefined8 *)(local_58 + uVar8 * 4 + 2);
      *(undefined8 *)(local_58 + uVar5 * 2 + 0x20) = *(undefined8 *)(local_58 + uVar8 * 2 + 0x20);
      if (uVar7 != uVar3 + 3) {
        uVar5 = (ulong)(uVar3 + 4);
        *(undefined8 *)(local_58 + uVar8 * 4) = *(undefined8 *)(local_58 + uVar6 * 4);
        *(undefined8 *)(local_58 + uVar8 * 4 + 2) = *(undefined8 *)(local_58 + uVar6 * 4 + 2);
        *(undefined8 *)(local_58 + uVar8 * 2 + 0x20) = *(undefined8 *)(local_58 + uVar6 * 2 + 0x20);
        if (uVar3 + 4 != uVar7) {
          uVar8 = (ulong)(uVar3 + 5);
          *(undefined8 *)(local_58 + uVar6 * 4) = *(undefined8 *)(local_58 + uVar5 * 4);
          *(undefined8 *)(local_58 + uVar6 * 4 + 2) = *(undefined8 *)(local_58 + uVar5 * 4 + 2);
          *(undefined8 *)(local_58 + uVar6 * 2 + 0x20) =
               *(undefined8 *)(local_58 + uVar5 * 2 + 0x20);
          if (uVar3 + 5 != uVar7) {
            uVar6 = (ulong)(uVar3 + 6);
            *(undefined8 *)(local_58 + uVar5 * 4) = *(undefined8 *)(local_58 + uVar8 * 4);
            *(undefined8 *)(local_58 + uVar5 * 4 + 2) = *(undefined8 *)(local_58 + uVar8 * 4 + 2);
            *(undefined8 *)(local_58 + uVar5 * 2 + 0x20) =
                 *(undefined8 *)(local_58 + uVar8 * 2 + 0x20);
            if (uVar3 + 6 != uVar7) {
              uVar5 = (ulong)(uVar3 + 7);
              *(undefined8 *)(local_58 + uVar8 * 4) = *(undefined8 *)(local_58 + uVar6 * 4);
              *(undefined8 *)(local_58 + uVar8 * 4 + 2) = *(undefined8 *)(local_58 + uVar6 * 4 + 2);
              *(undefined8 *)(local_58 + uVar8 * 2 + 0x20) =
                   *(undefined8 *)(local_58 + uVar6 * 2 + 0x20);
              if (uVar7 != uVar3 + 7) {
                uVar8 = (ulong)(uVar3 + 8);
                *(undefined8 *)(local_58 + uVar6 * 4) = *(undefined8 *)(local_58 + uVar5 * 4);
                *(undefined8 *)(local_58 + uVar6 * 4 + 2) =
                     *(undefined8 *)(local_58 + uVar5 * 4 + 2);
                *(undefined8 *)(local_58 + uVar6 * 2 + 0x20) =
                     *(undefined8 *)(local_58 + uVar5 * 2 + 0x20);
                if (uVar7 != uVar3 + 8) {
                  *(undefined8 *)(local_58 + uVar5 * 4) = *(undefined8 *)(local_58 + uVar8 * 4);
                  *(undefined8 *)(local_58 + uVar5 * 4 + 2) =
                       *(undefined8 *)(local_58 + uVar8 * 4 + 2);
                  *(undefined8 *)(local_58 + uVar5 * 2 + 0x20) =
                       *(undefined8 *)(local_58 + (uVar8 + 0x10) * 2);
                  uVar7 = local_58[0x31];
                  goto LAB_00b678b8;
                }
              }
            }
          }
        }
      }
    }
    uVar7 = local_58[0x31];
  }
LAB_00b678b8:
  local_58[0x31] = uVar7 - 1;
  *(uint *)(local_50 + 1) = uVar7 - 1;
  puVar10 = puVar9;
  do {
    if ((local_48 == 0) || (*(uint *)(local_50 + 1) <= *(uint *)((long)local_50 + 0xc))) {
LAB_00b678d0:
      if (local_50 == &local_40) {
        return;
      }
      free(local_50);
      return;
    }
    puVar9 = (ulong *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 0x18);
    uVar7 = *(uint *)((*(ulong *)(local_50[(ulong)local_48 * 2 + -2] +
                                 (ulong)*(uint *)((long)local_50 + (ulong)local_48 * 0x10 + -4) * 4)
                      & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(local_50[(ulong)local_48 * 2 + -2] +
                             (ulong)*(uint *)((long)local_50 + (ulong)local_48 * 0x10 + -4) * 4) >>
                  1) & 3;
    if (uVar7 < (*(uint *)((puVar9[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[-2] >> 1) & 3))
    {
      uVar3 = *(uint *)((puVar10[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar10[1] >> 1) & 3;
      puVar9 = puVar10;
      while (uVar3 <= uVar7) {
        uVar3 = *(uint *)((puVar9[4] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar9[4] >> 1) & 3;
        puVar9 = puVar9 + 3;
      }
    }
    if (puVar1 == puVar9) goto LAB_00b678d0;
    if (local_58[0x30] != 0) {
      FUN_00b64e10(&local_58);
      iVar4 = local_58[0x30];
      goto LAB_00b67708;
    }
    uVar7 = *(uint *)((long)local_50 + (ulong)local_48 * 0x10 + -4);
    uVar5 = (ulong)uVar7;
    if (uVar7 != local_58[0x31]) {
      uVar6 = *(ulong *)(local_58 + uVar5 * 4 + 2);
      while (uVar7 = (uint)uVar5,
            (*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
            (*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3)) {
        uVar7 = uVar7 + 1;
        uVar5 = (ulong)uVar7;
        if (local_58[0x31] == uVar7) break;
        uVar6 = *(ulong *)(local_58 + uVar5 * 4 + 2);
      }
    }
    *(uint *)((long)local_50 + (ulong)local_48 * 0x10 + -4) = uVar7;
    if (local_58[0x30] == 0) goto LAB_00b6770c;
LAB_00b67a44:
    FUN_00b672a0(&local_58,1);
    puVar10 = puVar9;
  } while( true );
}

