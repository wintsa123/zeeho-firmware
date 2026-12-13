// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0032b520
// address: 0x32b520
// body: available
// range: 0x32b520-0x32bd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0032b520(long *param_1,long param_2,char param_3,int param_4,uint param_5,
                undefined1 *param_6)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar20;
  undefined8 *local_80;
  long local_78;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  undefined8 local_50 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  long local_20 [4];
  
  uVar20 = (undefined4)((ulong)in_stack_fffffffffffffef0 >> 0x20);
  cVar6 = *(char *)(param_2 + 0x34);
  uVar8 = *(uint *)(param_2 + 0x18);
  lVar18 = *(long *)(param_2 + 0x10);
  if (cVar6 == '\0') {
    switch(param_4) {
    case 0:
      plVar19 = param_1 + 0x59;
      uVar17 = *(uint *)((long)param_1 + 0x2d4);
      if (*(uint *)(param_1 + 99) <= uVar8) goto LAB_0032b6d8;
      local_78 = (ulong)uVar8 * 0x30;
      local_80 = (undefined8 *)(param_1[100] + local_78);
      lVar15 = *(long *)(param_1[100] + local_78);
      if (uVar8 < *(uint *)(param_1 + 0x57)) {
        bVar4 = lVar15 != 0;
        local_78 = param_1[0x58] + local_78;
      }
      else {
        bVar4 = lVar15 != 0;
        local_78 = 0;
      }
      goto LAB_0032b620;
    case 1:
      plVar19 = param_1 + 0x4d;
      uVar11 = *(uint *)(param_1 + 0x57);
      uVar17 = *(uint *)((long)param_1 + 0x274);
      goto joined_r0x0032b5f8;
    case 2:
      plVar19 = param_1 + (long)(int)param_5 * 0xc + 0x1d;
      uVar17 = *(uint *)((long)param_1 + (long)(int)param_5 * 0x60 + 0xf4);
      break;
    case 3:
      plVar19 = param_1 + 0x4d;
      uVar17 = 0x1ff0000;
      break;
    default:
      return 3;
    }
    uVar11 = *(uint *)(plVar19 + 10);
joined_r0x0032b5f8:
    if (uVar11 <= uVar8) goto LAB_0032b6d8;
    local_78 = 0;
    local_80 = (undefined8 *)(plVar19[0xb] + (ulong)uVar8 * 0x30);
    lVar15 = *(long *)(plVar19[0xb] + (ulong)uVar8 * 0x30);
    bVar4 = lVar15 != 0;
LAB_0032b620:
    if ((uVar17 & *(uint *)((long)param_1 + 0x43c)) == 0) goto LAB_0032b6d8;
    if ((!bVar4) || (cVar5 = FUN_003274e0(param_1,plVar19,uVar8,lVar15), cVar5 == '\0')) {
      if (param_4 == 3) {
        uVar11 = *(uint *)(param_1 + 0x51fa);
        if (uVar11 != 0) {
          lVar14 = 0;
          uVar12 = 0;
          uVar10 = uVar11;
          while( true ) {
            if (uVar10 <= uVar12) {
              DAT_00000021 = 0;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x32bab4);
              (*pcVar3)();
            }
            uVar12 = uVar12 + 1;
            lVar9 = param_1[0x51fb] + lVar14;
            lVar14 = lVar14 + 0xe0;
            *(undefined1 *)(lVar9 + 0x21) = 1;
            if (uVar12 == uVar11) break;
            uVar10 = *(uint *)(param_1 + 0x51fa);
          }
          uVar11 = *(uint *)(param_1 + 0x51fa);
          if (uVar11 != 0) {
            lVar14 = 0;
            uVar12 = 0;
            uVar10 = uVar11;
            while( true ) {
              if (uVar10 <= uVar12) {
                uRam0000000000000001 = 0;
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0x32bb04);
                (*pcVar3)();
              }
              uVar12 = uVar12 + 1;
              lVar9 = param_1[0x51fb] + lVar14;
              lVar14 = lVar14 + 0xe0;
              *(undefined1 *)(lVar9 + 1) = 1;
              if (uVar12 == uVar11) break;
              uVar10 = *(uint *)(param_1 + 0x51fa);
            }
          }
        }
      }
      else {
        uVar11 = *(uint *)(param_1 + 0x51fa);
        if (uVar11 != 0) {
          lVar14 = 0;
          uVar12 = 0;
          uVar10 = uVar11;
          while( true ) {
            if (uVar10 <= uVar12) {
              *(undefined1 *)((ulong)(param_5 + param_4) * 0x20 + 1) = 0;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0x32b6c4);
              (*pcVar3)();
            }
            uVar12 = uVar12 + 1;
            lVar9 = param_1[0x51fb] + (ulong)(param_5 + param_4) * 0x20 + lVar14;
            lVar14 = lVar14 + 0xe0;
            *(undefined1 *)(lVar9 + 1) = 1;
            if (uVar12 == uVar11) break;
            uVar10 = *(uint *)(param_1 + 0x51fa);
          }
        }
      }
      if (*(uint *)(plVar19 + 10) <= uVar8) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x32ba0c);
        (*pcVar3)();
      }
      if (*(long *)(plVar19[0xb] + (ulong)uVar8 * 0x30) !=
          *(long *)(plVar19[0xb] + (ulong)uVar8 * 0x30 + 0x10)) {
        FUN_00329ca0(param_1,&DAT_011457e0);
      }
      goto joined_r0x0032b770;
    }
  }
  else {
    switch(param_4) {
    case 0:
      lVar15 = *(long *)(lVar18 + 0x1e8);
      break;
    case 1:
    case 3:
      lVar15 = *(long *)(lVar18 + 0x188);
      break;
    case 2:
      lVar15 = *(long *)(lVar18 + (long)(int)param_5 * 0x60 + 8);
      break;
    case 4:
      lVar15 = *(long *)(lVar18 + 0x248);
      param_5 = 1;
      break;
    default:
      return 3;
    }
    if (lVar15 == 0) {
      return 0;
    }
    local_78 = 0;
    plVar19 = (long *)0x0;
    local_80 = (undefined8 *)0x0;
    uVar17 = 0;
joined_r0x0032b770:
    if (param_3 != '\0') {
      if (*(uint *)((long)param_1 + 0x2d9fc) <= uVar8) goto switchD_0032bb28_default;
      lVar14 = param_1[0x5b40] + (ulong)uVar8 * 0x18;
      lVar9 = FUN_00341180(param_1 + 0x90,uVar8);
      switch(param_4) {
      case 0:
      case 1:
      case 3:
        if (lVar9 == 0) {
          *(undefined1 *)(lVar14 + 0x11) = 1;
          goto switchD_0032bb28_default;
        }
        if (cVar6 == '\0') {
          bVar4 = *(long *)(lVar18 + 0x180) == 0;
          uVar11 = 0x1ff0000;
          if (bVar4) {
            uVar11 = 0xff0000;
          }
          uVar12 = 0x1000000;
          if (bVar4) {
            uVar12 = 0;
          }
          if (*(long *)(lVar18 + 0x1e0) == 0) {
            uVar11 = uVar12;
          }
          uVar11 = uVar11 & *(uint *)((long)param_1 + 0x43c);
        }
        else {
          bVar4 = *(long *)(lVar18 + 0x188) == 0;
          uVar11 = 0x1ff0000;
          if (bVar4) {
            uVar11 = 0xff0000;
          }
          uVar12 = 0x1000000;
          if (bVar4) {
            uVar12 = 0;
          }
          if (*(long *)(lVar18 + 0x1e8) == 0) {
            uVar11 = uVar12;
          }
        }
        cVar5 = FUN_0034e620(lVar9,lVar18,uVar11,lVar15);
        *(undefined1 *)(lVar14 + 0x11) = 1;
        if (cVar5 == '\0') goto switchD_0032bb28_default;
        if (param_4 == 2) goto LAB_0032bb60;
        if (param_4 == 3) {
          uVar8 = 0x1ff0000;
        }
        else {
          uVar8 = 0x1000000;
          if (param_4 != 1) {
            uVar8 = 0xff0000;
          }
        }
LAB_0032b8b0:
        *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | uVar8;
        if ((plVar19 != (long *)0x0) && (local_80[2] == lVar15)) {
          *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | uVar8;
        }
        if (cVar6 == '\0') {
          if (param_6 != (undefined1 *)0x0) goto LAB_0032b8f0;
        }
        else {
          *(uint *)((long)param_1 + 0x434) = uVar8 | *(uint *)((long)param_1 + 0x434);
          if (param_6 == (undefined1 *)0x0) {
            return 0;
          }
LAB_0032b8f0:
          *param_6 = 1;
          if (cVar6 != '\0') {
            return 0;
          }
        }
        iVar7 = FUN_00324580(param_1,1,0,*local_80,local_80[3],0);
        goto joined_r0x0032b920;
      case 2:
        if (lVar9 == 0) {
          *(undefined1 *)(lVar14 + 0x10) = 1;
        }
        else {
          cVar5 = FUN_0034e600(lVar9,lVar18,param_5,lVar15);
          *(undefined1 *)(lVar14 + 0x10) = 1;
          if (cVar5 != '\0') {
LAB_0032bb60:
            uVar8 = 0xf << (ulong)((param_5 & 7) << 2);
            goto LAB_0032b8b0;
          }
        }
      default:
switchD_0032bb28_default:
        if (param_6 != (undefined1 *)0x0) {
          *param_6 = 0;
        }
      }
    }
    lVar14 = 0;
    if (uVar8 < *(uint *)(param_1 + 0x51fa)) {
      lVar14 = param_1[0x51fb] + (ulong)uVar8 * 0xe0;
    }
    if (cVar6 != '\0') {
      cVar6 = FUN_0034e3a0(lVar14,param_4);
      if ((cVar6 == '\0') && (cVar6 = FUN_0034e400(lVar14,param_4), cVar6 == '\0')) {
        cVar6 = FUN_0034e400(lVar14,param_4);
        if (cVar6 == '\0') {
          if (*(char *)(lVar18 + 0x313) == '\0') {
            local_58 = *(uint *)((long)param_1 + 0xdc);
            local_54 = *(uint *)(param_1 + 0x1c);
            local_30 = (float)local_58;
            uVar16 = *(undefined8 *)(param_2 + 8);
            local_34 = (float)local_54;
            local_40 = 0;
            local_60 = 0;
            local_5c = 0;
            local_3c = 0;
            local_38 = 0;
            local_2c = 0;
            local_28 = local_30;
            local_24 = local_34;
            FUN_003942c0(local_20,lVar15);
            local_50[0] = 0;
            local_50[1] = 0;
            lVar15 = 0;
            iVar7 = FUN_003320e0(param_1 + 0xd3,lVar18,param_1 + 0x19,local_20,param_5,uVar8,param_4
                                 ,&local_60,&local_40,uVar16,*param_1 + 8,0,1,local_50);
            do {
              puVar13 = *(undefined8 **)((long)local_50 + lVar15);
              if (puVar13 != (undefined8 *)0x0) {
                if (iVar7 == 0) {
                  iVar7 = FUN_00324580(param_1,1,0,puVar13,0,0);
                  puVar13 = *(undefined8 **)((long)local_50 + lVar15);
                }
                if (puVar13 != (undefined8 *)0x0) {
                  piVar1 = (int *)(puVar13 + 1);
                  do {
                    iVar2 = *piVar1;
                    cVar6 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar4) {
                      *piVar1 = iVar2 + -1;
                      cVar6 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar6 != '\0');
                  if (iVar2 + -1 == 0) {
                    DataMemoryBarrier(3,3);
                    (*(code *)*puVar13)(puVar13);
                  }
                }
              }
              lVar15 = lVar15 + 8;
            } while (lVar15 != 0x10);
            if (iVar7 != 0) {
              return iVar7;
            }
            if (local_20[0] == 0) {
              return 0;
            }
            iVar7 = FUN_00324580(param_1,1,0,local_20[0],0,0);
            FUN_00331fc0(param_4);
            return iVar7;
          }
        }
        else {
          *(undefined1 *)(lVar18 + 0x313) = 1;
          uVar16 = *(undefined8 *)(lVar14 + 200);
          *(undefined8 *)(lVar18 + 0x2e8) = *(undefined8 *)(lVar14 + 0xc0);
          *(undefined8 *)(lVar18 + 0x2f0) = uVar16;
        }
      }
      else {
        *(undefined1 *)(lVar18 + 0x313) = 1;
        uVar16 = *(undefined8 *)(lVar14 + 0xd8);
        *(undefined8 *)(lVar18 + 0x2e8) = *(undefined8 *)(lVar14 + 0xd0);
        *(undefined8 *)(lVar18 + 0x2f0) = uVar16;
      }
      iVar7 = FUN_00329240(param_1,lVar18,lVar15,param_5,uVar8,param_4,0,0,CONCAT44(uVar20,4),
                           *(undefined8 *)(param_2 + 8));
      return iVar7;
    }
    cVar6 = FUN_0034e400(lVar14,param_4);
    if (cVar6 != '\0') {
      *(undefined1 *)(lVar18 + 0x313) = 1;
      uVar16 = *(undefined8 *)(lVar14 + 200);
      *(undefined8 *)(lVar18 + 0x2e8) = *(undefined8 *)(lVar14 + 0xc0);
      *(undefined8 *)(lVar18 + 0x2f0) = uVar16;
    }
    iVar7 = FUN_00326520(param_1,lVar18,param_4,plVar19,param_5,uVar8,*(undefined8 *)(param_2 + 8));
joined_r0x0032b920:
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  if (((local_78 == 0) || (param_4 != 0)) || (*(long *)(local_78 + 0x10) != local_80[2])) {
    FUN_00327400(local_80);
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | uVar17;
    return 0;
  }
LAB_0032b6d8:
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | uVar17;
  return 0;
}

