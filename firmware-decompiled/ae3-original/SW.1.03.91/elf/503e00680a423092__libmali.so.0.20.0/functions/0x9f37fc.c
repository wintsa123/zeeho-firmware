// 功能：功能未能确认；检查条件 param_3[1] != 0。
// rea decompile_all
// name: FUN_009f37fc
// address: 0x9f37fc
// body: available
// range: 0x9f37fc-0x9f3bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_009f37fc(long param_1,ulong param_2,uint *param_3,byte param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  ulong *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long local_58;
  long *local_50;
  int local_48;
  undefined4 local_44;
  long local_40;
  undefined8 local_38;
  
  if ((char)*param_3 == '\0') {
    uVar13 = 0x7fffffff;
    if (param_3[1] != 0) {
      uVar3 = *(uint *)(param_1 + 0x30);
      uVar9 = (ulong)uVar3;
      if (uVar3 != 0) {
        puVar10 = *(uint **)(param_1 + 0x28);
        uVar13 = 0;
        do {
          if ((((char)*puVar10 == '\0') && (param_3[1] == puVar10[1])) &&
             ((*puVar10 >> 8 & 0xfff) == (*param_3 >> 8 & 0xfff))) {
            uVar13 = uVar13 & 0x7fffffff;
            goto LAB_009f3830;
          }
          uVar13 = uVar13 + 1;
          puVar10 = puVar10 + 8;
        } while (uVar13 != uVar3);
      }
      goto LAB_009f397c;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x30);
    uVar9 = (ulong)uVar3;
    if (uVar3 != 0) {
      lVar14 = 0;
      uVar13 = 0;
      do {
        lVar11 = *(long *)(param_1 + 0x28) + lVar14;
        lVar14 = lVar14 + 0x20;
        cVar5 = FUN_00a78af4(param_3,lVar11);
        if (cVar5 != '\0') {
          uVar13 = uVar13 & 0x7fffffff;
          goto LAB_009f3830;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 != uVar3);
      uVar9 = (ulong)*(uint *)(param_1 + 0x30);
    }
LAB_009f397c:
    if (*(uint *)(param_1 + 0x34) <= (uint)uVar9) {
      FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,0,0x20);
      uVar9 = (ulong)*(uint *)(param_1 + 0x30);
    }
    uVar2 = *(undefined8 *)(param_3 + 2);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + uVar9 * 0x20);
    *puVar1 = *(undefined8 *)param_3;
    puVar1[1] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 6);
    puVar1[2] = *(undefined8 *)(param_3 + 4);
    puVar1[3] = uVar2;
    lVar14 = (ulong)*(uint *)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x30) = (int)lVar14;
    *(undefined8 *)(*(long *)(param_1 + 0x28) + (lVar14 * 0x20 & 0x1fffffffe0U) + -0x18) = 0;
    uVar3 = *(uint *)(param_1 + 0x30);
    lVar12 = *(long *)(param_1 + 0x28);
    lVar11 = (ulong)uVar3 * 0x20;
    lVar14 = lVar12 + lVar11;
    if (*(char *)(lVar14 + -0x20) == '\0') {
      if ((*(byte *)(lVar14 + -0x1d) & 1) != 0) {
        *(byte *)(lVar14 + -0x1d) = *(byte *)(lVar14 + -0x1d) & 0xfb;
        lVar12 = *(long *)(param_1 + 0x28);
        lVar11 = (ulong)*(uint *)(param_1 + 0x30) << 5;
      }
      FUN_00a78654(lVar12 + lVar11 + -0x20,0);
      uVar3 = *(uint *)(param_1 + 0x30);
    }
    uVar13 = uVar3 - 1 & 0x7fffffff;
  }
LAB_009f3830:
  local_58 = param_1 + 0xb8;
  local_44 = 4;
  uVar13 = uVar13 | (uint)param_4 << 0x1f;
  local_50 = &local_40;
  if (*(int *)(param_1 + 0x108) == 0) {
    uVar3 = *(uint *)(param_1 + 0x10c);
    if (uVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar9 = 0;
      uVar8 = 0;
      uVar4 = *(uint *)((*(ulong *)(param_1 + 0xc0) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_1 + 0xc0) >> 1) & 3;
      while (uVar4 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3))
      {
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulong)uVar8;
        if (uVar8 == uVar3) break;
        uVar7 = *(ulong *)(local_58 + uVar9 * 0x10 + 8);
        uVar4 = *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3;
      }
    }
    local_48 = 1;
    local_38 = CONCAT44(uVar8,uVar3);
    local_40 = local_58;
LAB_009f38c4:
    if (((local_48 != 0) && (*(uint *)((long)local_50 + 0xc) < *(uint *)(local_50 + 1))) &&
       (puVar6 = (ulong *)FUN_009ed8b8(&local_58), *puVar6 == param_2)) {
      FUN_009ef344(&local_58,uVar13);
      goto LAB_009f3ab4;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10c);
    if (uVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      uVar4 = *(uint *)((*(ulong *)(param_1 + 0xe0) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_1 + 0xe0) >> 1) & 3;
      while (uVar4 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3))
      {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar3) break;
        uVar9 = *(ulong *)(param_1 + (ulong)uVar8 * 8 + 0xe0);
        uVar4 = *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3;
      }
    }
    local_40 = param_1 + 0xc0;
    local_38 = CONCAT44(uVar8,uVar3);
    local_48 = 1;
    if (uVar8 < uVar3) {
      FUN_009ee3a0(&local_58,param_2);
      goto LAB_009f38c4;
    }
  }
  uVar9 = param_2 >> 1 & 3;
  if (uVar9 == 3) {
    uVar9 = *(ulong *)((param_2 & 0xfffffffffffffff8) + 8) & 0xfffffffffffffff9;
  }
  else {
    uVar9 = (uVar9 + 1) * 2 | param_2 & 0xfffffffffffffff8;
  }
  FUN_009f342c(&local_58,param_2,uVar9,uVar13);
LAB_009f3ab4:
  if (local_50 != &local_40) {
    free(local_50);
  }
  return;
}

