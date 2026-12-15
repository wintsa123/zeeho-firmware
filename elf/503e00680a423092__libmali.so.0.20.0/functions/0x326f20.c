// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00326f20
// address: 0x326f20
// body: available
// range: 0x326f20-0x3273eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00326f20(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint local_24;
  char local_9;
  long local_8;
  
  lVar1 = param_1 + 200;
  local_24 = *(uint *)(param_1 + 0xd8);
  while (local_24 = local_24 - 1, local_24 != 0xffffffff) {
    lVar14 = lVar1 + (ulong)local_24 * 0x60 + 0x20;
    uVar12 = *(uint *)(lVar14 + 0x50);
    if (uVar12 != 0) {
      lVar13 = 0;
      uVar17 = 0;
      lVar15 = lVar1 + (ulong)local_24 * 0x60;
      uVar8 = uVar12;
      while( true ) {
        if ((uVar17 < uVar8) &&
           (puVar11 = (undefined8 *)(*(long *)(lVar14 + 0x58) + lVar13),
           puVar11 != (undefined8 *)0x0)) {
          lVar16 = puVar11[2];
          if ((lVar16 == 0) || ((param_2 & *(uint *)(lVar15 + 0x2c)) != 0)) {
            puVar11[2] = 0;
            uVar10 = FUN_0039f460(puVar11[1],*puVar11);
            *puVar11 = uVar10;
            FUN_00391e40(uVar10,&local_8);
            cVar7 = FUN_0039f520(puVar11 + 4,&local_8);
            if (cVar7 == '\0') {
              *(uint *)(param_1 + 0x43c) = *(uint *)(lVar14 + 0xc) | *(uint *)(param_1 + 0x43c);
            }
            local_9 = '\0';
            local_8 = lVar16;
            if ((param_2 & *(uint *)(lVar15 + 0x2c)) == 0) {
              local_8 = FUN_0039f460(puVar11[1],lVar16);
            }
            else {
              uVar10 = FUN_00345360(puVar11[3],puVar11[1],&local_8,&local_9,param_1);
              if ((int)uVar10 != 0) {
                return uVar10;
              }
            }
            puVar11[2] = local_8;
            if (lVar16 != local_8) {
              FUN_00391e40(local_8,puVar11 + 4);
            }
            if ((local_9 != '\0') && (*(undefined4 *)(param_1 + 0x30) = 1, puVar11[2] != 0)) {
              FUN_00335260(lVar1,*(undefined4 *)(lVar15 + 0x2c));
            }
          }
          else if ((param_3 & *(uint *)(lVar15 + 0x2c)) != 0) {
            uVar10 = FUN_0039f460(puVar11[1],*puVar11);
            *puVar11 = uVar10;
            FUN_00391e40(uVar10,&local_8);
            cVar7 = FUN_0039f520(puVar11 + 4,&local_8);
            if (cVar7 == '\0') {
              *(uint *)(param_1 + 0x43c) = *(uint *)(lVar14 + 0xc) | *(uint *)(param_1 + 0x43c);
            }
          }
        }
        if (uVar17 + 1 == uVar12) break;
        uVar17 = uVar17 + 1;
        lVar13 = lVar13 + 0x30;
        uVar8 = *(uint *)(lVar14 + 0x50);
      }
    }
  }
  lVar14 = 0;
  uVar12 = 0;
  uVar8 = *(uint *)(param_1 + 0x318);
  if (*(uint *)(param_1 + 0x318) < *(uint *)(param_1 + 0x2b8)) {
    uVar8 = *(uint *)(param_1 + 0x2b8);
  }
  if (uVar8 != 0) {
    do {
      cVar7 = FUN_00335f00(lVar1,uVar12);
      if (cVar7 == '\0') {
        uVar10 = FUN_00325dc0(param_1 + 0x268,uVar12,param_2,param_3,param_1,0,0);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
        uVar10 = FUN_00325dc0(param_1 + 0x2c8,uVar12,param_2,param_3,param_1,0,0);
        if ((int)uVar10 != 0) {
          return uVar10;
        }
      }
      else {
        uVar17 = param_2 | 0x1000000;
        if ((param_2 & 0xff0000) == 0) {
          uVar17 = param_2;
        }
        if ((uVar12 < *(uint *)(param_1 + 0x2b8)) &&
           (puVar11 = (undefined8 *)(*(long *)(param_1 + 0x2c0) + lVar14),
           puVar11 != (undefined8 *)0x0)) {
          lVar15 = puVar11[2];
          if ((lVar15 == 0) || ((uVar17 & *(uint *)(param_1 + 0x274)) != 0)) {
            puVar11[2] = 0;
            uVar10 = FUN_0039f460(puVar11[1],*puVar11);
            *puVar11 = uVar10;
            FUN_00391e40(uVar10,&local_8);
            cVar7 = FUN_0039f520(puVar11 + 4,&local_8);
            if (cVar7 != '\0') {
              uVar9 = *(uint *)(param_1 + 0x274);
            }
            else {
              uVar9 = *(uint *)(param_1 + 0x274);
              *(uint *)(param_1 + 0x43c) = uVar9 | *(uint *)(param_1 + 0x43c);
            }
            local_9 = '\0';
            local_8 = lVar15;
            if ((uVar9 & uVar17) == 0) {
              local_8 = FUN_0039f460(puVar11[1],lVar15);
            }
            else {
              uVar10 = FUN_00345360(puVar11[3],puVar11[1],&local_8,&local_9,param_1);
              if ((int)uVar10 != 0) {
                return uVar10;
              }
            }
            puVar11[2] = local_8;
            if (lVar15 != local_8) {
              FUN_00391e40(local_8,puVar11 + 4);
            }
            if (cVar7 == '\0') {
LAB_00327250:
              *(uint *)(param_1 + 0x43c) = *(uint *)(param_1 + 0x2d4) | *(uint *)(param_1 + 0x43c);
            }
          }
          else if ((param_3 & *(uint *)(param_1 + 0x274)) != 0) {
            uVar10 = FUN_0039f460(puVar11[1],*puVar11);
            *puVar11 = uVar10;
            FUN_00391e40(uVar10,&local_8);
            cVar7 = FUN_0039f520(puVar11 + 4,&local_8);
            if (cVar7 == '\0') {
              *(uint *)(param_1 + 0x43c) = *(uint *)(param_1 + 0x274) | *(uint *)(param_1 + 0x43c);
              goto LAB_00327250;
            }
          }
        }
        if (*(uint *)(param_1 + 0x318) <= uVar12) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x327320);
          (*pcVar6)();
        }
        plVar3 = (long *)(*(long *)(param_1 + 800) + lVar14);
        puVar11 = (undefined8 *)plVar3[2];
        if (puVar11 != (undefined8 *)0x0) {
          piVar2 = (int *)(puVar11 + 1);
          do {
            iVar4 = *piVar2;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar4 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar4 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        puVar11 = (undefined8 *)*plVar3;
        plVar3[2] = 0;
        if (puVar11 != (undefined8 *)0x0) {
          piVar2 = (int *)(puVar11 + 1);
          do {
            iVar4 = *piVar2;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar4 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar4 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar11)();
          }
        }
        *plVar3 = 0;
        param_2 = uVar17;
      }
      uVar12 = uVar12 + 1;
      lVar14 = lVar14 + 0x30;
    } while (uVar12 != uVar8);
  }
  return 0;
}

