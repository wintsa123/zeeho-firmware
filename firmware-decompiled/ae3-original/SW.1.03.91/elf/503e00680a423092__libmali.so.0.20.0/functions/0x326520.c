// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00326520
// address: 0x326520
// body: available
// range: 0x326520-0x32698f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00326520(long param_1,long param_2,undefined4 param_3,long param_4,undefined4 param_5,
            uint param_6,undefined8 param_7)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 local_50;
  undefined8 local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 auStack_20 [32];
  
  if (*(uint *)(param_4 + 0x50) <= param_6) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x326680);
    (*pcVar7)();
  }
  lVar12 = *(long *)(param_4 + 0x58);
  lVar17 = (ulong)param_6 * 0x30;
  lVar2 = lVar12 + lVar17;
  puVar13 = *(undefined8 **)(lVar12 + lVar17);
  if (*(long *)(*(long *)(lVar2 + 8) + 0x58) == 0) {
    if (*(char *)(param_1 + 0x2da2e) == '\0') {
      if (*(int *)(param_1 + 0xcc) != 1) goto LAB_00326588;
      cVar8 = FUN_00336cc0(param_1 + 200);
      if (cVar8 == '\0') goto LAB_00326788;
      puVar11 = *(undefined8 **)(lVar12 + lVar17);
    }
    else {
      if (*(int *)(param_1 + 0xcc) == 1) {
        FUN_00336cc0(param_1 + 200);
      }
LAB_00326788:
      uVar15 = *(undefined8 *)(lVar2 + 0x18);
      uVar19 = FUN_00344b00(uVar15,param_1);
      if ((int)uVar19 != 0) {
        return uVar19;
      }
      uVar19 = FUN_003478c0(uVar15,param_1);
      if ((int)uVar19 != 0) {
        return uVar19;
      }
      puVar11 = (undefined8 *)FUN_00332a00(*(undefined8 *)(param_1 + 0x10),puVar13);
      if (puVar11 == (undefined8 *)0x0) {
        return 1;
      }
      if (puVar13 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar13 + 1);
        do {
          iVar4 = *piVar1;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar4 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar4 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar13)(puVar13);
        }
      }
      *(undefined8 **)(lVar12 + lVar17) = puVar11;
      puVar13 = puVar11;
    }
    if (*(undefined8 **)(lVar2 + 0x10) == puVar11) {
      lVar12 = 0;
      lVar10 = *(long *)(param_1 + 0x10);
      if (param_6 < *(uint *)(param_4 + 0x50)) {
        lVar12 = *(long *)(param_4 + 0x58);
        goto LAB_003266dc;
      }
      goto LAB_003266e0;
    }
    goto LAB_00326594;
  }
LAB_00326588:
  if (puVar13 != *(undefined8 **)(lVar2 + 0x10)) goto LAB_00326594;
  lVar10 = *(long *)(param_1 + 0x10);
LAB_003266dc:
  lVar12 = lVar12 + lVar17;
LAB_003266e0:
  if ((-(1L << ((ulong)*(ushort *)(lVar10 + 0x178) & 0x3f)) & *(ulong *)(lVar10 + 0x87290)) == 0)
  goto switchD_0032690c_default;
  lVar17 = *(long *)(lVar12 + 0x10);
  if (lVar17 == 0) {
LAB_00326920:
    *(undefined1 *)(lVar2 + 0x2e) = 1;
    goto LAB_00326594;
  }
  lVar10 = FUN_003aec00();
  lVar18 = 1L << ((ulong)*(byte *)(lVar10 + 0x38) & 0x3f);
  lVar10 = 0x28;
  if (((uint)(*(ulong *)(lVar17 + 0x50) >> 0x17) & 0xf) != 0xc) {
    lVar10 = 0;
  }
  uVar5 = -(int)lVar18;
  lVar17 = lVar17 + lVar10;
  uVar16 = (int)*(uint *)(lVar17 + 0xb8) >> 0x1f;
  uVar16 = (*(uint *)(lVar17 + 0xb8) ^ uVar16) - uVar16;
  uVar14 = (int)*(uint *)(lVar17 + 0xbc) >> 0x1f;
  uVar14 = (*(uint *)(lVar17 + 0xbc) ^ uVar14) - uVar14;
  uVar3 = *(long *)(lVar17 + 0xc0) + *(long *)(lVar17 + 0xa0);
  if ((uVar16 != (uVar5 & uVar16) || uVar14 != (uVar5 & uVar14)) || (uVar3 != (-lVar18 & uVar3)))
  goto LAB_00326920;
  if (*(long *)(lVar12 + 0x10) == 0) goto LAB_00326594;
  if (((uint)(*(ulong *)(*(long *)(lVar12 + 0x10) + 0x50) >> 0x17) & 0xf) != 2)
  goto switchD_0032690c_default;
  switch(param_3) {
  case 0:
    uVar5 = *(uint *)(param_4 + 0x1c);
    if ((uVar5 != 0) && ((uVar5 < 3 || (uVar5 == 5)))) goto LAB_00326920;
    break;
  case 1:
  case 3:
    if (*(int *)(param_4 + 0x18) - 1U < 2) goto LAB_00326920;
    break;
  case 2:
    cVar8 = thunk_FUN_00342d20(param_4 + 0x10);
    if (cVar8 == '\0') goto LAB_00326920;
  default:
switchD_0032690c_default:
    *(int *)(param_1 + 0x2d9d0) = *(int *)(param_1 + 0x2d9d0) + 1;
    cVar8 = *(char *)(param_2 + 0x313);
    goto joined_r0x003265a4;
  }
LAB_00326594:
  *(int *)(param_1 + 0x2d9d0) = *(int *)(param_1 + 0x2d9d0) + 1;
  cVar8 = *(char *)(param_2 + 0x313);
joined_r0x003265a4:
  if (cVar8 == '\0') {
    local_48 = *(undefined8 *)(param_1 + 0xdc);
    local_30 = (float)*(uint *)(param_1 + 0xdc);
    uVar19 = *(undefined8 *)(lVar2 + 0x18);
    local_34 = (float)*(uint *)(param_1 + 0xe0);
    local_50 = 0;
    local_40 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_2c = 0.0;
    local_28 = local_30;
    local_24 = local_34;
    FUN_003942c0(auStack_20,puVar13);
    uVar9 = 1;
  }
  else {
    local_3c = (float)*(uint *)(param_2 + 0x2ec);
    uVar19 = *(undefined8 *)(lVar2 + 0x18);
    local_30 = (float)*(uint *)(param_2 + 0x2f0);
    local_40 = (float)*(uint *)(param_2 + 0x2e8);
    local_34 = (float)*(uint *)(param_2 + 0x2f4);
    local_50 = *(undefined8 *)(param_2 + 0x2e8);
    local_48 = *(undefined8 *)(param_2 + 0x2f0);
    local_38 = local_40;
    local_2c = local_3c;
    local_28 = local_30;
    local_24 = local_34;
    FUN_003942c0(auStack_20,puVar13);
    uVar9 = 4;
  }
  uVar19 = FUN_00325900(param_1,param_2,auStack_20,param_5,param_6,param_3,uVar19,&local_50,
                        &local_40,param_7,0,uVar9);
  return uVar19;
}

