// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b4da14
// address: 0xb4da14
// body: available
// range: 0xb4da14-0xb4decb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00b4da14(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined1 *puVar3;
  code *pcVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  undefined8 uVar14;
  ulong uVar15;
  byte bVar16;
  ulong uVar17;
  size_t __n;
  long *plVar18;
  ulong uVar19;
  undefined8 *puVar20;
  int iVar21;
  long *plVar22;
  long local_d0;
  undefined1 *local_c8;
  uint local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [32];
  long local_98;
  long local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40;
  undefined1 local_3f;
  
  uVar14 = *(undefined8 *)(param_2 + 0x28);
  local_80 = FUN_00ec4f80(param_2);
  local_98 = 0;
  local_88 = (long *)0x0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_90 = 0;
  lVar7 = FUN_00ec6cdc(uVar14,0x1700,0,0);
  *(long *)(param_1 + 0x50) = lVar7;
  lVar7 = *(long *)(lVar7 + 8);
  if (lVar7 == 0) {
    bVar16 = 0;
  }
  else {
    bVar16 = 0;
    do {
      lVar8 = FUN_00f0b6b8(lVar7);
      lVar9 = FUN_00ecdb68();
      if (param_2 == lVar9) {
        lVar9 = *(long *)(lVar8 + 0x28);
        lVar10 = FUN_00e7d0bc();
        if (lVar10 == 0) {
          iVar6 = 0;
          local_c0 = 0;
          local_bc = 4;
          local_c8 = local_b8;
        }
        else {
          iVar6 = FUN_00ecef9c();
          local_c0 = 0;
          local_bc = 4;
          if ((ulong)(long)iVar6 < 5) {
            lVar11 = 0;
            local_c8 = local_b8;
          }
          else {
            local_c8 = local_b8;
            FUN_00ffe354(&local_c8,local_b8,(long)iVar6,8);
            lVar11 = (ulong)local_c0 << 3;
          }
          puVar20 = (undefined8 *)(local_c8 + lVar11);
          if (iVar6 != 0) {
            iVar21 = 0;
            do {
              uVar14 = FUN_00ecf01c(lVar10,iVar21);
              if (puVar20 != (undefined8 *)0x0) {
                *puVar20 = uVar14;
              }
              iVar21 = iVar21 + 1;
              puVar20 = puVar20 + 1;
            } while (iVar6 != iVar21);
          }
        }
        local_c0 = local_c0 + iVar6;
        plVar1 = (long *)(lVar9 + 0x28);
        plVar2 = *(long **)(lVar8 + 0x20);
        while (plVar1 != plVar2) {
          plVar18 = plVar2 + -3;
          plVar22 = (long *)plVar2[1];
          FUN_00e7cf38(plVar1,plVar18);
          if (plVar18 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xb4ddb0);
            (*pcVar4)();
          }
          plVar12 = (long *)plVar2[1];
          lVar8 = *plVar2;
          *plVar12 = lVar8;
          *(long **)(lVar8 + 8) = plVar12;
          *plVar2 = 0;
          plVar2[1] = 0;
          FUN_00f100ec(plVar18);
          plVar2 = plVar22;
        }
        local_90 = lVar9;
        local_88 = plVar1;
        lVar8 = FUN_00f0bbf8(0x38,0);
        FUN_00ed2550(lVar8,local_80,0);
        plVar1 = local_88;
        local_40 = 1;
        local_3f = 1;
        if (local_90 != 0) {
          FUN_00e7cee0(local_90 + 0x28,lVar8);
          lVar9 = *plVar1;
          *(long *)(lVar8 + 0x18) = lVar9;
          *(long **)(lVar8 + 0x20) = plVar1;
          *(long *)(lVar9 + 8) = lVar8 + 0x18;
          *plVar1 = lVar8 + 0x18;
        }
        FUN_00f115ec(lVar8,&local_50,1);
        if (local_98 != 0) {
          local_d0 = local_98;
          plVar1 = (long *)(lVar8 + 0x30);
          FUN_00ef4498(&local_d0,local_98,2);
          if (plVar1 == &local_d0) {
            if (local_d0 != 0) {
              FUN_00ef1b74(&local_d0);
            }
          }
          else {
            if (*(long *)(lVar8 + 0x30) != 0) {
              FUN_00ef1b74(plVar1);
            }
            *(long *)(lVar8 + 0x30) = local_d0;
            if (local_d0 != 0) {
              FUN_00ef4ba0(&local_d0,local_d0,plVar1);
            }
          }
        }
        puVar3 = local_c8;
        uVar17 = (ulong)local_c0;
        __n = uVar17 << 3;
        uVar15 = (long)__n >> 3;
        local_48 = 0;
        local_44 = 8;
        local_50 = &local_40;
        if (uVar15 < 9) {
          uVar19 = 0;
          lVar8 = 0;
        }
        else {
          FUN_00ffe354(&local_50,&local_40,uVar15,8);
          uVar19 = (ulong)local_48;
          lVar8 = uVar19 << 3;
        }
        if (uVar17 != 0) {
          memcpy(local_50 + lVar8,puVar3,__n);
          uVar19 = (ulong)local_48;
        }
        uVar19 = uVar19 + uVar15;
        local_48 = (uint)uVar19;
        while (puVar3 = local_50, (int)uVar19 != 0) {
          while( true ) {
            uVar17 = (uVar19 & 0xffffffff) - 1;
            uVar15 = uVar17 & 0xffffffff;
            lVar9 = *(long *)(puVar3 + (uVar19 & 0xffffffff) * 8 + -8);
            uVar13 = (uint)uVar17;
            lVar8 = *(long *)(lVar9 + 8);
            local_48 = uVar13;
            if (lVar8 == 0) break;
            while (lVar10 = FUN_00f0b6b8(lVar8), 9 < (byte)(*(char *)(lVar10 + 0x10) - 0x19U)) {
              lVar8 = *(long *)(lVar8 + 8);
              if (lVar8 == 0) goto LAB_00b4ddc0;
            }
            uVar19 = (ulong)((int)uVar19 - 1);
            if (uVar13 == 0) goto LAB_00b4dd50;
          }
LAB_00b4ddc0:
          lVar8 = FUN_00e7d0bc(lVar9);
          if (lVar8 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_00ecef9c();
            uVar15 = (ulong)local_48;
            if (local_44 - uVar15 < (ulong)(long)iVar6) {
              FUN_00ffe354(&local_50,&local_40,(long)iVar6 + uVar15,8);
              uVar15 = (ulong)local_48;
            }
            puVar20 = (undefined8 *)(local_50 + uVar15 * 8);
            if (iVar6 != 0) {
              iVar21 = 0;
              do {
                uVar14 = FUN_00ecf01c(lVar8,iVar21);
                if (puVar20 != (undefined8 *)0x0) {
                  *puVar20 = uVar14;
                }
                iVar21 = iVar21 + 1;
                puVar20 = puVar20 + 1;
              } while (iVar6 != iVar21);
              uVar15 = (ulong)local_48;
            }
          }
          local_48 = (int)uVar15 + iVar6;
          FUN_00cacadc(lVar9,0);
          uVar19 = (ulong)local_48;
        }
LAB_00b4dd50:
        if (local_50 != &local_40) {
          free(local_50);
        }
        if (local_c8 != local_b8) {
          free(local_c8);
        }
        bVar16 = 1;
      }
      lVar7 = *(long *)(lVar7 + 8);
    } while (lVar7 != 0);
  }
  if (local_98 != 0) {
    FUN_00ef1b74(&local_98);
  }
  bVar5 = FUN_00b4ce18(param_1,param_2);
  return bVar5 | bVar16;
}

