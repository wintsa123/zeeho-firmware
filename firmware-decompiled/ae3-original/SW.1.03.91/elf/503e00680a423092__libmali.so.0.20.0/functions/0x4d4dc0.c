// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_004d4dc0
// address: 0x4d4dc0
// body: available
// range: 0x4d4dc0-0x4d516b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004d4dc0(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_004d4f20:
    if (param_2 == 0) {
      uVar5 = 1;
    }
    else {
      lVar6 = FUN_004c8f40(param_1,0x13f,*(undefined4 *)(param_2 + 0x44));
      if (lVar6 != 0) {
        lVar4 = *(long *)(lVar6 + 0x50);
        if (*(long *)(lVar4 + 0x40) == lVar6) {
          *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)(lVar6 + 0x60);
        }
        else {
          *(undefined8 *)(*(long *)(lVar6 + 0x58) + 0x60) = *(undefined8 *)(lVar6 + 0x60);
        }
        if (lVar6 == *(long *)(lVar4 + 0x48)) {
          *(undefined8 *)(lVar4 + 0x48) = *(undefined8 *)(lVar6 + 0x58);
        }
        else {
          *(undefined8 *)(*(long *)(lVar6 + 0x60) + 0x58) = *(undefined8 *)(lVar6 + 0x58);
        }
        *(undefined8 *)(lVar6 + 0x58) = 0;
        *(undefined8 *)(lVar6 + 0x60) = 0;
        *(int *)(lVar4 + 0xc4) = *(int *)(lVar4 + 0xc4) + -1;
        lVar4 = *(long *)(*(long *)(lVar6 + 0x50) + 0x30);
        if (lVar6 == *(long *)(lVar4 + 0xd0)) {
          *(undefined8 *)(lVar4 + 0xd0) = *(undefined8 *)(lVar6 + 0x70);
        }
        else {
          *(undefined8 *)(*(long *)(lVar6 + 0x68) + 0x70) = *(undefined8 *)(lVar6 + 0x70);
        }
        if (lVar6 == *(long *)(lVar4 + 0xd8)) {
          *(undefined8 *)(lVar4 + 0xd8) = *(undefined8 *)(lVar6 + 0x68);
        }
        else {
          *(undefined8 *)(*(long *)(lVar6 + 0x70) + 0x68) = *(undefined8 *)(lVar6 + 0x68);
        }
        *(undefined8 *)(lVar6 + 0x68) = 0;
        *(undefined8 *)(lVar6 + 0x70) = 0;
        *(undefined4 *)(lVar6 + 0x80) = 0;
        iVar3 = FUN_004d0e60(lVar6,0,param_2);
        if (iVar3 != 0) {
          *(long *)(param_1 + 0x70) = lVar6;
          return 1;
        }
      }
      uVar5 = 0;
    }
    return uVar5;
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x70) + 0x20);
joined_r0x004d4dec:
  lVar4 = lVar6;
  if (lVar6 != 0) {
    do {
      lVar7 = *(long *)(lVar4 + 8);
      lVar6 = *(long *)(lVar4 + 0x18);
      FUN_0050c5e0(lVar4);
      if (*(int *)(lVar7 + 0x80) == 2) {
        if (*(long *)(lVar7 + 0x28) != 0) {
          lVar4 = *(long *)(*(long *)(lVar7 + 0x50) + 0x30);
          if (lVar7 == *(long *)(lVar4 + 0xd0)) {
            *(undefined8 *)(lVar4 + 0xd0) = *(undefined8 *)(lVar7 + 0x70);
          }
          else {
            *(undefined8 *)(*(long *)(lVar7 + 0x68) + 0x70) = *(undefined8 *)(lVar7 + 0x70);
          }
          if (lVar7 == *(long *)(lVar4 + 0xd8)) {
            *(undefined8 *)(lVar4 + 0xd8) = *(undefined8 *)(lVar7 + 0x68);
          }
          else {
            *(undefined8 *)(*(long *)(lVar7 + 0x70) + 0x68) = *(undefined8 *)(lVar7 + 0x68);
          }
          *(undefined8 *)(lVar7 + 0x68) = 0;
          *(undefined8 *)(lVar7 + 0x70) = 0;
          *(undefined4 *)(lVar7 + 0x80) = 3;
          if (*(long *)(lVar7 + 0x28) == 0) {
            bVar2 = *(byte *)(lVar7 + 0x40);
            goto LAB_004d4e74;
          }
        }
      }
      else if (*(long *)(lVar7 + 0x28) == 0) {
        bVar2 = *(byte *)(lVar7 + 0x40);
        if ((((((bVar2 & 1) == 0) || (uVar1 = *(uint *)(lVar7 + 0x48), uVar1 == 0x151)) ||
             ((uVar1 & 0xfffffff7) - 0x103 < 2 ||
              (uVar1 - 0xf5 < 2 || (uVar1 == 0xfa || uVar1 == 0xff)))) ||
            ((uVar1 - 0xe2 < 2 || (uVar1 == 0x14e)))) ||
           ((0xd7 < uVar1 && ((uVar1 < 0xde || (uVar1 == 300)))))) {
          lVar4 = *(long *)(*(long *)(lVar7 + 0x50) + 0x30);
          *(undefined8 *)(lVar7 + 0x68) = 0;
          *(undefined8 *)(lVar7 + 0x70) = *(undefined8 *)(lVar4 + 0xd0);
          if (*(long *)(lVar4 + 0xd0) == 0) {
            *(long *)(lVar4 + 0xd8) = lVar7;
          }
          else {
            *(long *)(*(long *)(lVar4 + 0xd0) + 0x68) = lVar7;
          }
          *(long *)(lVar4 + 0xd0) = lVar7;
          *(undefined4 *)(lVar7 + 0x80) = 2;
          if (*(long *)(lVar7 + 0x28) != 0) {
            lVar4 = *(long *)(*(long *)(lVar7 + 0x50) + 0x30);
            if (lVar7 == *(long *)(lVar4 + 0xd0)) {
              *(undefined8 *)(lVar4 + 0xd0) = *(undefined8 *)(lVar7 + 0x70);
            }
            else {
              *(undefined8 *)(*(long *)(lVar7 + 0x68) + 0x70) = *(undefined8 *)(lVar7 + 0x70);
            }
            if (lVar7 == *(long *)(lVar4 + 0xd8)) {
              *(undefined8 *)(lVar4 + 0xd8) = *(undefined8 *)(lVar7 + 0x68);
            }
            else {
              *(undefined8 *)(*(long *)(lVar7 + 0x70) + 0x68) = *(undefined8 *)(lVar7 + 0x68);
            }
            *(undefined8 *)(lVar7 + 0x68) = 0;
            *(undefined8 *)(lVar7 + 0x70) = 0;
            *(undefined4 *)(lVar7 + 0x80) = 3;
          }
        }
        else {
LAB_004d4e74:
          if (((((bVar2 & 1) == 0) || (uVar1 = *(uint *)(lVar7 + 0x48), uVar1 == 0x151)) ||
              (uVar1 - 0xe2 < 2)) ||
             ((((uVar1 & 0xfffffff7) - 0x103 < 2 ||
                (uVar1 - 0xf5 < 2 || (uVar1 == 0xfa || uVar1 == 0xff)) || (uVar1 == 0x14e)) ||
              ((0xd7 < uVar1 && ((uVar1 < 0xde || (uVar1 == 300)))))))) goto LAB_004d4eec;
        }
      }
      lVar4 = lVar6;
      if (lVar6 == 0) break;
    } while( true );
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  goto LAB_004d4f20;
LAB_004d4eec:
  lVar4 = *(long *)(*(long *)(lVar7 + 0x50) + 0x30);
  *(undefined8 *)(lVar7 + 0x68) = 0;
  *(undefined8 *)(lVar7 + 0x70) = *(undefined8 *)(lVar4 + 0xd0);
  if (*(long *)(lVar4 + 0xd0) == 0) {
    *(long *)(lVar4 + 0xd8) = lVar7;
  }
  else {
    *(long *)(*(long *)(lVar4 + 0xd0) + 0x68) = lVar7;
  }
  *(long *)(lVar4 + 0xd0) = lVar7;
  *(undefined4 *)(lVar7 + 0x80) = 2;
  goto joined_r0x004d4dec;
}

