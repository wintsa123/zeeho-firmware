// 功能：功能未能确认；检查 bVar3 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00890b4c
// address: 0x890b4c
// body: available
// range: 0x890b4c-0x890dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00890b4c(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            undefined1 *param_6)

{
  undefined1 uVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  *param_6 = 0;
  local_20 = *(long *)(param_2 + 0x40);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  sVar2 = *(short *)(param_2 + 0x18);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  if (sVar2 == 0xca) {
    if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0) {
      uVar9 = *(undefined8 *)(param_2 + 0x58);
      uVar1 = *(undefined1 *)(param_2 + 0x50);
      bVar3 = *(byte *)(param_2 + 0x1b) >> 2;
      bVar6 = bVar3 & 3;
      *param_6 = 1;
      puVar8 = *(undefined8 **)(param_2 + 0x20);
      if ((bVar3 & 3) == 0) {
        bVar6 = 1;
      }
      auVar10 = FUN_007d7d1c(*param_1,bVar6,&local_20,param_4,param_5,*puVar8,puVar8[1],puVar8 + 5,
                             puVar8[5],puVar8[6],uVar1,uVar9,*(undefined8 *)(param_2 + 0x60));
      goto LAB_00890cdc;
    }
  }
  else {
    if (sVar2 == 4) {
      auVar10 = FUN_00890dc8(param_1,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1],param_4,param_5);
      lVar5 = auVar10._0_8_;
    }
    else {
      if (sVar2 == 10) {
        lVar5 = (param_3 & 0xffffffff) * 0x10;
        local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar5);
        local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar5 + 8);
        if (local_10[0] == '\0') {
          uVar4 = FUN_00b44b5c(local_10);
        }
        else {
          uVar4 = FUN_005c814c(local_10);
        }
        uVar7 = 0x9c;
        if ((uVar4 & 7) != 0) {
          uVar7 = 0x9d;
        }
        auVar10 = FUN_007df47c(*param_1,uVar7,&local_20,param_4,param_5,param_2,param_3,0);
        goto LAB_00890cdc;
      }
      if (sVar2 != 3) goto LAB_00890bc4;
      auVar10 = FUN_00890998(param_1,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1],param_4,param_5);
      lVar5 = auVar10._0_8_;
    }
    if (lVar5 != 0) {
      auVar10 = FUN_007e3d8c(*param_1,sVar2,&local_20,param_4,param_5,auVar10._0_8_,auVar10._8_8_);
      goto LAB_00890cdc;
    }
  }
LAB_00890bc4:
  bVar6 = (byte)param_4;
  if (((bVar6 == 1) ||
      ((bVar6 != 0 && (*(long *)(param_1[1] + ((long)(int)(uint)bVar6 + 0xe) * 8) != 0)))) &&
     (*(char *)(param_1[1] + (ulong)(uint)bVar6 * 0x113 + 0xabe) == '\0')) {
    auVar10 = FUN_007df47c(*param_1,0x9e,&local_20,param_4,param_5,param_2,param_3,0);
  }
  else {
    auVar10 = ZEXT816(0);
  }
LAB_00890cdc:
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar10;
}

