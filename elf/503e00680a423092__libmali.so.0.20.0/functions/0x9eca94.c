// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_009eca94
// address: 0x9eca94
// body: available
// range: 0x9eca94-0x9ecdff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009eca94(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,uint param_5,
                 char param_6,undefined4 param_7,long param_8,long param_9,undefined8 param_10)

{
  uint uVar1;
  undefined8 *puVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  byte local_44;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar12 = *(ulong *)(*(long *)(*(long *)(param_8 + 0x98) + 0x108) +
                      (ulong)*(uint *)(param_2 + 0x30) * 0x10 + 8);
  if ((*(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar12 >> 1) & 3) <
      (*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3)) {
    param_4 = uVar12;
  }
  puVar10 = (undefined8 *)FUN_009ec724(param_2,param_3,param_8);
  if ((param_5 & 0x7fffffff) == 0x7fffffff) {
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x80000000;
  }
  else {
    puVar2 = (undefined8 *)(param_1[5] + ((ulong)param_5 & 0x7fffffff) * 0x20);
    local_20 = *puVar2;
    local_18 = puVar2[1];
    local_10 = puVar2[2];
    local_8 = puVar2[3];
  }
  do {
    cVar8 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bad58,0x10);
    if (bVar4) {
      cVar8 = ExclusiveMonitorsStatus();
      DAT_013bad58 = DAT_013bad58 + 1;
    }
  } while (cVar8 != '\0');
  if (DAT_013bad5c == '\0') {
    FUN_01002ae4();
  }
  bVar6 = (byte)(param_5 >> 0x18);
  local_44 = bVar6 >> 7;
  uVar14 = param_1[1];
  if (param_6 != '\0') {
    local_44 = bVar6 >> 7;
    bVar6 = local_44;
    local_44 = 1;
    uVar14 = FUN_00eafe50(uVar14,0,param_7,bVar6,0);
  }
  puVar2 = (undefined8 *)(param_2 + 0x18);
LAB_009ecbd8:
  local_28 = param_1[2];
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  FUN_00a610d4(param_2,puVar10,&local_28,*(long *)(param_9 + 8) + 0x300,local_44,&local_20,*param_1,
               uVar14);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  if ((char)local_20 != '\0') {
    return;
  }
  uVar7 = local_20._4_4_;
  if (puVar10 == puVar2) {
    return;
  }
  do {
    if (((*(ushort *)((long)puVar10 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)puVar10 + 0x36) & 4) != 0)) {
      if ((*(ulong *)(puVar10[3] + 8) >> 7 & 1) != 0) {
        return;
      }
    }
    else {
      cVar8 = FUN_00a59d64(puVar10,0x80,1);
      if (cVar8 != '\0') {
        return;
      }
    }
    lVar11 = *(long *)(param_8 + 0x98);
    if (*(int *)(lVar11 + 0x100) == 0) {
LAB_009ecce8:
      iVar9 = FUN_00a5a740(puVar10,uVar7,0,0,param_10);
    }
    else {
      uVar5 = *(int *)(lVar11 + 0x100) - 1;
      uVar12 = (ulong)(((uint)((ulong)puVar10 >> 4) & 0xfffffff ^ (uint)puVar10 >> 9) & uVar5);
      puVar13 = *(undefined8 **)(*(long *)(lVar11 + 0xf0) + uVar12 * 0x10);
      if (puVar10 == puVar13) {
LAB_009ecccc:
        uVar12 = FUN_009ec9b0(lVar11,puVar10);
        if (*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) <=
            *(uint *)((uVar12 & 0xfffffffffffffff8) + 0x18)) {
          return;
        }
        goto LAB_009ecce8;
      }
      if (puVar13 == (undefined8 *)&DAT_fffffffffffffff8) goto LAB_009ecce8;
      iVar9 = 1;
      do {
        uVar1 = (int)uVar12 + iVar9;
        iVar9 = iVar9 + 1;
        uVar12 = (ulong)(uVar1 & uVar5);
        puVar13 = *(undefined8 **)(*(long *)(lVar11 + 0xf0) + uVar12 * 0x10);
        if (puVar10 == puVar13) goto LAB_009ecccc;
      } while (puVar13 != (undefined8 *)&DAT_fffffffffffffff8);
      iVar9 = FUN_00a5a740(puVar10,uVar7,0,0,param_10);
    }
    if (iVar9 != -1) break;
    if (((uint)*puVar10 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    puVar10 = (undefined8 *)puVar10[1];
    if (puVar2 == puVar10) {
      return;
    }
  } while( true );
  if (((uint)*puVar10 >> 2 & 1) == 0) {
    uVar3 = *(ushort *)((long)puVar10 + 0x36);
    while ((uVar3 >> 3 & 1) != 0) {
      puVar10 = (undefined8 *)puVar10[1];
      uVar3 = *(ushort *)((long)puVar10 + 0x36);
    }
  }
  puVar10 = (undefined8 *)puVar10[1];
  if (puVar2 == puVar10) {
    return;
  }
  goto LAB_009ecbd8;
}

