// 功能：功能未能确认；可见将 1 写入 param_4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00936594
// address: 0x936594
// body: available
// range: 0x936594-0x9369ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00936594(long *param_1,long param_2,undefined1 (*param_3) [12],undefined8 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  long local_70;
  undefined4 local_68;
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong uStack_18;
  long local_10;
  ulong local_8;
  
  local_70 = *(long *)(param_2 + 0x40);
  bVar1 = **(byte **)(param_2 + 0x28);
  uVar12 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  lVar7 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  sVar3 = *(short *)(lVar7 + 0x18);
  if ((sVar3 == 10) || (sVar3 == 0x21)) {
    FUN_0092ed30(param_1,param_2,*(long *)(lVar7 + 0x50) + 0x18,param_3,param_4);
    goto joined_r0x00936628;
  }
  cVar4 = FUN_0092fd34(param_1,param_2,param_3,param_4);
  if (cVar4 != '\0') goto joined_r0x00936628;
  if (*(short *)(param_2 + 0x18) == 0x86) {
    uVar6 = 0x99;
  }
  else {
    uVar6 = 0x9b;
    if (*(short *)(param_2 + 0x18) != 0x88) {
      uVar6 = 0x9a;
    }
  }
  FUN_00b2b05c(&local_30,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar1,uVar12);
  lVar7 = *param_1;
  if ((byte)local_28 != 0) {
    cVar4 = *(char *)(lVar7 + (ulong)(uint)(byte)local_28 * 0x113 + (ulong)uVar6 + 0xa20);
    if (cVar4 == '\0') {
      if (*(long *)(lVar7 + ((long)(int)(uint)(byte)local_28 + 0xe) * 8) != 0) goto LAB_009366e8;
    }
    else if (cVar4 == '\x04') {
LAB_009366e8:
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = local_48 & 0xffffffff00000000;
      FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
                   &local_60,&local_50);
      lVar13 = *param_1;
      lVar9 = *(long *)(param_2 + 0x20);
      uVar5 = *(uint *)(lVar9 + 0x30);
      lVar7 = *(long *)(lVar9 + 0x28);
      uVar11 = *(ulong *)(lVar9 + 0x30);
      uVar2 = *(undefined1 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
      uVar14 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
      uVar12 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      auVar16 = FUN_00b2af30(lVar13,uVar2,uVar14,uVar12,1);
      local_8 = (ulong)uVar5;
      uVar5 = (uint)*(byte *)(*(long *)(lVar7 + 0x28) + local_8 * 0x10);
      if ((uVar5 != (auVar16._0_4_ & 0xff)) ||
         ((uVar5 == 0 && (auVar16._8_8_ != *(long *)(*(long *)(lVar7 + 0x28) + local_8 * 0x10 + 8)))
         )) {
        uVar11 = uVar11 & 0xffffffff00000000 | local_8;
        auVar16 = FUN_007e06b4(param_1[1],lVar7,uVar11,&local_70,auVar16._0_8_,auVar16._8_8_);
        lVar7 = auVar16._0_8_;
        local_8 = auVar16._8_8_ & 0xffffffff;
      }
      lVar9 = param_1[1];
      local_28 = CONCAT44(uStack_54,local_58);
      local_20 = local_50;
      uStack_18 = local_48;
      local_8 = uVar11 & 0xffffffff00000000 | local_8;
      local_30 = local_60;
      local_10 = lVar7;
      auVar16 = FUN_007d44b0(lVar9,uVar2,uVar14,uVar2,uVar14);
      auVar15 = FUN_007e7e64(lVar9,uVar6,&local_70,auVar16._0_8_,auVar16._8_8_,&local_30,3);
      *param_3 = auVar15;
      *param_4 = auVar15._0_8_;
      *(undefined4 *)(param_4 + 1) = 1;
      goto joined_r0x00936628;
    }
  }
  uVar6 = (uint)bVar1;
  if (*(short *)(param_2 + 0x18) == 0x86) {
    if (bVar1 == 4) {
      lVar9 = 0;
      uVar14 = 0;
      bVar8 = 0;
    }
    else if (bVar1 == 5) {
      lVar9 = 1;
      uVar14 = 0;
      bVar8 = 1;
    }
    else if (bVar1 == 6) {
      lVar9 = 2;
      uVar14 = 0;
      bVar8 = 2;
    }
    else {
      if (uVar6 != 7) goto LAB_00936874;
      lVar9 = 3;
      uVar14 = 0;
      bVar8 = 3;
    }
LAB_009368c0:
    if (*(long *)(lVar7 + (lVar9 + 0x2998) * 8) != 0) {
      puVar10 = *(undefined8 **)(param_2 + 0x20);
      local_50 = *puVar10;
      local_48 = puVar10[1];
      local_40 = puVar10[5];
      uStack_38 = puVar10[6];
      FUN_00861738(&local_30,lVar7,param_1[1],bVar8,bVar1,uVar12,&local_50,2,uVar14,&local_70,0,1);
      FUN_008f05cc(param_1,local_30,local_28,param_3,param_4);
      goto joined_r0x00936628;
    }
  }
  else {
    if (*(short *)(param_2 + 0x18) != 0x88) {
      if (bVar1 == 4) {
        lVar9 = 8;
        uVar14 = 1;
        bVar8 = 8;
      }
      else if (uVar6 == 5) {
        lVar9 = 9;
        uVar14 = 1;
        bVar8 = 9;
      }
      else if (uVar6 == 6) {
        lVar9 = 10;
        uVar14 = 1;
        bVar8 = 10;
      }
      else {
        if (bVar1 != 7) goto LAB_00936874;
        lVar9 = 0xb;
        uVar14 = 1;
        bVar8 = 0xb;
      }
      goto LAB_009368c0;
    }
    if ((((uVar6 == 4) || (bVar1 == 5)) || (bVar1 == 6)) || (uVar6 == 7)) {
      lVar9 = (long)(int)uVar6;
      uVar14 = 0;
      bVar8 = bVar1;
      goto LAB_009368c0;
    }
  }
LAB_00936874:
  FUN_0093067c(param_1,param_2,param_3,param_4);
joined_r0x00936628:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return;
}

