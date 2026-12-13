// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0028e17c
// address: 0x28e17c
// body: available
// range: 0x28e17c-0x28e17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028e17c(long param_1,long param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  char cVar14;
  long *plVar15;
  ulong uVar16;
  
  lVar8 = *(long *)(param_4 + 0xb0);
  if (lVar8 == 0) {
    lVar8 = FUN_002f2c20();
    if (lVar8 == 0) {
      FUN_002b8d80(param_1,6,1);
      return 0;
    }
    lVar13 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x60);
    if ((lVar13 != 0) && ((*(byte *)(lVar8 + 0x38) >> 5 & 1) == 0)) {
      FUN_00377dc0(lVar8,*(undefined8 *)(lVar13 + 0x30));
    }
    lVar13 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x58);
    if ((lVar13 != 0) && ((*(byte *)(lVar8 + 0x38) >> 4 & 1) == 0)) {
      FUN_00377dc0(lVar8,*(undefined8 *)(lVar13 + 0x30));
    }
    lVar13 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x50);
    if ((lVar13 != 0) && ((*(byte *)(lVar8 + 0x38) >> 3 & 1) == 0)) {
      FUN_00377dc0(lVar8,*(undefined8 *)(lVar13 + 0x30));
    }
    lVar13 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x48);
    if ((lVar13 != 0) && ((*(byte *)(lVar8 + 0x38) >> 2 & 1) == 0)) {
      FUN_00377dc0(lVar8,*(undefined8 *)(lVar13 + 0x30));
    }
    lVar13 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x40);
    if ((lVar13 != 0) && ((*(byte *)(lVar8 + 0x38) >> 1 & 1) == 0)) {
      FUN_00377dc0(lVar8,*(undefined8 *)(lVar13 + 0x30));
    }
    iVar6 = FUN_00377e60(lVar8);
    if (iVar6 != 0) {
      FUN_002b8d80(param_1,6,1);
      piVar1 = (int *)(lVar8 + 0x48);
      do {
        iVar6 = *piVar1;
        cVar5 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
        return 0;
      }
      return 0;
    }
    *(long *)(param_4 + 0xb0) = lVar8;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar16 = 5;
  FUN_003607c0(param_1 + 0x667d0,lVar8);
  do {
    lVar8 = *(long *)(param_2 + 0x2a208);
    lVar13 = *(long *)(lVar8 + uVar16 * 8 + 0x38);
    iVar6 = (int)uVar16;
    if (lVar13 != 0) {
      if (iVar6 == 5) {
        cVar5 = FUN_0028d700(param_1,lVar13);
        if (cVar5 == '\0') goto LAB_0028e474;
        FUN_0028bf60(param_1,lVar13);
        lVar13 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x60);
        uVar7 = *(uint *)(lVar13 + 0x274) | 0x1ff0000;
        uVar12 = *(uint *)(lVar13 + 0x270);
        *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
             *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) & uVar7;
        *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) =
             *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) & uVar7;
        *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) =
             *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) | uVar12;
        if ((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) {
          if ((*(byte *)(lVar13 + 0x26c) & 3) != 0) {
            FUN_002b8d80(param_1,3,0xb8);
            goto LAB_0028e474;
          }
          lVar8 = *(long *)(param_2 + 0x2a208);
        }
        else {
          bVar3 = *(byte *)(lVar13 + 0x26c) >> 1;
          if ((bVar3 & 1) != 0) {
            *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
                 *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) | 0x4000000;
            *(undefined4 *)(*(long *)(param_2 + 0x2e320) + 0x1c) = *(undefined4 *)(lVar13 + 0x268);
          }
          lVar8 = param_1 + 0x40;
          do {
            lVar9 = lVar8 + 0x158;
            FUN_0038e0a0(lVar8,bVar3 & 1);
            lVar8 = lVar9;
          } while (lVar9 != param_1 + 0x5a0);
          lVar8 = *(long *)(param_2 + 0x2a208);
        }
