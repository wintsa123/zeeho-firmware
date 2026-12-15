// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00b76a60
// address: 0xb76a60
// body: available
// range: 0xb76a60-0xb76d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b76a60(undefined8 param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_98 [8];
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined4 local_48;
  string *local_40;
  int local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  byte local_4;
  
  puVar1 = *(undefined8 **)(param_3 + 8);
  puVar3 = *(undefined8 **)(param_3 + 0x10);
  if (puVar1 != puVar3) {
    iVar2 = 0;
    do {
      while( true ) {
        local_50 = 0;
        local_90 = &DAT_0140e830;
        local_48 = 1;
        local_58 = 0;
        local_60 = 0;
        local_68 = &PTR_FUN_01396850;
        local_40 = (string *)&local_90;
        if (*(int *)(puVar1 + 1) < 0) {
          (**(code **)(*(long *)*puVar1 + 0x28))((long *)*puVar1,&local_68);
        }
        else {
          FUN_00e6dc0c(*puVar1,&local_68,1,0);
        }
        local_30 = 0;
        local_28 = 0;
        local_20 = &DAT_0140e830;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_4 = 0;
        local_38 = iVar2;
        if (local_50 != local_60) {
          FUN_0101f120(&local_68);
        }
        std::string::string((string *)&local_88,local_40);
        local_80 = local_88;
        local_88 = &DAT_0140e830;
        local_78 = 0;
        local_70 = 0;
        std::string::swap((string *)&local_20,(string *)&local_80);
        local_18 = local_78;
        local_10 = local_70;
        if ((undefined8 *)(local_80 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00b72028(local_80 + -0x18,auStack_98);
        }
        if ((undefined8 *)(local_88 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00b72028(local_88 + -0x18,(string *)&local_80);
        }
        puVar4 = *(undefined8 **)(param_2 + 0x120);
        local_8 = *(uint *)(puVar1 + 1) & 0x7fffffff;
        local_4 = (byte)((uint)*(undefined4 *)(puVar1 + 1) >> 0x1f);
        if (puVar4 == *(undefined8 **)(param_2 + 0x128)) break;
        lVar5 = 0;
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = CONCAT44(uStack_34,local_38);
          puVar4[1] = local_30;
          puVar4[2] = local_28;
          std::string::string((string *)(puVar4 + 3),(string *)&local_20);
          puVar4[4] = local_18;
          puVar4[5] = local_10;
          *(uint *)(puVar4 + 6) = local_8;
          *(byte *)((long)puVar4 + 0x34) = local_4;
          lVar5 = *(long *)(param_2 + 0x120);
        }
        *(long *)(param_2 + 0x120) = lVar5 + 0x38;
        puVar4 = (undefined8 *)(local_20 + -0x18);
        if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b76cac;
LAB_00b76c08:
        FUN_0101eb04(&local_68);
        puVar4 = (undefined8 *)(local_90 + -0x18);
        if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b76cd0;
LAB_00b76c24:
        puVar1 = puVar1 + 2;
        iVar2 = iVar2 + 1;
        if (puVar3 == puVar1) {
          return;
        }
      }
      FUN_00b767e0(param_2 + 0x118,&local_38);
      puVar4 = (undefined8 *)(local_20 + -0x18);
      if (puVar4 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b76c08;
LAB_00b76cac:
      FUN_00b72028(puVar4,(string *)&local_80);
      FUN_0101eb04(&local_68);
      puVar4 = (undefined8 *)(local_90 + -0x18);
      if (puVar4 == &std::string::_Rep::_S_empty_rep_storage) goto LAB_00b76c24;
LAB_00b76cd0:
      puVar1 = puVar1 + 2;
      FUN_00b72028(puVar4,&local_38);
      iVar2 = iVar2 + 1;
    } while (puVar3 != puVar1);
  }
  return;
}

