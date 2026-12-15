// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_00b44b98
// address: 0xb44b98
// body: available
// range: 0xb44b98-0xb45043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb44bdc to 0xf04ed0 FUN_00f04ed0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44be4 to 0xf04e94 FUN_00f04e94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44bec to 0xf04f0c FUN_00f04f0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44bfc to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c0c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c1c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c2c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c3c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c4c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c5c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c6c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb44c7c to 0xf08c08 FUN_00f08c08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00b44b98(undefined1 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  switch(*param_1) {
  case 2:
    uVar1 = FUN_00f04f18();
    return uVar1;
  case 3:
    uVar1 = FUN_00f04f24();
    return uVar1;
  case 4:
    uVar1 = FUN_00f04f30();
    return uVar1;
  case 5:
    uVar1 = FUN_00f04f3c();
    return uVar1;
  case 6:
    uVar1 = FUN_00f04f48();
    return uVar1;
  case 7:
    uVar1 = FUN_00f06fbc(param_2,0x80);
    return uVar1;
  case 8:
    uVar1 = FUN_00f04eac();
    return uVar1;
  case 9:
    uVar1 = FUN_00f04eb8();
    return uVar1;
  case 10:
    uVar1 = FUN_00f04ec4();
    return uVar1;
  case 0xb:
    uVar1 = FUN_00f04ee8();
    return uVar1;
  case 0xc:
    uVar1 = FUN_00f04ef4();
    return uVar1;
  case 0xd:
    uVar1 = FUN_00f04f00();
    return uVar1;
  case 0xe:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0xf:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x10:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x11:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x12:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x13:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x14:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,0x20);
    return uVar1;
  case 0x15:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,0x40);
    return uVar1;
  case 0x16:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,0x80);
    return uVar1;
  case 0x17:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,0x200);
    return uVar1;
  case 0x18:
    uVar1 = FUN_00f04f18();
    uVar1 = FUN_00f08c08(uVar1,0x400);
    return uVar1;
  case 0x19:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0x1a:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x1b:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x1c:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x1d:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x1e:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x1f:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,0x20);
    return uVar1;
  case 0x20:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,0x40);
    return uVar1;
  case 0x21:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,0x80);
    return uVar1;
  case 0x22:
    uVar1 = FUN_00f04f24();
    uVar1 = FUN_00f08c08(uVar1,0x100);
    return uVar1;
  case 0x23:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0x24:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x25:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x26:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x27:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x28:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x29:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,0x20);
    return uVar1;
  case 0x2a:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,0x40);
    return uVar1;
  case 0x2b:
    uVar1 = FUN_00f04f30();
    uVar1 = FUN_00f08c08(uVar1,0x80);
    return uVar1;
  case 0x2c:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0x2d:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x2e:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x2f:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x30:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x31:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x32:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,0x20);
    return uVar1;
  case 0x33:
    uVar1 = FUN_00f04f3c();
    uVar1 = FUN_00f08c08(uVar1,0x40);
    return uVar1;
  case 0x34:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0x35:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x36:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x37:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x38:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x39:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x3a:
    uVar1 = FUN_00f04f48();
    uVar1 = FUN_00f08c08(uVar1,0x20);
    return uVar1;
  case 0x3b:
    uVar1 = FUN_00f04f54();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  default:
    return *(undefined8 *)(param_1 + 8);
  case 0x5a:
    uVar1 = FUN_00f04eac();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x5b:
    uVar1 = FUN_00f04eac();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x5c:
    uVar1 = FUN_00f04eac();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x5d:
    uVar1 = FUN_00f04eac();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x5e:
    uVar1 = FUN_00f04eac();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x5f:
    uVar1 = FUN_00f04eb8();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0x60:
    uVar1 = FUN_00f04eb8();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x61:
    uVar1 = FUN_00f04eb8();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x62:
    uVar1 = FUN_00f04eb8();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 99:
    uVar1 = FUN_00f04eb8();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 100:
    uVar1 = FUN_00f04eb8();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x65:
    uVar1 = FUN_00f04ec4();
    uVar1 = FUN_00f08c08(uVar1,1);
    return uVar1;
  case 0x66:
    uVar1 = FUN_00f04ec4();
    uVar1 = FUN_00f08c08(uVar1,2);
    return uVar1;
  case 0x67:
    uVar1 = FUN_00f04ec4();
    uVar1 = FUN_00f08c08(uVar1,3);
    return uVar1;
  case 0x68:
    uVar1 = FUN_00f04ec4();
    uVar1 = FUN_00f08c08(uVar1,4);
    return uVar1;
  case 0x69:
    uVar1 = FUN_00f04ec4();
    uVar1 = FUN_00f08c08(uVar1,8);
    return uVar1;
  case 0x6a:
    uVar1 = FUN_00f04ec4();
    uVar1 = FUN_00f08c08(uVar1,0x10);
    return uVar1;
  case 0x77:
    uVar1 = FUN_00f04f0c();
    return uVar1;
  case 0x79:
    uVar1 = FUN_00f04e94();
    return uVar1;
  case 0xf9:
    uVar1 = FUN_00f04ed0(param_2);
    return uVar1;
  }
}

