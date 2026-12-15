// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d468dc
// address: 0xd468dc
// body: available
// range: 0xd468dc-0xd46f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d468dc(long param_1,undefined8 *param_2,ulong param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  void **ppvVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 local_c2;
  undefined1 local_c1;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  void *local_b0;
  uint local_a8;
  void *local_a0;
  uint local_98;
  void *local_90;
  uint local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if (*(int *)(param_2 + 1) == 2 && (param_4 != 0xffffffffffffffff && param_3 != 0xffffffffffffffff)
     ) {
    param_2 = (undefined8 *)*param_2;
    if (param_2[1] == param_2[5]) {
      local_18 = *(uint *)(param_2 + 7);
      if (local_18 < 0x41) {
        local_20 = (void *)param_2[6];
      }
      else {
        FUN_00fd8bd8(&local_20);
      }
      FUN_00868a08(&local_10,&local_20);
      if (*(uint *)(param_2 + 3) < 0x41) {
        cVar5 = (void *)param_2[2] == local_10;
      }
      else {
        cVar5 = FUN_00fd9568(param_2 + 2,&local_10);
      }
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if (cVar5 != '\0') {
        local_a8 = *(uint *)(*(long *)param_2[4] + 8) >> 8;
        local_98 = local_a8;
        local_88 = local_a8;
        local_78 = local_a8;
        if (local_a8 < 0x41) {
          local_b0 = (void *)0x0;
          FUN_00620e88(&local_b0);
          local_a0 = (void *)0x0;
          FUN_00620e88(&local_a0);
          local_90 = (void *)0x0;
          FUN_00620e88(&local_90);
          local_80 = (void *)0x0;
          FUN_00620e88(&local_80);
        }
        else {
          FUN_00fd8a88(&local_b0,0,0);
          FUN_00fd8a88(&local_a0,0,0);
          FUN_00fd8a88(&local_90,0,0);
          FUN_00fd8a88(&local_80,0,0);
        }
        local_c0 = 0;
        local_c2 = 1;
        local_c1 = 1;
        local_bc = 0;
        local_b8 = 0;
        local_b4 = 0;
        lVar8 = FUN_00d44628(*param_2,&local_b0,&local_a0,&local_c0,&local_bc,
                             *(undefined8 *)(param_1 + 8),0,param_6,param_7,&local_c2,&local_c1);
        local_c2 = 1;
        local_c1 = local_c2;
        lVar9 = FUN_00d44628(param_2[4],&local_90,&local_80,&local_b8,&local_b4,
                             *(undefined8 *)(param_1 + 8),0,param_6,param_7,&local_c2,&local_c1);
        if (local_a8 < 0x41) {
          cVar5 = local_90 == local_b0;
        }
        else {
          cVar5 = FUN_00fd9568(&local_b0,&local_90);
        }
        uVar7 = 0;
        if ((((cVar5 != '\0') && (local_c0 == local_b8)) && (local_bc == local_b4)) &&
           ((lVar8 == lVar9 && (cVar5 = FUN_00d4679c(param_1,lVar8), cVar5 != '\0')))) {
          local_8 = local_98;
          if (local_98 < 0x41) {
            local_10 = local_a0;
          }
          else {
            FUN_00fd8bd8(&local_10,&local_a0);
          }
          FUN_00fd90d4(&local_10,&local_80);
          local_68 = local_8;
          local_70 = local_10;
          if ((local_8 < 0x41) || (FUN_00fd8bd8(&local_10,&local_70), local_8 < 0x41)) {
            local_10 = (void *)(0xffffffffffffffffU >> (-local_8 & 0x3f) &
                               ((ulong)local_10 ^ 0xffffffffffffffff));
          }
          else {
            FUN_00fd9788(&local_10);
          }
          FUN_00fd8e14(&local_10);
          local_60 = local_10;
          local_58 = local_8;
          iVar6 = FUN_00fd9598(&local_70,&local_60);
          ppvVar1 = &local_70;
          if (-1 < iVar6) {
            ppvVar1 = &local_60;
          }
          if ((local_68 < 0x41) && (uVar2 = *(uint *)(ppvVar1 + 1), uVar2 < 0x41)) {
            local_70 = (void *)(0xffffffffffffffffU >> (-uVar2 & 0x3f) & (ulong)*ppvVar1);
            local_68 = uVar2;
          }
          else {
            FUN_00fd8db0(&local_70);
          }
          FUN_00fda678(&local_20,&local_70,*(undefined4 *)(param_2 + 3));
          FUN_007c49e4(&local_10,param_2 + 2);
          FUN_00fdd888(&local_50,&local_20,&local_10);
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          FUN_007c49e4(&local_40,param_5);
          FUN_00fd902c(&local_40,param_3 & 0x7fffffffffffffff);
          uVar2 = local_38;
          local_28 = local_38;
          local_30 = local_40;
          local_38 = 0;
          iVar6 = FUN_00fd9598(&local_50,&local_30);
          if (-1 < iVar6) {
            FUN_007c49e4(&local_20,param_5);
            FUN_00fd902c(&local_20,param_4 & 0x7fffffffffffffff);
            uVar4 = local_18;
            pvVar3 = local_20;
            local_8 = local_18;
            local_10 = local_20;
            local_18 = 0;
            uVar7 = FUN_00fd9598(&local_50,&local_10);
            uVar7 = ~uVar7 >> 0x1f;
            if ((((0x40 < uVar4) && (pvVar3 != (void *)0x0)) &&
                (operator_delete__(pvVar3), 0x40 < local_18)) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
          }
          if ((0x40 < uVar2) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
            operator_delete__(local_40);
          }
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
            operator_delete__(local_70);
          }
        }
        if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
          operator_delete__(local_80);
        }
        if ((0x40 < local_88) && (local_90 != (void *)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
        if (local_a8 < 0x41) {
          return uVar7;
        }
        if (local_b0 == (void *)0x0) {
          return uVar7;
        }
        operator_delete__(local_b0);
        return uVar7;
      }
    }
  }
  return 0;
}

