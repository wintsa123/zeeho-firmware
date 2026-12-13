// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0064dc1c
// address: 0x64dc1c
// body: available
// range: 0x64dc1c-0x64e0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064e048) */
/* WARNING: Removing unreachable block (ram,0x0064e054) */
/* WARNING: Removing unreachable block (ram,0x0064e08c) */

void FUN_0064dc1c(undefined8 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 char param_5)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ushort *puVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined2 local_24;
  undefined2 local_22;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  if (param_5 == '\0') {
    pbVar8 = param_4 + 1;
    local_24 = 2;
    pbVar5 = (byte *)FUN_005d2e80(pbVar8,param_4 + (ulong)(*param_4 >> 4) + 1,&local_24,0);
    if (param_4 + (ulong)(*param_4 >> 4) + 1 == pbVar5) {
      local_22 = 3;
      pbVar5 = (byte *)FUN_005d2e80(pbVar8,param_4 + (ulong)(*param_4 >> 4) + 1,&local_22,0);
      if (param_4 + (ulong)(*param_4 >> 4) + 1 == pbVar5) {
        local_20 = (ushort *)CONCAT62(local_20._2_6_,1);
        pbVar8 = (byte *)FUN_005d2e80(pbVar8,param_4 + (ulong)(*param_4 >> 4) + 1,&local_20,0);
        if (param_4 + (ulong)(*param_4 >> 4) + 1 == pbVar8) {
          FUN_0063128c(param_1,0x534);
          FUN_0062bd74(param_1,param_2);
          uVar6 = FUN_0062ea5c(param_1,param_3,0);
          uVar6 = FUN_00633aa4(uVar6,param_3,6,0);
          uVar6 = FUN_0062e794(uVar6,param_3,0);
          uVar6 = FUN_00633aa4(uVar6,param_3,4,0);
          FUN_00631698(uVar6,param_4[1]);
          return;
        }
        FUN_0063128c(param_1,0x514);
        FUN_0062bd74(param_1,param_2);
        uVar6 = FUN_0062e794(param_1,param_3,0);
        uVar6 = FUN_00633aa4(uVar6,param_3,4,0);
        uVar6 = FUN_0062ea5c(uVar6,param_3,0);
        uVar6 = FUN_00633aa4(uVar6,param_3,6,0);
        FUN_00631698(uVar6,param_4[1]);
        return;
      }
    }
    FUN_0063128c(param_1,0x514);
    FUN_0062bd74(param_1,param_2);
    uVar6 = FUN_0062e794(param_1,param_3,0);
    uVar6 = FUN_00633aa4(uVar6,param_3,4,0);
    uVar6 = FUN_0062ea5c(uVar6,param_3,0);
    uVar6 = FUN_0062e534(uVar6,0);
    FUN_00631698(uVar6,param_4[1]);
    return;
  }
  FUN_0063128c(param_1,0x534);
  FUN_0062bd74(param_1,param_2);
  uVar6 = FUN_0062ea5c(param_1,param_3,0);
  uVar6 = FUN_0062e534(uVar6,0);
  puVar7 = (undefined8 *)FUN_0062e794(uVar6,param_3,0);
  local_18 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_8 = 0;
  local_20 = (ushort *)CONCAT44(param_3,0x400);
  FUN_00a5f49c(puVar7[1],*puVar7,&local_20);
  iVar13 = *(int *)(puVar7 + 0xb);
  if (iVar13 - 3U < 6) {
    iVar13 = iVar13 + 6;
  }
  else {
    iVar13 = iVar13 + 0xe;
    if ((iVar13 == 0x10) || (iVar13 == 0)) goto LAB_0064deb4;
  }
  local_20 = (ushort *)puVar7[6];
  local_18 = CONCAT44(6,(undefined4)local_18);
  uVar3 = local_18 >> 0x10;
  local_18 = local_18 & 0xffffffffffff0000;
  local_10 = 1;
  uVar10 = local_20[1];
  if (uVar10 == 0) {
LAB_0064de70:
    local_10 = 0x10;
    local_18 = CONCAT44(7,(undefined4)local_18);
LAB_0064de80:
    if (local_10 != iVar13) goto LAB_0064deb4;
  }
  else {
    uVar11 = iVar13 - 1;
    if (1 < uVar11) {
      iVar9 = iVar13;
LAB_0064ddcc:
      bVar2 = (byte)local_20[2];
      if (uVar10 == bVar2) goto LAB_0064de70;
      uVar11 = iVar9 - 3;
      if (uVar11 < 6) {
        local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
        iVar12 = 0;
        if (0x671 < *local_20 - 0x141) goto LAB_0064de0c;
LAB_0064de38:
        uVar11 = iVar12 + (uint)bVar2 + uVar11 * 2;
        local_18 = CONCAT62(local_18._2_6_,(short)uVar11);
        local_10 = iVar9;
        if ((int)(local_20[1] - 1) <= (int)(uVar11 & 0xffff)) {
          FUN_005bcd74((long)&local_18 + 4);
          iVar9 = local_10;
          goto LAB_0064de68;
        }
      }
      else {
        uVar11 = iVar9 - 9;
        if (uVar11 < 6) {
          local_18 = CONCAT62(local_18._2_6_,(ushort)bVar2);
          iVar12 = 1;
          if (*local_20 - 0x141 < 0x672) goto LAB_0064de38;
LAB_0064de0c:
          local_10 = iVar9;
          FUN_006d21d8(&local_20);
        }
        else {
LAB_0064de68:
          if (iVar9 != 0xf) goto LAB_0064de70;
          local_18 = CONCAT62(local_18._2_6_,local_20[1] - 1);
          if (*local_20 - 0x141 < 0x672) {
            local_10 = 0xf;
          }
          else {
            FUN_006d1fac(&local_20);
          }
        }
      }
      goto LAB_0064de80;
    }
    uVar1 = (uint)(byte)local_20[2];
    if ((uVar11 & 0xff) <= (uint)(byte)local_20[2]) {
      uVar1 = uVar11;
    }
    local_18 = CONCAT62((int6)uVar3,(ushort)(byte)uVar1);
    if ((uint)(byte)local_20[2] <= (uVar1 & 0xff)) {
      iVar9 = 3;
      local_10 = 3;
      uVar10 = local_20[1];
      goto LAB_0064ddcc;
    }
  }
  puVar4 = local_20;
  local_20 = (ushort *)CONCAT71(local_20._1_7_,1);
  local_18 = 0;
  local_10 = 0;
  uStack_c = 0;
  local_20._4_4_ = SUB84(puVar4,4);
  local_20 = (ushort *)(CONCAT44(local_20._4_4_,(undefined4)local_20) & 0xfffffffffff000ff);
  FUN_00a5f49c(puVar7[1],*puVar7,&local_20);
LAB_0064deb4:
  FUN_005df088(puVar7 + 9);
  FUN_00631698(puVar7,param_4[1]);
  return;
}

