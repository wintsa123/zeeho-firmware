// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_00324d20
// address: 0x324d20
// body: available
// range: 0x324d20-0x325087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00324d20(undefined8 *param_1,byte param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint local_48;
  undefined8 *local_40;
  
  lVar9 = FUN_0033fde0(*param_1,1);
  if (lVar9 == 0) {
    return 2;
  }
  local_40 = param_1 + 0x1d;
  uVar2 = *(uint *)((long)param_1 + 0x2d9fc);
  uVar16 = 0;
  cVar7 = FUN_00335f00(param_1 + 0x19,0);
  do {
    if (uVar16 == 5) {
      puVar15 = param_1 + 0x59;
      uVar11 = 2;
      local_48 = 0;
LAB_00324ddc:
      bVar6 = false;
      bVar4 = (param_3 & *(uint *)((long)puVar15 + 0xc)) != 0;
      bVar5 = (param_4 & *(uint *)((long)puVar15 + 0xc)) != 0;
LAB_00324e00:
      bVar3 = false;
LAB_00324e04:
      uVar8 = *(uint *)(puVar15 + 10);
      uVar1 = uVar8;
      if (uVar2 < uVar8) {
        uVar1 = uVar2;
      }
      if (uVar1 != 0) {
        lVar13 = 0;
        uVar14 = 0;
        do {
          lVar12 = 0;
          if (uVar14 < uVar8) {
            lVar12 = puVar15[0xb] + lVar13;
          }
          if ((cVar7 == '\0') || ((*(uint *)((long)puVar15 + 0xc) & 0x1ff0000) == 0)) {
            if (bVar5 == false) {
              if (bVar4) goto LAB_00324eb8;
              goto LAB_00324e74;
            }
LAB_00324f28:
            if (*(char *)(lVar12 + 0x2d) != '\0') {
              uVar10 = FUN_00323ca0(param_1,*(undefined8 *)(lVar12 + 0x18),lVar9,1);
              if (param_5 == '\0') goto LAB_00324fcc;
              if ((int)uVar10 != 0) {
                return uVar10;
              }
              if (*(long *)(lVar12 + 0x10) == 0) {
                return 3;
              }
              uVar10 = FUN_00324580(param_1,1,1,*(long *)(lVar12 + 0x10),0,0);
              if ((int)uVar10 != 0) {
                return uVar10;
              }
              *(undefined1 *)(lVar12 + 0x2c) = 0;
              *(undefined1 *)(lVar12 + 0x2d) = 0;
            }
          }
          else {
            if (bVar3) goto LAB_00324f28;
            if (bVar6) {
LAB_00324eb8:
              if (*(char *)(lVar12 + 0x2c) == '\0') goto LAB_00324e74;
              uVar10 = FUN_00323ca0(param_1,*(undefined8 *)(lVar12 + 0x18),lVar9,0);
              if (param_5 != '\0') {
                if ((int)uVar10 != 0) {
                  return uVar10;
                }
                if (*(long *)(lVar12 + 0x10) == 0) {
                  return 3;
                }
                uVar10 = FUN_00324580(param_1,1,0,*(long *)(lVar12 + 0x10),0,0);
                if ((int)uVar10 != 0) {
                  return uVar10;
                }
                *(undefined1 *)(lVar12 + 0x2c) = 0;
                goto LAB_00324e74;
              }
LAB_00324fcc:
              if ((int)uVar10 != 0) {
                return uVar10;
              }
            }
          }
LAB_00324e74:
          if (bVar5 != false) {
            FUN_003468a0(*(undefined8 *)(lVar12 + 0x18),lVar9,param_1,local_48,uVar11);
          }
          if (uVar14 == 0) {
            FUN_00336be0(puVar15,bVar5 & param_2);
          }
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 0x30;
          if (uVar14 == uVar1) break;
          uVar8 = *(uint *)(puVar15 + 10);
        } while( true );
      }
    }
    else {
      if (uVar16 == 4) {
        puVar15 = param_1 + 0x4d;
        bVar4 = (param_3 & *(uint *)((long)param_1 + 0x274)) != 0;
        bVar5 = (param_4 & *(uint *)((long)param_1 + 0x274)) != 0;
        bVar6 = (param_3 & 0x1ff0000) != 0;
        if ((param_4 & 0x1ff0000) == 0) {
          local_48 = 0;
          uVar11 = 1;
          goto LAB_00324e00;
        }
        local_48 = 0;
        bVar3 = true;
        uVar11 = 1;
        goto LAB_00324e04;
      }
      if (uVar16 < *(uint *)(param_1 + 0x1b)) {
        uVar11 = 4;
        puVar15 = local_40;
        local_48 = uVar16;
        goto LAB_00324ddc;
      }
    }
    uVar16 = uVar16 + 1;
    local_40 = local_40 + 0xc;
    if (uVar16 == 6) {
      return 0;
    }
  } while( true );
}

