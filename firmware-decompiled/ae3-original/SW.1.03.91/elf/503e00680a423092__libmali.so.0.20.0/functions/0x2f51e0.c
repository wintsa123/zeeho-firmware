// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002f51e0
// address: 0x2f51e0
// body: available
// range: 0x2f51e0-0x2f54d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002f51e0(undefined8 param_1,undefined8 param_2,uint param_3,int *param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long local_8;
  
  if (param_3 - 0x813a < 2) {
    cVar6 = FUN_0029f920();
    if (cVar6 == '\0') {
      return '\0';
    }
    FUN_002b5ce0(param_4,1,&local_8,0);
    return cVar6;
  }
  if (param_4 == (int *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return '\0';
  }
  puVar8 = (undefined8 *)FUN_0029f0c0();
  if (puVar8 == (undefined8 *)0x0) {
    return '\0';
  }
  puVar1 = puVar8 + 0xc;
  FUN_002a0520(puVar8,&local_8);
  lVar9 = FUN_00360b40(puVar1);
  if (param_3 == 0x2803) {
    cVar6 = '\x01';
    iVar7 = FUN_002f5a60(*(byte *)(lVar9 + 1) >> 4);
    *param_4 = iVar7;
    goto LAB_002f5278;
  }
  if (param_3 < 0x2804) {
    if (param_3 == 0x2800) {
      bVar3 = *(byte *)(lVar9 + 3) >> 4;
joined_r0x002f5394:
      if ((bVar3 & 1) == 0) {
        cVar6 = '\x01';
        *param_4 = 0x2601;
      }
      else {
        cVar6 = '\x01';
        *param_4 = 0x2600;
      }
      goto LAB_002f5278;
    }
    if (param_3 < 0x2800) {
      if (param_3 == 0x1004) {
        cVar6 = '\x01';
        FUN_002cff00(puVar8 + 9,param_4);
        goto LAB_002f5278;
      }
    }
    else {
      if (param_3 == 0x2801) {
        bVar3 = *(byte *)(lVar9 + 3);
        if ((*(uint *)((long)puVar8 + 0x44) >> 2 & 1) != 0) {
          if (bVar3 >> 6 == 0) {
            if ((bVar3 >> 3 & 1) == 0) {
              cVar6 = '\x01';
              *param_4 = 0x2701;
            }
            else {
              cVar6 = '\x01';
              *param_4 = 0x2700;
            }
          }
          else if ((bVar3 >> 3 & 1) == 0) {
            cVar6 = '\x01';
            *param_4 = 0x2703;
          }
          else {
            cVar6 = '\x01';
            *param_4 = 0x2702;
          }
          goto LAB_002f5278;
        }
        bVar3 = bVar3 >> 3;
        goto joined_r0x002f5394;
      }
      if (param_3 == 0x2802) {
        cVar6 = '\x01';
        iVar7 = FUN_002f5a60(*(byte *)(lVar9 + 2) & 0xf);
        *param_4 = iVar7;
        goto LAB_002f5278;
      }
    }
  }
  else {
    if (param_3 == 0x884c) {
      if ((*(uint *)(local_8 + 0x70) >> 1 & 1) == 0) {
        *param_4 = 0;
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\x01';
        *param_4 = 0x884e;
      }
      goto LAB_002f5278;
    }
    if (param_3 < 0x884d) {
      if (param_3 == 0x8072) {
        cVar6 = '\x01';
        iVar7 = FUN_002f5a60(*(byte *)(lVar9 + 1) & 0xf);
        *param_4 = iVar7;
        goto LAB_002f5278;
      }
    }
    else {
      if (param_3 == 0x884d) {
        cVar6 = '\x01';
        iVar7 = FUN_002f54e0(*(ushort *)(lVar9 + 4) >> 0xd);
        *param_4 = iVar7 + 0x200;
        goto LAB_002f5278;
      }
      if (param_3 == 0x8a48) {
        cVar6 = FUN_00360b80(puVar1);
        if (cVar6 == '\0') {
          cVar6 = '\x01';
          *param_4 = 0x8a49;
        }
        else {
          cVar6 = '\x01';
          *param_4 = 0x8a4a;
        }
        goto LAB_002f5278;
      }
    }
  }
  cVar6 = '\0';
  FUN_002b8d80(param_1,1,0xb);
LAB_002f5278:
  FUN_00360b60(puVar1,0);
  FUN_002a0580(puVar8,0);
  piVar2 = (int *)(puVar8 + 1);
  do {
    iVar7 = *piVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar7 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar7 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar8)(puVar8);
  }
  return cVar6;
}

