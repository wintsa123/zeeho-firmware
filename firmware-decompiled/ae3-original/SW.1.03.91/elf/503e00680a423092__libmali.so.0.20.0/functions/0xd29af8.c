// 功能：功能未能确认；根据 local_4 分派处理分支。
// rea decompile_all
// name: FUN_00d29af8
// address: 0xd29af8
// body: available
// range: 0xd29af8-0xd29d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d29af8(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  uint local_4;
  
  lVar4 = *(long *)(param_2 + -0x18);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (*(char *)(lVar4 + 0x10) != '\0') {
    lVar4 = 0;
  }
  cVar2 = FUN_00e34a4c(**(undefined8 **)(param_1 + 0x18),lVar4,&local_4);
  uVar3 = 0;
  if (cVar2 != '\0') {
    uVar1 = local_4 + 3;
    if (-1 < (int)local_4) {
      uVar1 = local_4;
    }
    if (((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar1 >> 2)) >>
         (local_4 & 3) * 2 & 3U) != 0) {
      switch(local_4) {
      case 0x129:
        uVar3 = FUN_00d26f84(param_1,param_2,param_3);
        break;
      case 0x12a:
        uVar3 = FUN_00d24914(param_1,param_2,param_3);
        break;
      case 299:
        uVar3 = FUN_00d1fa60(param_1,param_2,param_3);
        break;
      case 300:
        uVar3 = FUN_00d1fae0(param_1,param_2,param_3);
        break;
      default:
        uVar3 = 0;
        break;
      case 0x12f:
        uVar3 = FUN_00d1fdac(param_1,param_2,param_3);
        break;
      case 0x150:
        uVar3 = FUN_00d1ff20(param_1,param_2,param_3);
        break;
      case 0x172:
        uVar3 = FUN_00d22190(param_1,param_2,param_3);
        break;
      case 0x175:
        uVar3 = FUN_00d21a7c(param_1,param_2,param_3);
        break;
      case 0x176:
        uVar3 = FUN_00d21f28(param_1,param_2,param_3);
        break;
      case 0x177:
        uVar3 = FUN_00d25120(param_1,param_2,param_3);
        break;
      case 0x179:
        uVar3 = FUN_00d1f510(param_1,param_2,param_3);
        break;
      case 0x17a:
        uVar3 = FUN_00d1f924(param_1,param_2,param_3);
        break;
      case 0x17c:
        uVar3 = FUN_00d29498(param_1,param_2,param_3,8);
        break;
      case 0x17e:
        uVar3 = FUN_00d21b10(param_1,param_2,param_3);
        break;
      case 0x17f:
        uVar3 = FUN_00d254e8(param_1,param_2,param_3);
        break;
      case 0x180:
        uVar3 = FUN_00d1f614(param_1,param_2,param_3);
        break;
      case 0x183:
        uVar3 = FUN_00d21d90(param_1,param_2,param_3);
        break;
      case 0x184:
        uVar3 = FUN_00d21bd8(param_1,param_2,param_3);
        break;
      case 0x185:
        uVar3 = FUN_00d1f838(param_1,param_2,param_3);
        break;
      case 0x186:
        uVar3 = FUN_00d258a4(param_1,param_2,param_3);
        break;
      case 0x187:
      case 0x188:
      case 0x18b:
      case 0x18c:
      case 0x18d:
      case 0x18e:
      case 399:
        uVar3 = FUN_00d1f7bc(param_1,param_2,param_3);
        break;
      case 0x1ad:
        uVar3 = FUN_00d29a9c(param_1,param_2,param_3);
      }
    }
  }
  return uVar3;
}

