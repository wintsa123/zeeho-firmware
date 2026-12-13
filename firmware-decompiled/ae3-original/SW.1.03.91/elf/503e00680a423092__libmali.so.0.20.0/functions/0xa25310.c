// 功能：功能未能确认；检查 uVar2 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a25310
// address: 0xa25310
// body: available
// range: 0xa25310-0xa254ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a25310(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long local_8;
  
  puVar1 = (undefined8 *)(param_2 + 0x18);
  *param_1 = 0;
  puVar5 = (undefined8 *)FUN_00a243c4();
  if (puVar5 == puVar1) {
    return param_1;
  }
  uVar2 = *(ushort *)((long)puVar5 + 0x36);
  if ((uVar2 & 0xc) != 0) goto LAB_00a25454;
LAB_00a2534c:
  uVar6 = *(ulong *)(puVar5[3] + 8) >> 8 & 1;
  do {
    if ((int)uVar6 != 0) {
      if (puVar1 == puVar5) {
        return param_1;
      }
      if (param_1 != puVar5 + 9) {
        if (*param_1 != 0) {
          FUN_00ef1b74(param_1);
        }
        lVar9 = puVar5[9];
        *param_1 = lVar9;
        if (lVar9 != 0) {
          FUN_00ef4498(param_1,lVar9,2);
        }
      }
      if (((uint)*puVar5 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
          puVar5 = (undefined8 *)puVar5[1];
        }
      }
      puVar5 = (undefined8 *)puVar5[1];
      if (puVar1 == puVar5) {
        return param_1;
      }
      do {
        if (((*(ushort *)((long)puVar5 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar5 + 0x36) & 4) != 0)) {
          if ((*(ulong *)(puVar5[3] + 8) >> 8 & 1) != 0) goto LAB_00a2548c;
        }
        else {
          cVar4 = FUN_00a59d64(puVar5,0x100,1);
          if (cVar4 != '\0') {
LAB_00a2548c:
            uVar7 = FUN_00eb16b4(param_1);
            uVar8 = FUN_00eb16b4(puVar5 + 9);
            uVar7 = FUN_00eaa3f0(uVar7,uVar8);
            FUN_00eb167c(&local_8,uVar7);
            if (param_1 == &local_8) {
              if (local_8 != 0) {
                FUN_00ef1b74(param_1);
              }
            }
            else {
              if (*param_1 != 0) {
                FUN_00ef1b74(param_1);
              }
              *param_1 = local_8;
              if (local_8 != 0) {
                FUN_00ef4ba0(&local_8,local_8,param_1);
              }
            }
          }
        }
        if (((uint)*puVar5 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
            puVar5 = (undefined8 *)puVar5[1];
          }
        }
        puVar5 = (undefined8 *)puVar5[1];
        if (puVar5 == puVar1) {
          return param_1;
        }
      } while( true );
    }
    if (((uint)*puVar5 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
        puVar5 = (undefined8 *)puVar5[1];
      }
    }
    puVar5 = (undefined8 *)puVar5[1];
    if (puVar1 == puVar5) {
      return param_1;
    }
    uVar2 = *(ushort *)((long)puVar5 + 0x36);
    if ((uVar2 & 0xc) == 0) goto LAB_00a2534c;
LAB_00a25454:
    if ((uVar2 & 4) != 0) goto LAB_00a2534c;
    bVar3 = FUN_00a59d64(puVar5,0x100,1);
    uVar6 = (ulong)bVar3;
  } while( true );
}

