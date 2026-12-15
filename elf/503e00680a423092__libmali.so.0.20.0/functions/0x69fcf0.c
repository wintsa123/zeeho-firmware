// 功能：功能未能确认；可见对 isspace、memcmp 的调用。
// rea decompile_all
// name: FUN_0069fcf0
// address: 0x69fcf0
// body: available
// range: 0x69fcf0-0x69ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0069fd80) */

undefined8 FUN_0069fcf0(byte *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  byte *local_10;
  long local_8;
  
  if (param_2 == 0) {
    return 1;
  }
  bVar2 = *param_1;
  local_10 = param_1;
  local_8 = param_2;
  iVar4 = isspace((uint)bVar2);
  if (iVar4 != 0) {
    return 1;
  }
  iVar4 = isspace((uint)param_1[param_2 + -1]);
  if (iVar4 != 0) {
    return 1;
  }
  if (param_2 == 4) {
    iVar4 = memcmp(param_1,&LAB_01315388,4);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,&LAB_01213ce0,4);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,"NULL",4);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,&LAB_011b4e30,4);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,&LAB_01213ce8,4);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,&DAT_01213cf0,4);
  }
  else {
    if ((bVar2 == 0x7e) && (param_2 == 1)) {
      return 1;
    }
    if (param_2 != 5) goto LAB_0069fd58;
    iVar4 = memcmp(param_1,"false",5);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,"False",5);
    if (iVar4 == 0) {
      return 1;
    }
    iVar4 = memcmp(param_1,"FALSE",5);
  }
  if (iVar4 == 0) {
    return 1;
  }
LAB_0069fd58:
  cVar3 = FUN_0069fa10(local_10,local_8);
  if ((cVar3 != '\0') ||
     (lVar5 = FUN_01005f70(&local_10,"-?:\\,[]{}#&*!|>\'\"%@`",0x14,0), lVar5 == 0)) {
    return 1;
  }
  uVar6 = 0;
  pbVar1 = local_10 + local_8;
  do {
    if (local_10 == pbVar1) {
      return uVar6;
    }
    bVar2 = *local_10;
    if ((0x19 < (byte)((bVar2 & 0xdf) + 0xbf)) && (9 < (byte)(bVar2 - 0x30))) {
      if (bVar2 < 0x2f) {
        if (bVar2 < 0x2c) {
          if (bVar2 == 10) goto LAB_0069fe08;
          if (bVar2 < 0xb) {
            if (bVar2 != 9) goto LAB_0069fdf8;
          }
          else {
            if (bVar2 == 0xd) goto LAB_0069fe08;
            if (bVar2 != 0x20) goto LAB_0069fdf8;
          }
        }
      }
      else {
        if (0x5d < bVar2) {
          if (bVar2 < 0x60) goto LAB_0069fe0c;
          if (bVar2 == 0x7f) {
            return 2;
          }
        }
LAB_0069fdf8:
        if (0x5f < (byte)(bVar2 - 0x20)) {
          return 2;
        }
LAB_0069fe08:
        uVar6 = 1;
      }
    }
LAB_0069fe0c:
    local_10 = local_10 + 1;
  } while( true );
}

