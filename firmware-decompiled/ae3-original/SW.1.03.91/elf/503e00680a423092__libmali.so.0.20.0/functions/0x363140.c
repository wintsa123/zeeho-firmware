// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00363140
// address: 0x363140
// body: available
// range: 0x363140-0x3635a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00363140(long param_1,long param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_54;
  long local_50 [10];
  
  lVar1 = *(long *)(param_1 + 0x50) + 0x3b0;
  *(undefined1 *)((long)param_3 + 0xc2) = 1;
  param_3[7] = lVar1;
  iVar7 = FUN_0035cfe0(0x180,6,lVar1,local_50);
  lVar1 = local_50[0];
  if (iVar7 == 0) {
    *(undefined1 *)(local_50[0] + 0x10) = 0x15;
    plVar9 = (long *)FUN_003613a0(param_1,3,0x400);
    *(byte *)(local_50[0] + 0x100) = *(byte *)(local_50[0] + 0x100) & 0xe5 | 2;
    *(undefined4 *)(local_50[0] + 0x104) = **(undefined4 **)(param_2 + 8);
    iVar7 = FUN_0035f7a0(param_1,param_3[7],3,plVar9,1,local_50[0] + 0x100);
    if (iVar7 == 0) {
      iVar7 = FUN_00360360(param_1,param_3[7],*(undefined8 *)(param_1 + 0x3668),3,
                           local_50[0] + 0x100);
      if (iVar7 == 0) {
        iVar7 = FUN_0035dda0(local_50[0] + 0x20,1);
        if (iVar7 == 0) {
          *(ushort *)(local_50[0] + 0x26) = *(ushort *)(local_50[0] + 0x26) & 0xf03f | 0x800;
          *(long *)(local_50[0] + 0x148) = param_3[0x12];
          *(long *)(local_50[0] + 0x140) = param_3[0x10];
          local_50[5] = 0;
          local_50[6] = 0;
          local_50[7] = 0;
          local_50[8] = 0;
          local_50[9] = 0;
          local_50[0] = 0x500000003;
          local_50[1] = 1;
          local_50[2] = 0x1010000000000;
          local_50[3] = 1;
          local_50[4] = 1;
          iVar7 = FUN_00363ca0(param_1,local_50,param_3);
          if (iVar7 == 0) {
            *(long *)(lVar1 + 0x150) = param_3[0x10];
            *(long *)(lVar1 + 0x158) = param_3[0x11];
            if ((long *)plVar9[1] == (long *)0x0) {
              lVar11 = 0;
            }
            else {
              lVar11 = *(long *)plVar9[1];
            }
            lVar10 = *plVar9;
            if (lVar10 == 0) {
              local_54 = 0;
              uVar14 = 0;
              uVar15 = 0;
            }
            else {
              uVar15 = *(uint *)(lVar10 + 0x18);
              local_54 = *(undefined4 *)(lVar10 + 0x20);
              uVar14 = *(int *)(lVar10 + 0x1c) - uVar15;
            }
            *(long *)(lVar1 + 0x138) = lVar11;
            if (*(long *)(lVar11 + 0x38) == 0) {
              uVar6 = *(ushort *)(lVar1 + 0x2a) & 0xfffb;
              *(ushort *)(lVar1 + 0x2a) = uVar6;
            }
            else {
              uVar6 = *(ushort *)(lVar1 + 0x2a) & 0xfffb | 4;
              *(ushort *)(lVar1 + 0x2a) = uVar6;
            }
            bVar3 = *(byte *)(lVar1 + 0x29);
            bVar4 = (byte)((*(uint *)(param_3 + 0xb) & 3) << 3);
            *(byte *)(lVar1 + 0x29) = bVar4 | bVar3 & 0xe7;
            if ((int)param_3[0xb] == 0) {
              *(int *)(lVar1 + 0x40) = (int)param_3[0xc];
            }
            lVar11 = *(long *)(*(long *)(param_1 + 0x58) + 0x20);
            if (lVar11 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x363564);
              (*pcVar5)();
            }
            lVar11 = *(long *)(lVar11 + 0x10);
            uVar12 = 1;
            if (*(char *)(lVar11 + 0x47c) == '\0') {
              uVar2 = *(uint *)(lVar11 + 0x470);
              if (uVar2 == 1) {
                uVar12 = 4;
              }
              else if ((uVar2 == 0) || (uVar12 = 10, 3 < uVar2)) {
                uVar12 = 0;
              }
            }
            lVar11 = param_3[8];
            uVar13 = **(undefined8 **)(param_1 + 0x3668);
            *(undefined1 *)(lVar1 + 0x28) = uVar12;
            *(undefined4 *)(lVar1 + 0x2c) = 0;
            *(undefined8 *)(lVar1 + 0x38) = uVar13;
            *(byte *)(lVar1 + 0x29) = bVar4 | bVar3 & 0xe0 | 3;
            *(int *)(lVar1 + 0x34) = (int)lVar11 + -1;
            lVar11 = lVar1 + 0x80;
            *(ushort *)(lVar1 + 0x2a) = uVar6 & 999 | 0x1410;
            *(undefined8 *)(lVar1 + 0x80) = *(undefined8 *)(param_1 + 0x4048);
            *(undefined4 *)(lVar1 + 0x88) = *(undefined4 *)(param_1 + 0x4050);
            bVar3 = *(byte *)(lVar1 + 0x80);
            *(byte *)(lVar1 + 0x80) = bVar3 & 0xfd | 2;
            *(long *)(lVar1 + 0xd0) = param_3[0x10];
            *(long *)(lVar1 + 0xd8) = param_3[0x12];
            *(byte *)(lVar1 + 0x81) =
                 *(byte *)(lVar1 + 0x81) & 0xf7 | *(char *)(param_2 + 0x7b) << 3;
            *(long *)(lVar1 + 0x90) = param_3[0x14];
            *(byte *)(lVar1 + 0x80) = bVar3 & 0xfc | 3;
            *(undefined8 *)(lVar1 + 0xe8) = *(undefined8 *)(param_1 + 14000);
            *(undefined4 *)(lVar1 + 0x84) = *(undefined4 *)(lVar1 + 0x104);
            iVar7 = FUN_00360360(param_1,param_3[7],*(undefined8 *)(param_1 + 0x3670),5,lVar11);
            if (iVar7 == 0) {
              iVar7 = FUN_003616c0(param_1,param_3[7],lVar11);
              if (iVar7 == 0) {
                iVar7 = FUN_0035f7a0(param_1,param_3[7],5,*(undefined8 *)(param_1 + 0x4078),0,lVar11
                                    );
                if (iVar7 == 0) {
                  *(undefined1 *)(lVar1 + 0x82) = *(undefined1 *)(lVar1 + 0x102);
                  lVar10 = *param_3;
                  iVar7 = FUN_00361ce0(param_1,*(undefined4 *)(param_2 + 0x3c),lVar10,param_3[5],
                                       lVar11);
                  if (iVar7 == 0) {
                    iVar7 = FUN_00361cc0(param_1,lVar10,param_3[5],lVar11);
                    if (iVar7 == 0) {
                      if (uVar14 < *(uint *)(param_1 + 0x4084)) {
                        uVar14 = *(uint *)(param_1 + 0x4084);
                      }
                      if (uVar15 < *(uint *)(param_1 + 0x4080)) {
                        uVar15 = *(uint *)(param_1 + 0x4080);
                      }
                      uVar8 = FUN_003604e0(*param_3,param_1,0xb,lVar1,1,uVar15,uVar14,local_54,
                                           param_3[5]);
                      if (*(char *)(param_2 + 0x7d) == '\0') {
                        FUN_00360680(*param_3,uVar8,*(undefined4 *)(*param_3 + 0x24));
                      }
                      *(undefined4 *)(*param_3 + 0x24) = uVar8;
                      FUN_003605c0(param_1,*param_3);
                      FUN_00360580(param_1,*param_3);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar7;
}

