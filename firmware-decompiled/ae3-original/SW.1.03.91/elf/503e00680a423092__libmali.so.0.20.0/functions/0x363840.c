// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00363840
// address: 0x363840
// body: available
// range: 0x363840-0x363b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00363840(long param_1,ulong param_2)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 local_30;
  undefined8 local_28;
  int aiStack_20 [8];
  
  param_2 = param_2 & 0xffffffff;
  if (*(char *)(*(long *)(param_1 + param_2 * 8 + 0x3678) + 0x14a) != '\0') {
    lVar10 = *(long *)(*(long *)(param_1 + 0x58) + 0x30);
    if (lVar10 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x3638b8);
      (*pcVar2)();
    }
    lVar11 = *(long *)(lVar10 + 0x10);
    iVar5 = *(int *)(lVar11 + param_2 * 0x18 + 0x4b0);
    if (iVar5 != 0) {
      switch(iVar5) {
      case 1:
        return 1;
      case 2:
        return 2;
      case 4:
        lVar11 = lVar11 + param_2 * 0x18;
        uVar9 = FUN_00363740(param_1,*(undefined8 *)(lVar11 + 0x4a0),*(undefined1 *)(lVar11 + 0x4b4)
                            );
        return uVar9;
      case 8:
        lVar11 = lVar11 + param_2 * 0x18;
        bVar1 = *(byte *)(lVar11 + 0x4b4);
        if ((*(byte *)(*(long *)(lVar11 + 0x4a0) + 0x34) >> 5 & 1) == 0) {
          lVar10 = *(long *)(*(long *)(param_1 + 0x58) + 0x10);
        }
        uVar9 = FUN_0037bde0(lVar10);
        param_1 = param_1 + (uVar9 & 0xffffffff) * 0x10;
        lVar10 = *(long *)(param_1 + 0x68);
        if (lVar10 != 0) {
          local_30 = *(undefined8 *)(lVar10 + 0x90);
          cVar4 = FUN_003947c0(&local_30);
          if (cVar4 != '\0') {
            return 0;
          }
          uVar6 = *(uint *)(*(long *)(param_1 + 0x68) +
                            (ulong)*(uint *)(&DAT_0119e960 + (ulong)bVar1 * 4) * 4 + 0x98);
          if (3 < uVar6) {
            if (uVar6 == 5) {
              return 2;
            }
            return (ulong)(uVar6 == 4);
          }
          aiStack_20[6] = 0;
          local_28 = 0;
          aiStack_20[0] = 0;
          aiStack_20[1] = 0;
          aiStack_20[2] = 0;
          aiStack_20[3] = 0;
          aiStack_20[4] = 0;
          aiStack_20[5] = 0;
          FUN_00394ce0(&local_30);
          if (aiStack_20[(ulong)uVar6 * 2] == 7) {
            return 1;
          }
          uVar7 = 0;
          if (aiStack_20[(ulong)uVar6 * 2] == 8) {
            uVar7 = 2;
          }
          return (ulong)uVar7;
        }
        break;
      case 0x10:
        lVar11 = lVar11 + param_2 * 0x18;
        iVar5 = FUN_00363740(param_1,*(undefined8 *)(lVar11 + 0x4a0),*(undefined1 *)(lVar11 + 0x4b4)
                            );
        if (iVar5 == 1) {
          return 1;
        }
        bVar1 = *(byte *)(lVar11 + 0x4b5);
        uVar6 = 5;
        if ((*(byte *)(*(long *)(lVar11 + 0x4a8) + 0x34) >> 5 & 1) == 0) {
          uVar6 = 1;
        }
        if (*(long *)(param_1 + 0x58) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)uVar6 * 8 + 8);
        }
        uVar9 = FUN_0037bde0(uVar8);
        param_1 = param_1 + (uVar9 & 0xffffffff) * 0x10;
        lVar10 = *(long *)(param_1 + 0x68);
        if (lVar10 != 0) {
          local_30 = *(undefined8 *)(lVar10 + 0x90);
          cVar4 = FUN_003947c0(&local_30);
          if (cVar4 == '\0') {
            uVar6 = *(uint *)(*(long *)(param_1 + 0x68) +
                              (ulong)*(uint *)(&DAT_0119e960 + (ulong)bVar1 * 4) * 4 + 0x98);
            if (uVar6 < 4) {
              aiStack_20[6] = 0;
              local_28 = 0;
              aiStack_20[0] = 0;
              aiStack_20[1] = 0;
              aiStack_20[2] = 0;
              aiStack_20[3] = 0;
              aiStack_20[4] = 0;
              aiStack_20[5] = 0;
              FUN_00394ce0(&local_30);
              if (aiStack_20[(ulong)uVar6 * 2] == 7) {
                return 1;
              }
              bVar3 = aiStack_20[(ulong)uVar6 * 2] == 8;
            }
            else {
              if (uVar6 == 5) {
                if (iVar5 == 2) {
                  return 2;
                }
                return 0;
              }
              bVar3 = false;
              if (uVar6 == 4) {
                return 1;
              }
            }
            if (bVar3 && iVar5 == 2) {
              return 2;
            }
          }
        }
        break;
      case 0x20:
        return 3;
      }
    }
  }
  return 0;
}

