// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00cd1750
// address: 0xcd1750
// body: available
// range: 0xcd1750-0xcd1dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00cd1750(long param_1)

{
  long *plVar1;
  byte bVar2;
  undefined8 **ppuVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  uint uVar16;
  undefined8 local_a8;
  undefined8 **local_a0;
  undefined8 **local_98;
  long *local_90;
  uint local_88;
  long *local_80;
  uint local_78;
  undefined4 local_74;
  long local_70;
  undefined8 *local_68;
  long local_60;
  undefined8 local_58;
  undefined8 *local_50;
  long local_48;
  undefined8 local_40 [8];
  
  cVar5 = '\x01';
  local_80 = &local_70;
  local_78 = 0;
  local_74 = 1;
  if (((*(byte *)(param_1 + 0x17) >> 4 & 1) == 0) ||
     (FUN_00cd05c0(&local_80,param_1), local_78 == 0)) goto switchD_00cd18bc_caseD_1;
  uVar7 = FUN_00ecdb60(param_1);
  uVar8 = FUN_00efe4a4();
  uVar9 = FUN_00f0e9b0(param_1);
  bVar2 = *(byte *)(param_1 + 0x10);
  local_a0 = &local_68;
  local_68 = &local_a8;
  local_a8 = uVar9;
  local_98 = local_a0;
  local_60 = param_1;
  local_58 = uVar9;
  if (bVar2 - 0x3d < 0xd) {
    cVar5 = FUN_00ed4344(param_1,uVar8);
    uVar7 = local_a8;
    if (cVar5 != '\0') {
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        puVar12 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar12 = *(undefined8 **)(param_1 + -8);
      }
      uVar8 = FUN_00ef578c(*puVar12);
      uVar7 = FUN_00ef5ed8(uVar7,uVar8);
      plVar1 = local_80 + local_78;
      for (plVar14 = local_80; plVar14 != plVar1; plVar14 = plVar14 + 1) {
        FUN_00780f44(*plVar14 + ((ulong)*(uint *)(*plVar14 + 0x14) & 0xfffffff) * -0x18,uVar7);
      }
    }
    goto LAB_00cd1794;
  }
  if (bVar2 == 0x39) {
    uVar8 = FUN_00efe4a4(uVar7);
    lVar10 = **(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    if (*(char *)(lVar10 + 8) == '\x10') {
      lVar10 = **(long **)(lVar10 + 0x10);
    }
    iVar6 = FUN_00e9f57c(uVar8,*(uint *)(lVar10 + 8) >> 8);
    local_88 = iVar6 * 8;
    if (local_88 < 0x41) {
      local_90 = (long *)0x0;
    }
    else {
      FUN_00fd8a88(&local_90,0,0);
    }
    uVar7 = FUN_00efe4a4(uVar7);
    cVar5 = thunk_FUN_00eff770(param_1,uVar7,&local_90);
    if ((cVar5 != '\0') && (plVar1 = local_80 + local_78, local_80 != plVar1)) {
      plVar14 = local_80;
      do {
        lVar10 = *plVar14;
        if (local_88 < 0x41) {
          lVar13 = ((long)local_90 << ((ulong)(0x40 - local_88) & 0x3f)) >>
                   ((ulong)(0x40 - local_88) & 0x3f);
        }
        else {
          lVar13 = *local_90;
        }
        local_48 = 0x800000000;
        local_50 = local_40;
        FUN_00ea6108(&local_50,lVar13);
        ppuVar3 = local_a0;
        uVar7 = *(undefined8 *)
                 (*(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18 + 0x30) +
                 0x18);
        if ((int)local_48 != 0) {
          lVar13 = *(long *)(lVar10 + -0x18);
          if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcd1d88);
            (*pcVar4)();
          }
          uVar7 = FUN_00eafcd8(uVar7,&local_50,*(int *)(lVar13 + 0x24) == 0x25);
        }
        puVar12 = ppuVar3[1];
        if ((*(byte *)((long)puVar12 + 0x17) >> 6 & 1) == 0) {
          puVar12 = puVar12 + ((ulong)*(uint *)((long)puVar12 + 0x14) & 0xfffffff) * -3;
        }
        else {
          puVar12 = (undefined8 *)puVar12[-1];
        }
        uVar9 = **ppuVar3;
        uVar8 = FUN_00ef578c(*puVar12);
        uVar8 = FUN_00ef5ed8(uVar9,uVar8);
        FUN_00780f44(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18,uVar8);
        uVar7 = FUN_00ef5ed8(ppuVar3[2],uVar7);
        FUN_00780f44(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18 + 0x30,uVar7);
        if (local_50 != local_40) {
          free(local_50);
        }
        plVar14 = plVar14 + 1;
      } while (plVar1 != plVar14);
    }
    if ((0x40 < local_88) && (local_90 != (long *)0x0)) {
      operator_delete__(local_90);
    }
