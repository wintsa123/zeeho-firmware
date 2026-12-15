// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fe5338
// address: 0xfe5338
// body: available
// range: 0xfe5338-0xfe5633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe5338(long *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  undefined8 uVar4;
  long extraout_x1;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 *__dest_00;
  int iVar8;
  undefined1 auVar9 [16];
  
  if (*(long *)(param_2 + 0x20) == 0) {
    if (*(long *)(param_2 + 0x30) != 0) {
      uVar4 = FUN_01020fc4();
      uVar4 = FUN_005debd0(uVar4,&DAT_012b13e8);
      uVar4 = FUN_0069f48c(uVar4,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30));
      FUN_007c4df8(uVar4,10);
    }
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (iVar2 != 0) {
      iVar8 = 0;
      do {
        auVar9 = (**(code **)(*param_1 + 0x18))(param_1,iVar8);
        uVar5 = auVar9._8_8_;
        lVar3 = FUN_01020fc4();
        puVar7 = *(undefined4 **)(lVar3 + 0x18);
        if ((ulong)(*(long *)(lVar3 + 0x10) - (long)puVar7) < 5) {
          lVar3 = FUN_0101f278(lVar3,&DAT_0130bbc8,5);
          __dest = *(void **)(lVar3 + 0x18);
        }
        else {
          *puVar7 = 0x20202020;
          *(undefined4 *)((long)puVar7 + 1) = 0x2d202020;
          __dest = (void *)(*(long *)(lVar3 + 0x18) + 5);
          *(void **)(lVar3 + 0x18) = __dest;
        }
        if ((ulong)(*(long *)(lVar3 + 0x10) - (long)__dest) < uVar5) {
          FUN_0101f278(lVar3,auVar9._0_8_,uVar5);
        }
        else if (uVar5 != 0) {
          memcpy(__dest,auVar9._0_8_,uVar5);
          *(ulong *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + uVar5;
        }
        iVar1 = iVar8 + 1;
        auVar9 = (**(code **)(*param_1 + 0x20))(param_1,iVar8);
        FUN_00fe5158(auVar9._0_8_,auVar9._8_8_,param_3,uVar5 + 8);
        iVar8 = iVar1;
      } while (iVar1 != iVar2);
    }
  }
  else {
    uVar4 = FUN_01020fc4();
    uVar4 = FUN_005debd0(uVar4,&DAT_0130bbb0);
    FUN_0069f48c(uVar4,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20));
    FUN_00fe5158(*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),param_3,
                 *(long *)(param_2 + 0x20) + 6);
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (iVar2 != 0) {
      iVar8 = 0;
      do {
        (**(code **)(*param_1 + 0x18))(param_1,iVar8);
        uVar4 = FUN_01020fc4();
        uVar4 = FUN_005debd0(uVar4,&DAT_0130bbb8);
        auVar9 = (**(code **)(*param_1 + 0x18))(param_1,iVar8);
        FUN_0069f48c(uVar4,auVar9._0_8_,auVar9._8_8_);
        uVar4 = FUN_01020fc4();
        uVar4 = FUN_010208bc(uVar4,(-8 - extraout_x1) + param_3 & 0xffffffff);
        lVar3 = FUN_005debd0(uVar4,&DAT_0130bbc0);
        auVar9 = (**(code **)(*param_1 + 0x20))(param_1,iVar8);
        uVar5 = auVar9._8_8_;
        __dest_00 = *(undefined1 **)(lVar3 + 0x18);
        puVar6 = *(undefined1 **)(lVar3 + 0x10);
        if ((ulong)((long)puVar6 - (long)__dest_00) < uVar5) {
          lVar3 = FUN_0101f278(lVar3,auVar9._0_8_,uVar5);
          __dest_00 = *(undefined1 **)(lVar3 + 0x18);
          puVar6 = *(undefined1 **)(lVar3 + 0x10);
LAB_00fe54f8:
          if (puVar6 <= __dest_00) goto LAB_00fe55dc;
LAB_00fe5504:
          *(undefined1 **)(lVar3 + 0x18) = __dest_00 + 1;
          *__dest_00 = 10;
        }
        else {
          if (uVar5 == 0) goto LAB_00fe54f8;
          memcpy(__dest_00,auVar9._0_8_,uVar5);
          __dest_00 = (undefined1 *)(*(long *)(lVar3 + 0x18) + uVar5);
          *(undefined1 **)(lVar3 + 0x18) = __dest_00;
          if (__dest_00 < *(undefined1 **)(lVar3 + 0x10)) goto LAB_00fe5504;
LAB_00fe55dc:
          FUN_0101f140(lVar3,10);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar2);
    }
  }
  return;
}

