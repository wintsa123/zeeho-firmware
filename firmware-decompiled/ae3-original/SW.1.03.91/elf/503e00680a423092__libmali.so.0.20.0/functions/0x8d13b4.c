// 功能：功能未能确认；函数体调用了 FUN_008d11a0、FUN_00b257ec。
// rea decompile_all
// name: FUN_008d13b4
// address: 0x8d13b4
// body: available
// range: 0x8d13b4-0x8d1743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008d13b4(undefined8 *param_1,undefined8 *param_2,long param_3,ulong param_4,uint param_5,
                 long param_6,undefined8 param_7,char param_8,byte param_9,byte param_10)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong *puVar6;
  uint uVar7;
  long lVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  int local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = FUN_008d11a0(param_1,param_3,param_4,param_7);
  bVar9 = 0;
  lVar15 = *(long *)(param_2[1] + 0x18);
  if (param_5 < *(ushort *)(lVar15 + 2)) {
    bVar9 = *(byte *)(*(long *)(lVar15 + 0x28) + (ulong)param_5 * 8 + 2) >> 2 & 1;
  }
  uVar3 = uVar2;
  if (((param_6 != 0) && (param_5 < *(ushort *)(param_6 + 2))) &&
     (lVar4 = FUN_00b257ec(param_1[2],param_6,param_5,param_1[3],*param_1), lVar4 != 0)) {
    lVar14 = FUN_00a80724(param_1[1],uVar2,lVar4,4);
    if (lVar14 == 0) {
      uVar5 = FUN_00b37020(param_1[3],lVar4);
      uVar3 = FUN_00a828cc(param_1[1],uVar5,"",0);
      lVar4 = param_1[5];
      puVar13 = (ulong *)param_1[6];
      uVar5 = *(undefined8 *)(lVar4 + 0x38);
      puVar6 = (ulong *)FUN_00a510d4(uVar5,*(long *)(param_1[2] + 8) + 0x3c0,param_3 + 0x40,0);
      FUN_00a240d8(lVar4 + 0x10,puVar6);
      uVar12 = *puVar13;
      puVar6[1] = (ulong)puVar13;
      *puVar6 = *puVar6 & 7 | uVar12 & 0xfffffffffffffff8;
      *(ulong **)((uVar12 & 0xfffffffffffffff8) + 8) = puVar6;
      *puVar13 = (ulong)puVar6 | *puVar13 & 7;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = uVar3;
      FUN_00a5f49c(puVar6,uVar5,&local_20);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0;
      local_1c = uVar2;
      FUN_00a5f49c(puVar6,uVar5,&local_20);
    }
  }
  cVar1 = FUN_007c9100(param_3,1,param_4 & 0xffffffff);
  if (((cVar1 == '\0') || (*(short *)(param_3 + 0x18) == 0x30)) ||
     ((param_8 != '\0' || ((param_10 ^ 1) <= param_9)))) {
    lVar4 = param_2[1];
    uVar7 = 0;
    uVar10 = 2;
    if (bVar9 == 0) goto LAB_008d1520;
  }
  else {
    lVar4 = param_2[1];
    uVar10 = *(uint *)(lVar4 + 0x30);
    if (uVar10 != 0) {
      uVar12 = (ulong)(uVar10 - 1);
      lVar14 = *(long *)(lVar4 + 0x28);
      if ((*(char *)(lVar14 + uVar12 * 0x20) == '\0') &&
         ((*(byte *)(lVar14 + uVar12 * 0x20 + 3) >> 1 & 1) != 0)) {
        while( true ) {
          uVar7 = uVar10 - 2;
          uVar10 = (uint)uVar12;
          if (uVar10 == 0) break;
          lVar8 = (ulong)uVar7 * 0x20;
          if ((*(char *)(lVar14 + lVar8) != '\0') ||
             (uVar12 = (ulong)(uVar10 - 1), (*(byte *)(lVar14 + lVar8 + 3) >> 1 & 1) == 0)) break;
        }
      }
    }
    if (uVar10 < *(ushort *)(lVar15 + 2)) {
      uVar7 = *(uint *)(*(long *)(lVar15 + 0x28) + (ulong)uVar10 * 8 + 4) & 1 ^ 1;
      if (bVar9 == 0) goto LAB_008d1520;
      uVar11 = 10;
      uVar10 = 2;
    }
    else {
      if (bVar9 != 0) {
        uVar10 = 10;
        bVar9 = 0;
        goto LAB_008d1540;
      }
      uVar7 = 1;
LAB_008d1520:
      uVar11 = 8;
      uVar10 = 0;
    }
    if (uVar7 != 0) {
      uVar10 = uVar11;
    }
  }
  bVar9 = 0x80;
  if (param_8 == '\0') {
    bVar9 = 0;
  }
LAB_008d1540:
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = (uint)(byte)((byte)((uVar10 & 2) >> 1) | (byte)((uVar10 >> 3) << 2) | bVar9) << 0x18;
  local_1c = uVar3;
  FUN_00a5f49c(lVar4,*param_2,&local_20);
  return;
}

