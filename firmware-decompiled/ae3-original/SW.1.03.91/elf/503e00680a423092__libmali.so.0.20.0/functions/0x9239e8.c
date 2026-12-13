// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_009239e8
// address: 0x9239e8
// body: available
// range: 0x9239e8-0x923ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009239e8(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  char cVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  byte local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  long local_50;
  undefined4 local_48;
  void *local_40;
  uint local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 auStack_20 [8];
  byte local_18 [8];
  undefined8 local_10;
  
  FUN_00b2b05c(auStack_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_50 = *(long *)(param_2 + 0x40);
  local_60 = local_18[0];
  local_58 = local_10;
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  auVar6 = FUN_007df47c(param_1[1],0xab,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                        **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0);
  local_30 = CONCAT71(uStack_5f,local_60);
  *param_4 = auVar6;
  local_28 = local_58;
  uVar5 = param_1[1];
  if (local_60 == 0) goto switchD_00923b10_default;
  bVar2 = local_60;
  if ((byte)(local_60 - 0xe) < 0x69) {
    switch(local_60) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      bVar2 = 3;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      bVar2 = 4;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      bVar2 = 5;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      bVar2 = 6;
      break;
    case 0x3b:
      bVar2 = 7;
      break;
    default:
      bVar2 = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar2 = 8;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      bVar2 = 9;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      bVar2 = 10;
    }
  }
  do {
    switch(bVar2) {
    case 8:
      lVar4 = FUN_00fcdbe0();
      lVar3 = FUN_00fcdc28();
joined_r0x00923c08:
      if (local_60 == 0) {
        local_38 = FUN_00b44b5c(&local_60);
      }
      else {
        local_38 = FUN_005c814c(&local_60);
      }
      if (local_38 < 0x41) {
        local_40 = (void *)0x0;
      }
      else {
        FUN_00fd8a88(&local_40,0,0);
      }
      if (lVar3 == lVar4) {
        FUN_00fd3310(local_18,lVar4,&local_40);
      }
      else {
        thunk_FUN_00fd1ba4(local_18,lVar4,&local_40);
      }
      auVar6 = FUN_007e3b60(uVar5,auStack_20,&local_50,CONCAT71(uStack_5f,local_60),local_58,0);
      *param_3 = auVar6;
      FUN_005deeac(local_18);
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if (local_50 != 0) {
        FUN_00ef1b74(&local_50);
      }
      return;
    case 9:
      lVar4 = FUN_00fcdbec();
      lVar3 = FUN_00fcdc28();
      goto joined_r0x00923c08;
    case 10:
      lVar4 = FUN_00fcdbf8();
      lVar3 = FUN_00fcdc28();
      goto joined_r0x00923c08;
    case 0xb:
      lVar4 = FUN_00fcdc10();
      lVar3 = FUN_00fcdc28();
      goto joined_r0x00923c08;
    case 0xc:
      lVar4 = FUN_00fcdc04();
      lVar3 = FUN_00fcdc28();
      goto joined_r0x00923c08;
    case 0xd:
      lVar4 = FUN_00fcdc28();
      lVar3 = lVar4;
      goto joined_r0x00923c08;
    default:
switchD_00923b10_default:
      do {
        cVar1 = FUN_00b44b3c(&local_30);
      } while (cVar1 == '\0');
      bVar2 = FUN_00b45f20(&local_30);
    }
  } while( true );
}

