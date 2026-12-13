// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00229dd0
// address: 0x229dd0
// body: available
// range: 0x229dd0-0x22a4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00229dd0(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  undefined8 local_70;
  undefined8 uStack_68;
  byte *local_60;
  long local_58;
  long local_50;
  char *local_48;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = (ulong)*(uint *)(param_4 + 0x14) & 0xfffffff;
  local_60 = *(byte **)(*(long *)(param_4 + uVar3 * -0x18) + 0x18);
  local_70 = param_2;
  uStack_68 = param_3;
  if ((1 < (*local_60 - 1 & 0xff)) && ((0x1a < *local_60 - 4 || (*(int *)(local_60 + 8) != 0)))) {
    local_48 = "invalid llvm.dbg.";
    local_37 = 5;
    local_40 = &local_70;
    local_30[0] = " intrinsic address/value";
    local_38 = 3;
    local_1f = 1;
    local_20 = 3;
    FUN_00711e40(local_18,&local_48,local_30);
    local_50 = param_4;
    FUN_00f16f58(param_1,local_18,&local_50,&local_60);
    return;
  }
  pcVar13 = *(char **)(*(long *)(param_4 + uVar3 * -0x18 + 0x18) + 0x18);
  local_58 = param_4;
  if (*pcVar13 != '\x19') {
    local_48 = "invalid llvm.dbg.";
    local_37 = 5;
    local_40 = &local_70;
    local_38 = 3;
    local_30[0] = " intrinsic variable";
    local_20 = 3;
    local_1f = 1;
    FUN_00711e40(local_18,&local_48,local_30);
    local_50 = *(long *)(*(long *)(param_4 +
                                  ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18 + 0x18) +
                        0x18);
    FUN_00f16f58(param_1,local_18,&local_58);
    return;
  }
  if (**(char **)(*(long *)(param_4 + uVar3 * -0x18 + 0x30) + 0x18) != '\x06') {
    local_48 = "invalid llvm.dbg.";
    local_37 = 5;
    local_40 = &local_70;
    local_38 = 3;
    local_30[0] = " intrinsic expression";
    local_20 = 3;
    local_1f = 1;
    FUN_00711e40(local_18,&local_48,local_30);
    local_50 = *(long *)(*(long *)(param_4 +
                                  ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18 + 0x30) +
                        0x18);
    FUN_00f16f58(param_1,local_18,&local_58);
    return;
  }
  if ((*(char **)(param_4 + 0x30) != (char *)0x0) && (**(char **)(param_4 + 0x30) != '\x05')) {
    return;
  }
  lVar14 = *(long *)(param_4 + 0x28);
  lVar15 = 0;
  if (lVar14 != 0) {
    lVar15 = *(long *)(lVar14 + 0x38);
  }
  lVar4 = FUN_00eb16b4(param_4 + 0x30);
  if (lVar4 == 0) {
    local_48 = "llvm.dbg.";
    local_40 = &local_70;
    local_37 = 5;
    local_38 = 3;
    local_1f = 1;
    local_30[0] = " intrinsic requires a !dbg attachment";
    local_20 = 3;
    FUN_00711e40(local_18,&local_48,local_30);
    FUN_00f13e54(param_1,local_18);
    if (*param_1 == 0) {
      return;
    }
    FUN_00f1304c(param_1,param_4);
    if (lVar14 != 0) {
      FUN_00f1304c(param_1,lVar14);
    }
    if (lVar15 == 0) {
      return;
    }
    FUN_00f1304c(param_1,lVar15);
    return;
  }
  uVar1 = *(uint *)(pcVar13 + 8);
  lVar5 = FUN_00229b0c(*(undefined8 *)(pcVar13 + (ulong)uVar1 * -8));
  lVar6 = FUN_00229b0c(*(undefined8 *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8));
  if (lVar6 == 0) {
    return;
  }
  if (lVar5 == 0) {
    return;
  }
  if (lVar5 != lVar6) {
    local_48 = "mismatched subprogram between llvm.dbg.";
    local_40 = &local_70;
    local_37 = 5;
    local_38 = 3;
    local_1f = 1;
    local_30[0] = " variable and !dbg attachment";
    local_20 = 3;
    FUN_00711e40(local_18,&local_48,local_30);
    uVar7 = FUN_00ea534c(*(undefined8 *)(pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8));
    uVar8 = FUN_00ea534c(*(undefined8 *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8));
    FUN_00f13e54(param_1,local_18);
    if (*param_1 == 0) {
      return;
    }
    FUN_00f1304c(param_1,param_4);
    if (lVar14 != 0) {
      FUN_00f1304c(param_1,lVar14);
    }
    if (lVar15 != 0) {
      FUN_00f1304c(param_1,lVar15);
    }
    FUN_00f13df8(param_1,pcVar13);
    FUN_00f13df8(param_1,uVar7);
    FUN_00f13df8(param_1,lVar4);
    FUN_00f13df8(param_1,uVar8);
    return;
  }
  pbVar9 = *(byte **)(pcVar13 + (ulong)uVar1 * -8 + 0x18);
  if (pbVar9 != (byte *)0x0) {
    if (3 < *pbVar9 - 0xb) {
      local_8 = 3;
      local_18[0] = "invalid type ref";
      local_7 = 1;
      lVar14 = *param_1;
      uVar7 = *(undefined8 *)(pcVar13 + (ulong)*(uint *)(pcVar13 + 8) * -8 + 0x18);
      if (lVar14 != 0) {
        FUN_01011af4(local_18,lVar14);
        puVar10 = *(undefined1 **)(lVar14 + 0x18);
        if (puVar10 < *(undefined1 **)(lVar14 + 0x10)) {
          *(undefined1 **)(lVar14 + 0x18) = puVar10 + 1;
          *puVar10 = 10;
        }
        else {
          FUN_0101f140(lVar14,10);
        }
      }
      *(undefined1 *)((long)param_1 + 0x49) = 1;
      *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
      if (*param_1 == 0) {
        return;
      }
      FUN_00f13df8(param_1,pcVar13);
      FUN_00f13df8(param_1,uVar7);
      return;
    }
    if (((*(uint *)(pbVar9 + 0x1c) >> 4 & 1) != 0) &&
       ((lVar14 = *(long *)(*(long *)(param_4 +
                                     ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18 + 0x30)
                           + 0x18), lVar14 == 0 ||
        ((int)(*(long *)(lVar14 + 0x20) - *(long *)(lVar14 + 0x18) >> 3) == 0)))) {
      lVar14 = *param_1;
      local_7 = 1;
      local_18[0] = "BlockByRef variable without complex expression";
      local_8 = 3;
      if (lVar14 != 0) {
        FUN_01011af4(local_18,lVar14);
        puVar10 = *(undefined1 **)(lVar14 + 0x18);
        if (puVar10 < *(undefined1 **)(lVar14 + 0x10)) {
          *(undefined1 **)(lVar14 + 0x18) = puVar10 + 1;
          *puVar10 = 10;
        }
        else {
          FUN_0101f140(lVar14,10);
        }
      }
      *(undefined1 *)((long)param_1 + 0x49) = 1;
      *(byte *)(param_1 + 9) = *(byte *)((long)param_1 + 0x4a) | *(byte *)(param_1 + 9);
      if (*param_1 == 0) {
        return;
      }
      FUN_00f13df8(param_1,pcVar13);
      FUN_00f1304c(param_1,param_4);
      return;
    }
  }
  if (*(char *)((long)param_1 + 0x2a9) == '\0') {
    return;
  }
  lVar14 = FUN_00eb16b4(param_4 + 0x30);
  if ((*(int *)(lVar14 + 8) == 2) && (*(long *)(lVar14 + -8) != 0)) {
    return;
  }
  lVar14 = *(long *)(*(long *)(param_4 +
                              ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18 + 0x18) + 0x18)
  ;
  if (lVar14 == 0) {
    local_7 = 1;
    local_18[0] = "dbg intrinsic without variable";
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    return;
  }
  uVar2 = *(ushort *)(lVar14 + 0x20);
  if (uVar2 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xb1);
  if (uVar1 < uVar2) {
    uVar12 = (uint)uVar2;
    if (uVar1 <= uVar12) {
      if (uVar12 <= uVar1) goto LAB_0022a444;
      if (*(uint *)((long)param_1 + 0x58c) < uVar12) {
        FUN_00ffe354(param_1 + 0xb0,param_1 + 0xb2,uVar12,8);
      }
      lVar15 = param_1[0xb0];
      for (puVar11 = (undefined8 *)(lVar15 + (ulong)*(uint *)(param_1 + 0xb1) * 8);
          (undefined8 *)(lVar15 + (ulong)uVar2 * 8) != puVar11; puVar11 = puVar11 + 1) {
        *puVar11 = 0;
      }
    }
    *(uint *)(param_1 + 0xb1) = (uint)uVar2;
  }
LAB_0022a444:
  lVar15 = (ulong)(uVar2 - 1) * 8;
  lVar4 = *(long *)(param_1[0xb0] + lVar15);
  *(long *)(param_1[0xb0] + lVar15) = lVar14;
  if ((lVar4 != lVar14) && (lVar4 != 0)) {
    local_18[0] = "conflicting debug info for argument";
    local_7 = 1;
    local_8 = 3;
    FUN_00f13e54(param_1,local_18);
    if (*param_1 != 0) {
      FUN_00f1304c(param_1,param_4);
      FUN_00f13df8(param_1,lVar4);
      FUN_00f13df8(param_1,lVar14);
    }
  }
  return;
}

