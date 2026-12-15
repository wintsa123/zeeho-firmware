// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_004c22e0
// address: 0x4c22e0
// body: available
// range: 0x4c22e0-0x4c2607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c22e0(long param_1,long param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined1 auStack_20 [32];
  
  lVar11 = *(long *)(param_1 + 0x30);
  plVar10 = *(long **)(lVar11 + 0xb8);
  lVar4 = FUN_0050c1a0(*plVar10);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(long *)(lVar4 + 0x30) = lVar11;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined4 *)(lVar4 + 0x68) = 0;
    iVar3 = FUN_004d4dc0(lVar4,0);
    if (iVar3 != 0) {
      *(undefined8 *)(lVar4 + 0x78) = 0;
      *(undefined4 *)(lVar4 + 0xc0) = 0;
      *(undefined1 *)(lVar11 + 0xcc) = 0;
      *(undefined8 *)(lVar4 + 0x40) = 0;
      *(undefined8 *)(lVar4 + 0x48) = 0;
      *(undefined4 *)(lVar4 + 0x68) = 0;
      *(undefined8 *)(lVar4 + 0x10) = 0;
      *(undefined8 *)(lVar4 + 0x18) = 0;
      lVar5 = *plVar10;
      if (*(long *)(lVar5 + 0x38) == 0) {
        plVar10[1] = lVar4;
      }
      else {
        *(long *)(*(long *)(lVar5 + 0x38) + 0x10) = lVar4;
        *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(*plVar10 + 0x38);
        lVar5 = *plVar10;
      }
      *(long *)(lVar5 + 0x38) = lVar4;
      *(long *)(lVar4 + 0x30) = lVar11;
      FUN_0050c320(*plVar10,param_1,lVar4,1,0xffffffff);
      lVar11 = FUN_0050c240(*plVar10,param_1,lVar4,0);
      if (lVar11 != 0) {
        *(undefined4 *)(lVar11 + 0x38) = 0;
        *(undefined1 *)(*(long *)(param_1 + 0x30) + 0xcc) = 0;
        *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(param_1 + 0x30);
        *(undefined4 *)(lVar4 + 0x68) = *(undefined4 *)(param_1 + 0x68);
        uVar6 = FUN_004d4d60(param_1);
        iVar3 = FUN_004d4dc0(lVar4,uVar6);
        if (iVar3 != 0) {
          *(undefined8 *)(lVar4 + 0x60) = *(undefined8 *)(param_1 + 0x60);
          *(undefined4 *)(param_1 + 0x68) = 5;
          iVar3 = FUN_004d4dc0(param_1,0);
          if (iVar3 != 0) {
            *(undefined8 *)(param_1 + 0x60) = 0;
            if (plVar10[2] == param_1) {
              plVar10[2] = lVar4;
            }
            uVar6 = FUN_0050c860(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0xc0));
            uVar1 = (uint)uVar6 & 0x1f;
            uVar2 = (uint)uVar6 >> 5;
            FUN_004c1e20(uVar6,param_2,param_1);
            FUN_0050c500(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0xc0),param_2
                         ,1);
            FUN_004d0b00(param_1,auStack_20);
LAB_004c2464:
            lVar11 = FUN_004d0ba0(auStack_20);
            do {
              if (lVar11 == 0) {
                lVar11 = *(long *)(*(long *)(param_1 + 0x30) + 0xc0);
                *(ushort *)(lVar11 + 8) =
                     *(ushort *)(lVar11 + 8) & ((ushort)(1 << (uVar1 >> 2)) ^ 0xffff);
                *(undefined1 *)(*(long *)(param_1 + 0x30) + 0xcc) = 0;
                if (param_3 == '\0') {
                  return lVar4;
                }
                lVar11 = *(long *)(lVar4 + 0x28);
                if (lVar11 == 0) {
                  return lVar4;
                }
                do {
                  lVar5 = *(long *)(lVar11 + 0x10);
                  for (plVar10 = *(long **)(lVar5 + 0x50); plVar10 != (long *)0x0;
                      plVar10 = (long *)*plVar10) {
                    lVar9 = plVar10[1];
                    plVar7 = *(long **)(lVar9 + 0x98);
                    if (plVar7 != (long *)0x0) {
                      do {
                        while (param_1 == plVar7[2]) {
                          plVar7[2] = lVar4;
                          plVar7 = (long *)*plVar7;
                          if (plVar7 == (long *)0x0) goto LAB_004c2560;
                        }
                        plVar7 = (long *)*plVar7;
                      } while (plVar7 != (long *)0x0);
LAB_004c2560:
                      lVar9 = plVar10[1];
                    }
                    for (lVar9 = *(long *)(lVar9 + 0x20); lVar9 != 0;
                        lVar9 = *(long *)(lVar9 + 0x18)) {
                      while (param_1 != *(long *)(*(long *)(lVar9 + 0x40) + 8)) {
                        lVar9 = *(long *)(lVar9 + 0x18);
                        if (lVar9 == 0) goto LAB_004c25b4;
                      }
                      lVar8 = *(long *)(lVar4 + 0x28);
                      while( true ) {
                        if (lVar8 == 0) {
                          *(undefined8 *)(lVar9 + 0x40) = 0;
                          return 0;
                        }
                        if (lVar5 == *(long *)(lVar8 + 0x10)) break;
                        lVar8 = *(long *)(lVar8 + 0x20);
                      }
                      *(long *)(lVar9 + 0x40) = lVar8;
                    }
LAB_004c25b4:
                  }
                  lVar11 = *(long *)(lVar11 + 0x20);
                  if (lVar11 == 0) {
                    return lVar4;
                  }
                } while( true );
              }
              if ((*(int *)(lVar11 + 0x48) == 0x48) ||
                 (*(uint *)(lVar11 + (ulong)uVar1 + 4) == uVar2)) goto LAB_004c2464;
              if ((*(byte *)(lVar11 + 0x40) & 1) == 0) goto LAB_004c25ec;
              lVar5 = *(long *)(lVar11 + 0x30);
              while (lVar5 != 0) {
                while (plVar10 = (long *)(lVar5 + 8), lVar5 = *(long *)(lVar5 + 0x18),
                      uVar2 == *(uint *)(*plVar10 + (ulong)uVar1 + 4)) {
                  FUN_004c9d40();
                  if (lVar5 == 0) goto LAB_004c24d0;
                }
              }
LAB_004c24d0:
              FUN_004cfa80(lVar11,lVar4);
              lVar11 = FUN_004d0ba0(auStack_20);
            } while( true );
          }
        }
      }
    }
  }
  return 0;
LAB_004c25ec:
  FUN_004d08c0(lVar11,lVar4);
  goto LAB_004c2464;
}

