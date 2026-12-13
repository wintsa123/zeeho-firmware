// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fcf9e0
// address: 0xfcf9e0
// body: available
// range: 0xfcf9e0-0xfcfd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcf9e0(long *param_1,long *param_2,long param_3)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  ulong uVar15;
  uint uVar16;
  long *plVar17;
  undefined8 ****ppppuVar18;
  undefined1 uStack_49;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  undefined8 ****local_30;
  short local_28;
  long alStack_20 [4];
  
  uVar4 = *(uint *)(*param_1 + 4);
  uVar7 = uVar4 * 2;
  uVar5 = uVar7 + 0x40 >> 6;
  uVar15 = (ulong)uVar5;
  if (uVar5 < 5) {
    plVar10 = alStack_20;
    uVar16 = uVar4;
  }
  else {
    plVar10 = operator_new__(uVar15 << 3);
    uVar16 = *(uint *)(*param_1 + 4);
  }
  plVar17 = param_1 + 1;
  if (0x7f < uVar16 + 0x40) {
    plVar17 = (long *)param_1[1];
  }
  uVar16 = uVar16 + 0x40 >> 6;
  plVar14 = param_2 + 1;
  if (0x7f < *(int *)(*param_2 + 4) + 0x40U) {
    plVar14 = (long *)param_2[1];
  }
  FUN_00fddfbc(plVar10,plVar17,plVar14,uVar16,uVar16);
  iVar8 = FUN_00fdd340(plVar10,uVar15);
  uVar2 = iVar8 + 1;
  sVar1 = (short)param_1[2] + (short)param_2[2] + 2;
  *(short *)(param_1 + 2) = sVar1;
  if ((param_3 == 0) || ((*(byte *)(param_3 + 0x12) & 7) == 3)) {
    *(ushort *)(param_1 + 2) = ~(ushort)uVar4 + sVar1;
    iVar8 = 0;
  }
  else {
    lVar11 = param_1[1];
    puVar12 = (undefined8 *)*param_1;
    sVar1 = (short)(uVar7 + 1);
    if (uVar7 == uVar2) {
      puVar13 = puVar12;
    }
    else {
      FUN_00fde098(plVar10,uVar5,uVar7 - uVar2);
      *(short *)(param_1 + 2) = (((short)param_1[2] + 1) - sVar1) + (short)uVar2;
      puVar13 = (undefined8 *)*param_1;
    }
    local_48 = CONCAT44(uVar7 + 1,(int)*puVar13);
    local_40 = *(undefined4 *)(puVar13 + 1);
    if (uVar5 == 1) {
      param_1[1] = *plVar10;
      *param_1 = (long)&local_48;
      ppppuVar18 = &local_30;
      FUN_00fce17c(&local_38,param_3);
      FUN_00fcf61c(&local_38,&local_48,3,&uStack_49);
      FUN_00fce6ec(&local_38,1);
    }
    else {
      *param_1 = (long)&local_48;
      param_1[1] = (long)plVar10;
      FUN_00fce17c(&local_38,param_3);
      FUN_00fcf61c(&local_38,&local_48,3,&uStack_49);
      FUN_00fce6ec(&local_38,1);
      ppppuVar18 = local_30;
    }
    iVar8 = FUN_00fdd340(ppppuVar18,uVar15);
    uVar2 = iVar8 + 1;
    if (uVar7 != uVar2) {
      FUN_00fde098(ppppuVar18,uVar15,uVar7 - uVar2);
      local_28 = ((local_28 + 1) - sVar1) + (short)uVar2;
    }
    iVar8 = FUN_00fcef70(param_1,&local_38,0);
    if (uVar5 == 1) {
      *plVar10 = param_1[1];
    }
    param_1[1] = lVar11;
    *param_1 = (long)puVar12;
    iVar9 = FUN_00fdd340(plVar10,uVar15);
    uVar2 = iVar9 + 1;
    if (0x7f < *(int *)(local_38 + 4) + 0x40U) {
      FUN_00fccb98(&local_38);
    }
    *(ushort *)(param_1 + 2) = ~(ushort)uVar4 + (short)param_1[2];
  }
  if (uVar4 < uVar2) {
    iVar6 = uVar2 - uVar4;
    uVar4 = uVar2 + 0x3f >> 6;
    iVar9 = FUN_00fccb2c(plVar10,uVar4,iVar6);
    FUN_00fdeef8(plVar10,uVar4,iVar6);
    bVar3 = iVar8 != 0;
    iVar8 = iVar9;
    if (bVar3) {
      if (iVar9 == 0) {
        iVar8 = 1;
      }
      else {
        if (iVar9 == 2) {
          iVar9 = 3;
        }
        iVar8 = iVar9;
      }
    }
    *(short *)(param_1 + 2) = (short)iVar6 + (short)param_1[2];
  }
  FUN_00fdd18c(plVar17,plVar10,uVar16);
  if (4 < uVar5) {
    operator_delete__(plVar10);
  }
  return iVar8;
}