LAB_00cd1a14:
    cVar5 = '\x01';
  }
  else {
    uVar16 = bVar2 - 0x24;
    if (uVar16 < 0x12) {
      lVar10 = FUN_007a21f8(param_1,1);
      if ((*(char *)(lVar10 + 0x10) == '\r') && (*(uint *)(lVar10 + 0x20) < 0x41)) {
        uVar11 = (ulong)(0x40 - *(uint *)(lVar10 + 0x20));
        plVar1 = local_80 + local_78;
        lVar10 = (*(long *)(lVar10 + 0x18) << (uVar11 & 0x3f)) >> (uVar11 & 0x3f);
        if (local_80 != plVar1) {
          plVar14 = local_80;
          do {
            lVar13 = *plVar14;
            switch(uVar16) {
            case 0:
              FUN_00cd09b4(&local_a0,lVar13,lVar10);
              break;
            default:
              goto switchD_00cd18bc_caseD_1;
            case 2:
              FUN_00cd09b4(&local_a0,lVar13,-lVar10);
              break;
            case 4:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x1e;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 7:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x1b;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 10:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x1d;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 0xc:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x24;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 0xd:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x25;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 0xe:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x26;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 0xf:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x1a;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 0x10:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x21;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
              break;
            case 0x11:
              local_50 = (undefined8 *)&DAT_00000010;
              local_40[0] = 0x27;
              local_48 = lVar10;
              FUN_00cd0b04(&local_98,lVar13,&local_50,3);
            }
            plVar14 = plVar14 + 1;
            if (plVar1 == plVar14) goto LAB_00cd1a14;
            uVar16 = *(byte *)(param_1 + 0x10) - 0x24;
          } while( true );
        }
        goto LAB_00cd1794;
      }
    }
    else if (bVar2 == 0x37) {
      FUN_007a21f8(param_1,0);
      uVar7 = FUN_00ef578c();
      uVar7 = FUN_00ef5ed8(uVar9,uVar7);
      plVar1 = local_80 + local_78;
      if (local_80 == plVar1) goto LAB_00cd1794;
      plVar14 = local_80;
      do {
        plVar15 = plVar14 + 1;
        lVar10 = *plVar14;
        uVar8 = FUN_00eafe50(*(undefined8 *)
                              (*(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) *
                                                  -0x18 + 0x30) + 0x18),1,0,0,0);
        FUN_00780f44(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18,uVar7);
        uVar8 = FUN_00ef5ed8(uVar9,uVar8);
        FUN_00780f44(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18 + 0x30,uVar8);
        plVar14 = plVar15;
      } while (plVar1 != plVar15);
      goto LAB_00cd1a14;
    }
switchD_00cd18bc_caseD_1:
    cVar5 = '\0';
  }
LAB_00cd1794:
  if (local_80 != &local_70) {
    free(local_80);
  }
  return cVar5;
}

