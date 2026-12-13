// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00eeba9c
// address: 0xeeba9c
// body: available
// range: 0xeeba9c-0xeebc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00eeba9c(long param_1,uint param_2,void *param_3,size_t param_4,void *param_5,
                 size_t param_6)

{
  void *__s2;
  size_t __n;
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  uint local_64;
  undefined8 local_60;
  void *local_58;
  size_t local_50;
  undefined *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  void **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  local_60 = 0;
  if (*(long *)(*(long *)(param_1 + 0xd8) + 0x20) == 0) {
    local_58 = param_3;
    local_50 = param_4;
  }
  else {
    local_58 = param_5;
    local_50 = param_6;
  }
  __n = local_50;
  __s2 = local_58;
  uVar8 = (ulong)*(uint *)(param_1 + 0xe8);
  local_64 = param_2;
  if (uVar8 != 0) {
    puVar6 = *(undefined8 **)(param_1 + 0xe0);
    uVar7 = 0;
    do {
      while( true ) {
        uVar7 = uVar7 + 1;
        if (puVar6[1] != __n) break;
        if ((__n == 0) || (iVar2 = memcmp((void *)*puVar6,__s2,__n), iVar2 == 0)) {
          local_60 = puVar6[5];
          goto LAB_00eebb24;
        }
        puVar6 = puVar6 + 7;
        if (uVar8 == uVar7) goto LAB_00eebbac;
      }
      puVar6 = puVar6 + 7;
    } while (uVar8 != uVar7);
  }
LAB_00eebbac:
  local_30 = "Cannot find option named \'";
  local_28 = &local_58;
  local_1f = 5;
  local_20 = 3;
  local_37 = 1;
  local_48[0] = &DAT_01286170;
  local_38 = 3;
  FUN_00711e40(auStack_18,&local_30,local_48);
  uVar3 = FUN_010210a8();
  cVar1 = FUN_00fe4e8c(param_1,auStack_18,0,0,uVar3);
  if (cVar1 == '\0') {
LAB_00eebb24:
    puVar6 = *(undefined8 **)(param_1 + 0xa0);
    if (puVar6 == *(undefined8 **)(param_1 + 0xa8)) {
      FUN_00ee5ba4(param_1 + 0x98,&local_60);
    }
    else {
      lVar4 = 0;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = local_60;
        lVar4 = *(long *)(param_1 + 0xa0);
      }
      *(long *)(param_1 + 0xa0) = lVar4 + 8;
    }
    *(uint *)(param_1 + 0x10) = local_64;
    puVar5 = *(uint **)(param_1 + 0xb8);
    if (puVar5 != *(uint **)(param_1 + 0xc0)) {
      lVar4 = 0;
      if (puVar5 != (uint *)0x0) {
        *puVar5 = local_64;
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      *(long *)(param_1 + 0xb8) = lVar4 + 4;
      return '\0';
    }
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int_const&>
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0xb0),&local_64);
    cVar1 = '\0';
  }
  return cVar1;
}

