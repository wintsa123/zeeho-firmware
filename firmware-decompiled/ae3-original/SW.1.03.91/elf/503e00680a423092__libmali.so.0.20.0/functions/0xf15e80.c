// 功能：功能未能确认；可见对 std::string::insert、std::string::append 的调用。
// rea decompile_all
// name: FUN_00f15e80
// address: 0xf15e80
// body: available
// range: 0xf15e80-0xf160ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f15e80(undefined8 param_1,undefined8 param_2,char param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 local_50;
  undefined8 local_48 [2];
  undefined8 local_38;
  long local_30;
  long local_28;
  long local_20;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_50 = param_4;
  local_48[0] = param_2;
  puVar4 = (undefined8 *)FUN_00e77c4c(local_48);
  puVar5 = (undefined8 *)FUN_00e77c60(local_48);
  if (puVar4 != puVar5) {
    if (param_3 == '\0') {
      do {
        local_38 = *puVar4;
        cVar1 = FUN_00e769a8(&local_38);
        if (cVar1 == '\0') {
          uVar2 = FUN_00e769c8(&local_38);
          switch(uVar2) {
          case 2:
          case 3:
          case 4:
          case 5:
          case 7:
          case 8:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x15:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x27:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x39:
            FUN_00e76a50((string *)&local_30,&local_38,0);
            plVar6 = (long *)std::string::insert((string *)&local_30,0,"Attribute \'",0xb);
            uVar8 = 0x1c;
            local_28 = *plVar6;
            pcVar7 = "\' only applies to functions!";
            goto LAB_00f15f80;
          }
        }
        puVar4 = puVar4 + 1;
      } while (puVar5 != puVar4);
    }
    else {
      do {
        local_38 = *puVar4;
        cVar1 = FUN_00e769a8(&local_38);
        if (cVar1 == '\0') {
          uVar2 = FUN_00e769c8(&local_38);
          switch(uVar2) {
          case 2:
          case 3:
          case 4:
          case 5:
          case 7:
          case 8:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x15:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x27:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x39:
            break;
          default:
            iVar3 = FUN_00e769c8(&local_38);
            if ((1 < iVar3 - 0x24U) && (iVar3 != 0x3a)) {
              FUN_00e76a50((string *)&local_30,&local_38,0);
              plVar6 = (long *)std::string::insert((string *)&local_30,0,"Attribute \'",0xb);
              uVar8 = 0x1e;
              local_28 = *plVar6;
              pcVar7 = "\' does not apply to functions!";
LAB_00f15f80:
              *plVar6 = (long)&DAT_0140e830;
              plVar6 = (long *)std::string::append((string *)&local_28,pcVar7,uVar8);
              local_20 = *plVar6;
              local_18[0] = &local_20;
              *plVar6 = (long)&DAT_0140e830;
              local_8 = 4;
              local_7 = 1;
              FUN_00f15dec(param_1,local_18,&local_50);
              if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                FUN_00f121c8((undefined8 *)(local_20 + -0x18),local_18);
              }
              if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                FUN_00f121c8((undefined8 *)(local_28 + -0x18),local_18);
              }
              if ((undefined8 *)(local_30 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
                return;
              }
              FUN_00f121c8((undefined8 *)(local_30 + -0x18),local_18);
              return;
            }
          }
        }
        puVar4 = puVar4 + 1;
      } while (puVar5 != puVar4);
    }
  }
  return;
}

