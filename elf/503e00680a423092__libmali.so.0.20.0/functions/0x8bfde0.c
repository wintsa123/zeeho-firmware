// 功能：功能未能确认；函数体调用了 FUN_007c9144、FUN_00ef4498。
// rea decompile_all
// name: FUN_008bfde0
// address: 0x8bfde0
// body: available
// range: 0x8bfde0-0x8c01ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008bfde0(undefined8 *param_1,long param_2,uint param_3)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined1 local_20 [12];
  undefined1 local_10 [12];
  
  cVar4 = FUN_007c9144(param_2,1);
  if (cVar4 == '\0') {
    if (*(char *)(param_1 + 3) != '\0') {
      bVar2 = **(byte **)(param_2 + 0x28);
      if (((bVar2 != 1) &&
          ((bVar2 == 0 || (*(long *)(param_1[1] + ((long)(int)(uint)bVar2 + 0xe) * 8) == 0)))) ||
         ((*(byte *)(param_1[1] + (ulong)(uint)bVar2 * 0x113 + 0xa57) & 0xfb) != 0)) {
        cVar5 = FUN_007c9144(param_2,0);
        if (cVar5 != '\0') {
          local_20._0_8_ = *(long *)(param_2 + 0x40);
          uVar11 = *param_1;
          if (local_20._0_8_ != 0) {
            FUN_00ef4498(local_20,local_20._0_8_,2);
          }
          local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          lVar7 = FUN_007e8f74(uVar11,0x37,local_20,**(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),
                               *(undefined8 *)(param_2 + 0x20),
                               ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) *
                               -0x3333333333333333);
          if (local_20._0_8_ != 0) {
            FUN_00ef1b74(local_20);
          }
          FUN_0087c148(param_1,lVar7);
          auVar12 = FUN_008be958(param_1,lVar7);
          if (auVar12._0_8_ == 0) {
            return 0;
          }
          if (lVar7 == auVar12._0_8_) {
            return 0;
          }
          goto LAB_008c0044;
        }
        goto LAB_008bfee0;
      }
    }
    local_20._0_8_ = *(long *)(param_2 + 0x40);
    uVar11 = *param_1;
    if (local_20._0_8_ != 0) {
      FUN_00ef4498(local_20,local_20._0_8_,2);
    }
    uVar3 = *(ushort *)(param_2 + 0x38);
    local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    uVar10 = *(undefined8 *)(param_2 + 0x20);
    uVar1 = **(undefined1 **)(param_2 + 0x28);
    uVar9 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    param_3 = 0x37;
    goto LAB_008bfe74;
  }
  cVar5 = FUN_007c9144(param_2,0);
  if (cVar5 != '\0') {
    return 0;
  }
LAB_008bfee0:
  if (*(char *)(param_1 + 3) == '\0') goto LAB_008bfee8;
  lVar8 = *(long *)(param_2 + 0x28);
  lVar7 = param_1[1];
  bVar2 = *(byte *)(lVar8 + 0x10);
  uVar6 = (uint)bVar2;
  if ((bVar2 == 1) || ((bVar2 != 0 && (*(long *)(lVar7 + ((long)(int)uVar6 + 0xe) * 8) != 0)))) {
    if (uVar6 == 0) {
      if (param_3 < 0x113) goto LAB_008c01c4;
    }
    else if ((param_3 < 0x113) &&
            (*(char *)(lVar7 + (ulong)uVar6 * 0x113 + (ulong)param_3 + 0xa20) != '\0')) {
LAB_008c01c4:
      if (*(char *)(lVar7 + (ulong)uVar6 * 0x113 + (ulong)param_3 + 0xa20) != '\x04')
      goto LAB_008c00a8;
    }
LAB_008bfee8:
    local_20._0_8_ = *(long *)(param_2 + 0x40);
    uVar11 = *param_1;
    if (local_20._0_8_ != 0) {
      FUN_00ef4498(local_20,local_20._0_8_,2);
    }
    uVar3 = *(ushort *)(param_2 + 0x38);
    local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + 0x10);
    uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0x20);
LAB_008bfe74:
    local_10 = FUN_007e8f74(uVar11,param_3,local_20,uVar1,uVar9,uVar10,
                            ((long)((ulong)uVar3 * 0x28) >> 3) * -0x3333333333333333);
    if (local_20._0_8_ != 0) {
      FUN_00ef1b74(local_20);
    }
    local_20 = local_10;
    uVar11 = FUN_00896d80(param_1,param_2,local_20,1);
    return uVar11;
  }
LAB_008c00a8:
  if (cVar4 == '\0') {
    return 0;
  }
  local_20._0_8_ = *(long *)(param_2 + 0x40);
  uVar11 = *param_1;
  if (local_20._0_8_ != 0) {
    FUN_00ef4498(local_20,local_20._0_8_,2);
    lVar8 = *(long *)(param_2 + 0x28);
  }
  local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
  auVar13 = FUN_007e8f74(uVar11,param_3,local_20,*(undefined1 *)(lVar8 + 0x10),
                         *(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(param_2 + 0x20),
                         ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) *
                         -0x3333333333333333);
  lVar7 = auVar13._0_8_;
  if (local_20._0_8_ != 0) {
    FUN_00ef1b74(local_20);
  }
  FUN_0087c148(param_1,lVar7);
  auVar12 = FUN_008be958(param_1,lVar7);
  if (auVar12._0_8_ == 0) {
    return 0;
  }
  if ((lVar7 == auVar12._0_8_) && (auVar12._8_4_ == auVar13._8_4_)) {
    return 0;
  }
LAB_008c0044:
  lVar7 = auVar12._0_8_;
  if ((*(char *)(param_1 + 3) == '\0') ||
     (lVar8 = (auVar12._8_8_ & 0xffffffff) * 0x10,
     cVar4 = FUN_007f5ac4(param_1[1],*(undefined2 *)(lVar7 + 0x18),
                          *(undefined1 *)(*(long *)(lVar7 + 0x28) + lVar8),
                          *(undefined8 *)(*(long *)(lVar7 + 0x28) + lVar8 + 8)), cVar4 != '\0')) {
    local_20._8_4_ = auVar12._8_4_;
    local_20._0_8_ = lVar7;
    local_10._0_8_ = lVar7;
    local_10._8_4_ = local_20._8_4_;
    uVar11 = FUN_00896d80(param_1,param_2,local_20,1);
    return uVar11;
  }
  return 0;
}