LAB_0028e204:
        lVar9 = *(long *)(lVar8 + uVar16 * 8);
        cVar14 = cVar5;
        if (*(int *)(param_1 + 0x13a48) != *(int *)(lVar9 + 0x40)) {
          *(int *)(lVar9 + 0x40) = *(int *)(param_1 + 0x13a48);
          FUN_002f2a20(param_1,lVar13);
          lVar8 = *(long *)(param_2 + 0x2a208);
        }
      }
      else {
        cVar5 = '\0';
        cVar14 = '\0';
        if (iVar6 != 2) goto LAB_0028e204;
      }
      lVar8 = *(long *)(lVar8 + uVar16 * 8 + 0x38);
      if (*(char *)(lVar8 + 0x43) == '\0') {
        cVar5 = *(char *)(lVar8 + 0x46);
      }
      else {
        cVar5 = FUN_0028ba20(lVar8);
        if (cVar5 == '\0') {
          FUN_002b8d80(param_1,3,0xa0);
          goto LAB_0028e474;
        }
        cVar5 = *(char *)(lVar8 + 0x46);
        *(undefined1 *)(lVar8 + 0x43) = 0;
      }
      if (cVar5 == '\0') {
        if (*(char *)(lVar8 + 0x47) != '\0') goto LAB_0028e3cc;
LAB_0028e24c:
        if (*(long *)(*(long *)(lVar8 + 0x260) + 0x28) == 0) goto LAB_0028e3e4;
LAB_0028e258:
        lVar13 = *(long *)(*(long *)(lVar8 + 0x30) + 0x10);
        puVar10 = *(undefined8 **)(lVar13 + 0x40);
        if (puVar10[3] == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x28e39c);
          (*pcVar4)();
        }
        plVar15 = (long *)*puVar10;
        lVar9 = *plVar15;
        if (lVar9 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)(lVar9 + 0x2c) >> 0x12 & 1;
        }
        uVar11 = 1;
        if ((*(uint *)(param_1 + 0x5a8) >> 7 & 1) != 0) {
          FUN_002f2800(param_1,lVar8,puVar10,1);
          lVar13 = *plVar15;
          if (lVar13 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(uint *)(lVar13 + 0x2c) >> 10 & 1;
          }
          FUN_002f7ba0(param_1,uVar7,*(int *)(lVar8 + 0x270) != 0);
          uVar11 = 1;
          *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffff7f;
          lVar13 = *(long *)(*(long *)(lVar8 + 0x30) + 0x10);
        }
      }
      else {
        FUN_002f2380(param_1,lVar8);
        if (*(char *)(lVar8 + 0x47) == '\0') goto LAB_0028e24c;
LAB_0028e3cc:
        FUN_002f2640(param_1,lVar8);
        if (*(long *)(*(long *)(lVar8 + 0x260) + 0x28) != 0) goto LAB_0028e258;
LAB_0028e3e4:
        uVar12 = 0;
        uVar11 = 0;
        lVar13 = *(long *)(*(long *)(lVar8 + 0x30) + 0x10);
      }
      lVar13 = *(long *)(lVar13 + 1000);
      if ((((*(int *)(lVar13 + 0x124) != 0) || (*(int *)(lVar13 + 0x180) != 0)) &&
          (cVar5 = FUN_0028df60(param_1,lVar13,param_2,uVar11), cVar5 == '\0')) ||
         ((*(int *)(lVar13 + 0xe4) != 0 &&
          (cVar5 = FUN_0028d7c0(param_1,param_2,uVar16), cVar5 == '\0')))) {
LAB_0028e474:
        if (!bVar2) {
          return 0;
        }
        lVar8 = *(long *)(param_4 + 0xb0);
        if (lVar8 != 0) {
          piVar1 = (int *)(lVar8 + 0x48);
          do {
            iVar6 = *piVar1;
            cVar5 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar8 + 0x40))(lVar8 + 0x40);
            *(undefined8 *)(param_4 + 0xb0) = 0;
            return 0;
          }
        }
        *(undefined8 *)(param_4 + 0xb0) = 0;
        return 0;
      }
      if (cVar14 == '\0') goto LAB_0028e2ec;
      if ((*(char *)(lVar8 + 0x40) == '\0') && (*(char *)(lVar8 + 0x42) == '\0')) {
        if (*(char *)(lVar8 + 0x41) != '\0') goto LAB_0028e374;
LAB_0028e2dc:
        uVar7 = *(uint *)(param_1 + 0x5a8);
      }
      else {
        FUN_0028d9a0(param_1,lVar8);
        if (*(char *)(lVar8 + 0x41) == '\0') {
          if (*(char *)(lVar8 + 0x42) != '\0') {
            *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x1000000;
          }
          goto LAB_0028e2dc;
        }
LAB_0028e374:
        *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x20000;
        uVar7 = *(uint *)(param_1 + 0x5a8);
      }
      if (uVar12 == 0) {
        *(uint *)(param_1 + 0x5a8) = uVar7 & 0xfffffeff;
      }
      else {
        *(uint *)(param_1 + 0x5a8) = uVar7 | 0x100;
      }
    }
LAB_0028e2ec:
    uVar16 = (ulong)(iVar6 - 1U);
    if (iVar6 - 1U == 0) {
      FUN_0028bf60(param_1,param_3);
      uVar12 = *(uint *)(param_2 + 0xc);
      *(long *)(param_2 + ((ulong)uVar12 + 0x5000) * 8 + 0x2178) = *(long *)(param_4 + 0xb0) + 0x40;
      *(uint *)(param_2 + 0xc) = uVar12 + 1;
      return 1;
    }
  } while( true );
}

