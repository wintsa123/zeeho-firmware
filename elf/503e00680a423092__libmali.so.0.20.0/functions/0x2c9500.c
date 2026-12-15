// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c9500
// address: 0x2c9500
// body: available
// range: 0x2c9500-0x2c99fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c9500(long param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,undefined4 param_9,long param_10)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  byte bVar13;
  long *plVar14;
  int local_30;
  uint local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_18;
  uint local_10;
  long local_8;
  
  local_28 = 0;
  cVar4 = FUN_002cc2c0(param_1,0x13,param_2,&local_30,&local_2c);
  if (cVar4 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if ((int)param_3 < 0) {
LAB_002c95f8:
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  if (local_30 == 0) {
    if (0xd < (int)param_3) goto LAB_002c95f8;
  }
  else {
    if (local_30 != 1) {
      return;
    }
    if (0xc < (int)param_3) goto LAB_002c95f8;
  }
  uVar9 = FUN_002ce900(param_1);
  lVar12 = *(long *)(param_1 + ((long)local_30 * 0x61 + (uVar9 & 0xffffffff)) * 8 + 0x5630);
  iVar6 = FUN_002d3ce0(lVar12);
  if (iVar6 != 0) {
    FUN_002d1420(param_1,iVar6);
    return;
  }
  if (*(ushort *)(lVar12 + 0x5a2) != 0) {
    bVar13 = *(byte *)(lVar12 + 0x5a1);
    if ((((local_2c < bVar13) && (param_3 < *(byte *)(lVar12 + 0x5a0))) &&
        (uVar2 = local_2c + param_3 * bVar13,
        uVar2 < (uint)*(ushort *)(lVar12 + 0x5a2) * (uint)*(byte *)(lVar12 + 0x5a0) * (uint)bVar13))
       && ((plVar14 = *(long **)(*(long *)(lVar12 + 0x5b0) + (ulong)uVar2 * 8),
           plVar14 != (long *)0x0 && (*plVar14 != 0)))) {
      local_20 = 0;
      local_10 = *(uint *)(plVar14 + 2);
      local_8 = plVar14[3];
      if (local_10 < 0x8d) {
        uVar8 = *(uint *)(&DAT_013b73ac + (ulong)local_10 * 0x10) >> 0x15 & 1;
      }
      else {
        uVar8 = FUN_00394a60(&local_8);
        uVar8 = uVar8 & 0xff;
      }
      iVar6 = FUN_002bfb20(param_8,param_9,uVar8,*(undefined4 *)(param_1 + 0x10),&local_20);
      if (iVar6 == 0) {
        bVar13 = 0;
        FUN_002cc560(param_1,local_20);
        goto LAB_002c95c4;
      }
      iVar7 = FUN_002be520((int)plVar14[2],plVar14[3],*(undefined4 *)(param_1 + 0x10),param_8,
                           param_9,0);
      if ((iVar7 != 0) && (cVar4 = FUN_002cce80(lVar12,plVar14,param_8,param_9), cVar4 == '\0')) {
        bVar13 = 0;
        FUN_002cc560(param_1,iVar7);
        goto LAB_002c95c4;
      }
      if (param_6 < 0) {
        bVar13 = 0;
        FUN_002b8d80(param_1,2,0x1e);
        goto LAB_002c95c4;
      }
      if (param_7 < 0) {
        bVar13 = 0;
        FUN_002b8d80(param_1,2,0x1f);
        goto LAB_002c95c4;
      }
      if ((((param_4 < 0) || (param_5 < 0)) || (*(uint *)(plVar14 + 4) < (uint)(param_6 + param_4)))
         || ((uint)*(ushort *)((long)plVar14 + 0x24) < (uint)(param_7 + param_5))) {
        bVar13 = 0;
        FUN_002b8d80(param_1,2,0x50);
        goto LAB_002c95c4;
      }
      *(undefined1 *)(param_1 + 0xc8c) = 0;
      if (0 < param_6) {
        if (param_7 < 1) {
LAB_002c9770:
          if ((param_10 != 0) && (param_7 != 0)) {
LAB_002c9784:
            if ((iVar6 == 0x15) && (plVar14[1] != 0)) {
              lVar11 = FUN_002d8b00(param_1,lVar12,uVar2,plVar14[1],param_4,param_5,param_6,param_7,
                                    plVar14[7]);
              if (lVar11 == 0) goto LAB_002c9958;
              FUN_002c8880();
            }
            puVar10 = (undefined8 *)
                      FUN_002d8b00(param_1,lVar12,uVar2,*plVar14,param_4,param_5,param_6,param_7,
                                   plVar14[6]);
            if (puVar10 != (undefined8 *)0x0) {
              cVar4 = FUN_002d11e0(lVar12,uVar2);
              bVar13 = cVar4 != '\0';
              if ((bool)bVar13) {
                FUN_002d2b60(lVar12,0);
              }
              piVar1 = (int *)(puVar10 + 1);
              do {
                iVar6 = *piVar1;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar6 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar6 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar10)(puVar10);
              }
              if (*(int *)(param_1 + 0x10) == 0) {
                bVar5 = FUN_002d4b60(lVar12,uVar2);
                bVar13 = bVar5 | bVar13;
              }
              goto LAB_002c95c4;
            }
          }
        }
        else {
          local_18 = param_10;
          cVar4 = FUN_0025fb20(param_1,iVar6,param_6,param_7,1,&local_20,&local_28);
          if (cVar4 != '\0') {
            if (CONCAT44(uStack_1c,local_20) == 0) goto LAB_002c9770;
            goto LAB_002c9784;
          }
        }
      }
LAB_002c9958:
      bVar13 = 0;
      goto LAB_002c95c4;
    }
  }
  bVar13 = 0;
  FUN_002b8d80(param_1,3,0x8a);
LAB_002c95c4:
  FUN_002d1460(lVar12,bVar13);
  return;
}

