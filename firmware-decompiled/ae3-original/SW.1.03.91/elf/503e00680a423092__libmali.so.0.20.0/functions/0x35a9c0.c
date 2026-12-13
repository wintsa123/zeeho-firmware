// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0035a9c0
// address: 0x35a9c0
// body: available
// range: 0x35a9c0-0x35c54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0035a9c0(long param_1,long param_2,uint *param_3,undefined4 param_4)

{
  long *plVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  void *__dest;
  void *__src;
  long *plVar11;
  long *plVar12;
  long lVar13;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [40];
  undefined1 auStack_78 [56];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 *local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = (undefined1 *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  plVar5 = (long *)FUN_003d5880(param_1,0x748);
  if (plVar5 == (long *)0x0) {
    return (void *)0x0;
  }
  local_18 = FUN_003d5880(param_1,0x58);
  if (local_18 == 0) {
    return (void *)0x0;
  }
  thunk_FUN_003d45a0(auStack_78,param_4);
  local_40 = **(undefined8 **)(param_1 + 0x10);
  local_38 = (*(undefined8 **)(param_1 + 0x10))[1];
  local_20 = CONCAT44(2,param_4);
  plVar5[1] = param_1;
  *plVar5 = param_2;
  local_28 = auStack_78;
  lVar6 = FUN_003eed20(&local_40);
  plVar5[0xe7] = lVar6;
  if (lVar6 == 0) {
    return (void *)0x0;
  }
  lVar6 = FUN_004c18e0(lVar6,0,0,"__start",1,0,0);
  plVar5[0xe8] = lVar6;
  if (lVar6 == 0) {
    return (void *)0x0;
  }
  memset(plVar5 + 7,0,0x540);
  memset(plVar5 + 0xaf,0,0x128);
  if ((*(uint *)(param_2 + 4) >> 0x13 & 1) != 0) {
    FUN_003d4640(*(undefined8 *)(*(long *)(plVar5[0xe7] + 0x80) + 8),0xd,1);
  }
  plVar12 = plVar5 + 2;
  *(undefined1 *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 4) = 1;
  *(undefined1 *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 6) = 0;
  *(undefined1 *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 5) = 1;
  *(undefined1 *)(*(long *)(plVar5[0xe7] + 0x80) + 0x14) = 1;
  *(undefined1 *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0xc) = 0;
  *(undefined1 *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0xd) = 1;
  *(undefined1 *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0xe) = 0;
  plVar11 = plVar12;
  do {
    plVar1 = plVar11 + 1;
    lVar6 = thunk_FUN_004c2da0(plVar5[0xe7],plVar5[0xe8]);
    *plVar11 = lVar6;
    if (lVar6 == 0) {
      return (void *)0x0;
    }
    plVar11 = plVar1;
  } while (plVar1 != plVar5 + 6);
  do {
    plVar11 = plVar12 + 1;
    lVar6 = *plVar12;
    plVar12 = plVar12 + 1;
    lVar6 = thunk_FUN_004c2e60(plVar5[0xe7],lVar6,5,0,*plVar11,0);
    if (lVar6 == 0) {
      return (void *)0x0;
    }
  } while (plVar12 != plVar5 + 5);
  lVar6 = FUN_003d5880(plVar5[1],0x58);
  if (lVar6 == 0) {
    return (void *)0x0;
  }
  puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],4);
  *(undefined4 **)(lVar6 + 0x48) = puVar7;
  if (puVar7 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  *puVar7 = 5;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler0",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(undefined8 *)(lVar8 + 0x28) = 0;
  *(long *)(lVar8 + 0x70) = lVar6;
  plVar5[0xbe] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)((long)plVar5 + 0x6dc) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler1",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 1;
  plVar5[0xbf] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)(plVar5 + 0xdc) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler2",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 2;
  plVar5[0xc0] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)((long)plVar5 + 0x6e4) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler3",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 3;
  plVar5[0xc1] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)(plVar5 + 0xdd) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler4",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 4;
  plVar5[0xc2] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)((long)plVar5 + 0x6ec) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler5",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 5;
  plVar5[0xc3] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)(plVar5 + 0xde) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler6",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 6;
  plVar5[0xc4] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)((long)plVar5 + 0x6f4) = uVar3;
  lVar8 = thunk_FUN_0050afe0(plVar5[0xe7],"StageSampler7",4,1,1);
  if (lVar8 == 0) {
    return (void *)0x0;
  }
  *(long *)(lVar8 + 0x70) = lVar6;
  *(undefined8 *)(lVar8 + 0x28) = 7;
  plVar5[0xc5] = lVar8;
  uVar3 = FUN_004c1cc0(plVar5[0xe7]);
  *(undefined4 *)(plVar5 + 0xdf) = uVar3;
  lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"ConstantColor",9,8,1);
  if (lVar6 == 0) {
    return (void *)0x0;
  }
  iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x40);
  if (iVar4 == 0) {
    return (void *)0x0;
  }
  if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
    *(undefined8 *)(lVar6 + 0x28) = 0x10040;
  }
  else {
    cVar2 = FUN_004c0940();
    if (cVar2 == '\0') {
      *(undefined8 *)(lVar6 + 0x28) = 0xd0040;
    }
    else {
      *(undefined8 *)(lVar6 + 0x28) = 0x40;
    }
  }
  lVar8 = FUN_003d5880(plVar5[1],0x58);
  if ((lVar8 != 0) &&
     (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0)) {
    *(undefined4 **)(lVar8 + 0x10) = puVar7;
    *puVar7 = 1;
    puVar7[2] = 1;
    *(undefined1 *)(puVar7 + 1) = 4;
    puVar7[3] = 2;
    uVar3 = FUN_0050b540(1,4);
    puVar7[4] = uVar3;
    puVar7[5] = 8;
    *(long *)(lVar6 + 0x70) = lVar8;
    plVar5[0xb7] = lVar6;
    uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
    *(undefined4 *)(plVar5 + 0xd8) = uVar3;
    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"FogColor",9,6,1);
    if (lVar6 == 0) {
      return (void *)0x0;
    }
    iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,3,1,0x50);
    if (iVar4 == 0) {
      return (void *)0x0;
    }
    if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
      *(undefined8 *)(lVar6 + 0x28) = 0x10050;
    }
    else {
      cVar2 = FUN_004c0940();
      if (cVar2 == '\0') {
        *(undefined8 *)(lVar6 + 0x28) = 0xd0050;
      }
      else {
        *(undefined8 *)(lVar6 + 0x28) = 0x50;
      }
    }
    lVar8 = FUN_003d5880(plVar5[1],0x58);
    if ((lVar8 != 0) &&
       (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0)) {
      *(undefined4 **)(lVar8 + 0x10) = puVar7;
      *puVar7 = 1;
      puVar7[2] = 1;
      *(undefined1 *)(puVar7 + 1) = 3;
      puVar7[3] = 2;
      uVar3 = FUN_0050b540(1,3);
      puVar7[4] = uVar3;
      puVar7[5] = 8;
      *(long *)(lVar6 + 0x70) = lVar8;
      *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 8;
      plVar5[0xb9] = lVar6;
      uVar3 = FUN_004c1c80(plVar5[0xe7],4,1,3);
      *(undefined4 *)(plVar5 + 0xd9) = uVar3;
      lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"FogAdd",9,2,1);
      if (lVar6 == 0) {
        return (void *)0x0;
      }
      iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,1,1,0x58);
      if (iVar4 == 0) {
        return (void *)0x0;
      }
      if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
        *(undefined8 *)(lVar6 + 0x28) = 0x10058;
      }
      else {
        cVar2 = FUN_004c0940();
        if (cVar2 == '\0') {
          *(undefined8 *)(lVar6 + 0x28) = 0xd0058;
        }
        else {
          *(undefined8 *)(lVar6 + 0x28) = 0x58;
        }
      }
      lVar8 = FUN_003d5880(plVar5[1],0x58);
      if ((lVar8 == 0) ||
         (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 == (undefined4 *)0x0)) {
        *(undefined8 *)(lVar6 + 0x70) = 0;
        return (void *)0x0;
      }
      *(undefined4 **)(lVar8 + 0x10) = puVar7;
      *puVar7 = 1;
      puVar7[2] = 1;
      *(undefined1 *)(puVar7 + 1) = 1;
      puVar7[3] = 2;
      uVar3 = FUN_0050b540(1,1);
      puVar7[4] = uVar3;
      puVar7[5] = 8;
      *(long *)(lVar6 + 0x70) = lVar8;
      plVar5[0xbb] = lVar6;
      uVar3 = FUN_004c1c80(plVar5[0xe7],4,1,1);
      *(undefined4 *)(plVar5 + 0xda) = uVar3;
      lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"AlphaReference",9,2,1);
      if (lVar6 == 0) {
        return (void *)0x0;
      }
      iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,1,1,0x5a);
      if (iVar4 == 0) {
        return (void *)0x0;
      }
      if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
        *(undefined8 *)(lVar6 + 0x28) = 0x1005a;
      }
      else {
        cVar2 = FUN_004c0940();
        if (cVar2 == '\0') {
          *(undefined8 *)(lVar6 + 0x28) = 0xd005a;
        }
        else {
          *(undefined8 *)(lVar6 + 0x28) = 0x5a;
        }
      }
      lVar8 = FUN_003d5880(plVar5[1],0x58);
      if ((lVar8 != 0) &&
         (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0)) {
        *(undefined4 **)(lVar8 + 0x10) = puVar7;
        *puVar7 = 1;
        puVar7[2] = 1;
        *(undefined1 *)(puVar7 + 1) = 1;
        puVar7[3] = 2;
        uVar3 = FUN_0050b540(1,1);
        puVar7[4] = uVar3;
        puVar7[5] = 8;
        *(long *)(lVar6 + 0x70) = lVar8;
        plVar5[0xbc] = lVar6;
        uVar3 = FUN_004c1c80(plVar5[0xe7],4,1,1);
        *(undefined4 *)((long)plVar5 + 0x6d4) = uVar3;
        lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"ClipPlaneTie",9,2,1);
        if (lVar6 == 0) {
          return (void *)0x0;
        }
        iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,1,1,0x56);
        if (iVar4 == 0) {
          return (void *)0x0;
        }
        if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
          *(undefined8 *)(lVar6 + 0x28) = 0x10056;
        }
        else {
          cVar2 = FUN_004c0940();
          if (cVar2 == '\0') {
            *(undefined8 *)(lVar6 + 0x28) = 0xd0056;
          }
          else {
            *(undefined8 *)(lVar6 + 0x28) = 0x56;
          }
        }
        lVar8 = FUN_003d5880(plVar5[1],0x58);
        if ((lVar8 != 0) &&
           (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0)) {
          *(undefined4 **)(lVar8 + 0x10) = puVar7;
          *puVar7 = 1;
          puVar7[2] = 1;
          *(undefined1 *)(puVar7 + 1) = 1;
          puVar7[3] = 2;
          uVar3 = FUN_0050b540(1,1);
          puVar7[4] = uVar3;
          puVar7[5] = 8;
          *(long *)(lVar6 + 0x70) = lVar8;
          plVar5[0xba] = lVar6;
          uVar3 = FUN_004c1c80(plVar5[0xe7],4,1,1);
          *(undefined4 *)((long)plVar5 + 0x6cc) = uVar3;
          lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant0",9,8,1);
          if (lVar6 == 0) {
            return (void *)0x0;
          }
          iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0);
          if (iVar4 == 0) {
            return (void *)0x0;
          }
          if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
            *(undefined8 *)(lVar6 + 0x28) = 0x10000;
          }
          else {
            cVar2 = FUN_004c0940();
            if (cVar2 == '\0') {
              *(undefined8 *)(lVar6 + 0x28) = 0xd0000;
            }
            else {
              *(undefined8 *)(lVar6 + 0x28) = 0;
            }
          }
          lVar8 = FUN_003d5880(plVar5[1],0x58);
          if ((lVar8 != 0) &&
             (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0)) {
            *(undefined4 **)(lVar8 + 0x10) = puVar7;
            *puVar7 = 1;
            puVar7[2] = 1;
            *(undefined1 *)(puVar7 + 1) = 4;
            puVar7[3] = 2;
            uVar3 = FUN_0050b540(1,4);
            puVar7[5] = 8;
            puVar7[4] = uVar3;
            *(long *)(lVar6 + 0x70) = lVar8;
            plVar5[0xaf] = lVar6;
            uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
            *(undefined4 *)(plVar5 + 0xd4) = uVar3;
            lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant1",9,8,1);
            if (lVar6 == 0) {
              return (void *)0x0;
            }
            iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,8);
            if (iVar4 == 0) {
              return (void *)0x0;
            }
            if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
              *(undefined8 *)(lVar6 + 0x28) = 0x10008;
            }
            else {
              cVar2 = FUN_004c0940();
              if (cVar2 == '\0') {
                *(undefined8 *)(lVar6 + 0x28) = 0xd0008;
              }
              else {
                *(undefined8 *)(lVar6 + 0x28) = 8;
              }
            }
            lVar8 = FUN_003d5880(plVar5[1],0x58);
            if ((lVar8 != 0) &&
               (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0)) {
              *(undefined4 **)(lVar8 + 0x10) = puVar7;
              *puVar7 = 1;
              puVar7[2] = 1;
              *(undefined1 *)(puVar7 + 1) = 4;
              puVar7[3] = 2;
              uVar3 = FUN_0050b540(1,4);
              puVar7[4] = uVar3;
              puVar7[5] = 8;
              *(long *)(lVar6 + 0x70) = lVar8;
              plVar5[0xb0] = lVar6;
              uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
              *(undefined4 *)((long)plVar5 + 0x6a4) = uVar3;
              lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant2",9,8,1);
              if (lVar6 == 0) {
                return (void *)0x0;
              }
              iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x10);
              if (iVar4 == 0) {
                return (void *)0x0;
              }
              if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
                *(undefined8 *)(lVar6 + 0x28) = 0x10010;
              }
              else {
                cVar2 = FUN_004c0940();
                if (cVar2 == '\0') {
                  *(undefined8 *)(lVar6 + 0x28) = 0xd0010;
                }
                else {
                  *(undefined8 *)(lVar6 + 0x28) = 0x10;
                }
              }
              lVar8 = FUN_003d5880(plVar5[1],0x58);
              if ((lVar8 != 0) &&
                 (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0))
              {
                *(undefined4 **)(lVar8 + 0x10) = puVar7;
                *puVar7 = 1;
                puVar7[2] = 1;
                *(undefined1 *)(puVar7 + 1) = 4;
                puVar7[3] = 2;
                uVar3 = FUN_0050b540(1,4);
                puVar7[4] = uVar3;
                puVar7[5] = 8;
                *(long *)(lVar6 + 0x70) = lVar8;
                plVar5[0xb1] = lVar6;
                uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                *(undefined4 *)(plVar5 + 0xd5) = uVar3;
                lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant3",9,8,1);
                if (lVar6 == 0) {
                  return (void *)0x0;
                }
                iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x18);
                if (iVar4 == 0) {
                  return (void *)0x0;
                }
                if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
                  *(undefined8 *)(lVar6 + 0x28) = 0x10018;
                }
                else {
                  cVar2 = FUN_004c0940();
                  if (cVar2 == '\0') {
                    *(undefined8 *)(lVar6 + 0x28) = 0xd0018;
                  }
                  else {
                    *(undefined8 *)(lVar6 + 0x28) = 0x18;
                  }
                }
                lVar8 = FUN_003d5880(plVar5[1],0x58);
                if ((lVar8 != 0) &&
                   (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c), puVar7 != (undefined4 *)0x0
                   )) {
                  *(undefined4 **)(lVar8 + 0x10) = puVar7;
                  *puVar7 = 1;
                  puVar7[2] = 1;
                  *(undefined1 *)(puVar7 + 1) = 4;
                  puVar7[3] = 2;
                  uVar3 = FUN_0050b540(1,4);
                  puVar7[4] = uVar3;
                  puVar7[5] = 8;
                  *(long *)(lVar6 + 0x70) = lVar8;
                  plVar5[0xb2] = lVar6;
                  uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                  *(undefined4 *)((long)plVar5 + 0x6ac) = uVar3;
                  lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant4",9,8,1);
                  if (lVar6 == 0) {
                    return (void *)0x0;
                  }
                  iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x20);
                  if (iVar4 == 0) {
                    return (void *)0x0;
                  }
                  if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
                    *(undefined8 *)(lVar6 + 0x28) = 0x10020;
                  }
                  else {
                    cVar2 = FUN_004c0940();
                    if (cVar2 == '\0') {
                      *(undefined8 *)(lVar6 + 0x28) = 0xd0020;
                    }
                    else {
                      *(undefined8 *)(lVar6 + 0x28) = 0x20;
                    }
                  }
                  lVar8 = FUN_003d5880(plVar5[1],0x58);
                  if ((lVar8 != 0) &&
                     (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                     puVar7 != (undefined4 *)0x0)) {
                    *(undefined4 **)(lVar8 + 0x10) = puVar7;
                    *puVar7 = 1;
                    puVar7[2] = 1;
                    *(undefined1 *)(puVar7 + 1) = 4;
                    puVar7[3] = 2;
                    uVar3 = FUN_0050b540(1,4);
                    puVar7[4] = uVar3;
                    puVar7[5] = 8;
                    *(long *)(lVar6 + 0x70) = lVar8;
                    plVar5[0xb3] = lVar6;
                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                    *(undefined4 *)(plVar5 + 0xd6) = uVar3;
                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant5",9,8,1);
                    if (lVar6 == 0) {
                      return (void *)0x0;
                    }
                    iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x28);
                    if (iVar4 == 0) {
                      return (void *)0x0;
                    }
                    if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
                      *(undefined8 *)(lVar6 + 0x28) = 0x10028;
                    }
                    else {
                      cVar2 = FUN_004c0940();
                      if (cVar2 == '\0') {
                        *(undefined8 *)(lVar6 + 0x28) = 0xd0028;
                      }
                      else {
                        *(undefined8 *)(lVar6 + 0x28) = 0x28;
                      }
                    }
                    lVar8 = FUN_003d5880(plVar5[1],0x58);
                    if ((lVar8 != 0) &&
                       (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                       puVar7 != (undefined4 *)0x0)) {
                      *(undefined4 **)(lVar8 + 0x10) = puVar7;
                      *puVar7 = 1;
                      puVar7[2] = 1;
                      *(undefined1 *)(puVar7 + 1) = 4;
                      puVar7[3] = 2;
                      uVar3 = FUN_0050b540(1,4);
                      puVar7[4] = uVar3;
                      puVar7[5] = 8;
                      *(long *)(lVar6 + 0x70) = lVar8;
                      plVar5[0xb4] = lVar6;
                      uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                      *(undefined4 *)((long)plVar5 + 0x6b4) = uVar3;
                      lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant6",9,8,1);
                      if (lVar6 == 0) {
                        return (void *)0x0;
                      }
                      iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x30);
                      if (iVar4 == 0) {
                        return (void *)0x0;
                      }
                      if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0') {
                        *(undefined8 *)(lVar6 + 0x28) = 0x10030;
                      }
                      else {
                        cVar2 = FUN_004c0940();
                        if (cVar2 == '\0') {
                          *(undefined8 *)(lVar6 + 0x28) = 0xd0030;
                        }
                        else {
                          *(undefined8 *)(lVar6 + 0x28) = 0x30;
                        }
                      }
                      lVar8 = FUN_003d5880(plVar5[1],0x58);
                      if ((lVar8 != 0) &&
                         (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                         puVar7 != (undefined4 *)0x0)) {
                        *(undefined4 **)(lVar8 + 0x10) = puVar7;
                        *puVar7 = 1;
                        puVar7[2] = 1;
                        *(undefined1 *)(puVar7 + 1) = 4;
                        puVar7[3] = 2;
                        uVar3 = FUN_0050b540(1,4);
                        puVar7[4] = uVar3;
                        puVar7[5] = 8;
                        *(long *)(lVar6 + 0x70) = lVar8;
                        plVar5[0xb5] = lVar6;
                        uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                        *(undefined4 *)(plVar5 + 0xd7) = uVar3;
                        lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"StageConstant7",9,8,1);
                        if (lVar6 == 0) {
                          return (void *)0x0;
                        }
                        iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x38);
                        if (iVar4 == 0) {
                          return (void *)0x0;
                        }
                        if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) == '\0')
                        {
                          *(undefined8 *)(lVar6 + 0x28) = 0x10038;
                        }
                        else {
                          cVar2 = FUN_004c0940();
                          if (cVar2 == '\0') {
                            *(undefined8 *)(lVar6 + 0x28) = 0xd0038;
                          }
                          else {
                            *(undefined8 *)(lVar6 + 0x28) = 0x38;
                          }
                        }
                        lVar8 = FUN_003d5880(plVar5[1],0x58);
                        if ((lVar8 != 0) &&
                           (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                           puVar7 != (undefined4 *)0x0)) {
                          *(undefined4 **)(lVar8 + 0x10) = puVar7;
                          *puVar7 = 1;
                          puVar7[2] = 1;
                          *(undefined1 *)(puVar7 + 1) = 4;
                          puVar7[3] = 2;
                          uVar3 = FUN_0050b540(1,4);
                          puVar7[4] = uVar3;
                          puVar7[5] = 8;
                          *(long *)(lVar6 + 0x70) = lVar8;
                          plVar5[0xb6] = lVar6;
                          uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                          *(undefined4 *)((long)plVar5 + 0x6bc) = uVar3;
                          lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"Rotate",9,8,1);
                          if (lVar6 == 0) {
                            return (void *)0x0;
                          }
                          iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,1,4,1,0x48);
                          if (iVar4 == 0) {
                            return (void *)0x0;
                          }
                          if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) ==
                              '\0') {
                            *(undefined8 *)(lVar6 + 0x28) = 0x10048;
                          }
                          else {
                            cVar2 = FUN_004c0940();
                            if (cVar2 == '\0') {
                              *(undefined8 *)(lVar6 + 0x28) = 0xd0048;
                            }
                            else {
                              *(undefined8 *)(lVar6 + 0x28) = 0x48;
                            }
                          }
                          lVar8 = FUN_003d5880(plVar5[1],0x58);
                          if ((lVar8 != 0) &&
                             (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                             puVar7 != (undefined4 *)0x0)) {
                            *(undefined4 **)(lVar8 + 0x10) = puVar7;
                            *puVar7 = 1;
                            puVar7[2] = 1;
                            *(undefined1 *)(puVar7 + 1) = 4;
                            puVar7[3] = 2;
                            uVar3 = FUN_0050b540(1,4);
                            puVar7[4] = uVar3;
                            puVar7[5] = 8;
                            *(long *)(lVar6 + 0x70) = lVar8;
                            plVar5[0xb8] = lVar6;
                            uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                            *(undefined4 *)((long)plVar5 + 0x6c4) = uVar3;
                            lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],
                                                       "gl_mali_ColorSpaceCoeffFragment",9,0xc0,1);
                            if (lVar6 == 0) {
                              return (void *)0x0;
                            }
                            iVar4 = FUN_003b61a0(plVar5[0xe7],lVar6,0,0x18,4,1,0x5c);
                            if (iVar4 == 0) {
                              return (void *)0x0;
                            }
                            if (*(char *)(*(long *)(*(long *)(plVar5[0xe7] + 0x80) + 8) + 0x12) ==
                                '\0') {
                              *(undefined8 *)(lVar6 + 0x28) = 0x1005c;
                            }
                            else {
                              FUN_004c0940();
                              *(undefined8 *)(lVar6 + 0x28) = 0x50000;
                            }
                            lVar8 = FUN_003d5880(plVar5[1],0x58);
                            if ((lVar8 != 0) &&
                               (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                               puVar7 != (undefined4 *)0x0)) {
                              puVar9 = (undefined4 *)FUN_003d5880(plVar5[1],0x60);
                              *(undefined4 **)(lVar8 + 8) = puVar9;
                              if (puVar9 != (undefined4 *)0x0) {
                                *puVar9 = 0x18;
                                *(undefined4 **)(*(long *)(lVar8 + 8) + 0x18) = puVar7;
                                *puVar7 = 1;
                                puVar7[2] = 1;
                                *(undefined1 *)(puVar7 + 1) = 4;
                                puVar7[3] = 2;
                                uVar3 = FUN_0050b540(1,4);
                                puVar7[5] = 8;
                                puVar7[4] = uVar3;
                                *(long *)(lVar6 + 0x70) = lVar8;
                                plVar5[0xbd] = lVar6;
                                uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                                *(undefined4 *)(plVar5 + 0xdb) = uVar3;
                                lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord0",1,1,1);
                                if (lVar6 == 0) {
                                  return (void *)0x0;
                                }
                                lVar8 = FUN_003d5880(plVar5[1],0x58);
                                if ((lVar8 != 0) &&
                                   (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                                   puVar7 != (undefined4 *)0x0)) {
                                  *(undefined4 **)(lVar8 + 0x10) = puVar7;
                                  *puVar7 = 1;
                                  puVar7[2] = 2;
                                  *(undefined1 *)(puVar7 + 1) = 4;
                                  puVar7[3] = 2;
                                  uVar3 = FUN_0050b540(2,4);
                                  puVar7[5] = 8;
                                  puVar7[4] = uVar3;
                                  *(long *)(lVar6 + 0x70) = lVar8;
                                  *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                  *(undefined8 *)(lVar6 + 0x28) = 5;
                                  plVar5[0xc6] = lVar6;
                                  uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                  *(undefined4 *)((long)plVar5 + 0x6fc) = uVar3;
                                  lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord1",1,1,1);
                                  if (lVar6 == 0) {
                                    return (void *)0x0;
                                  }
                                  lVar8 = FUN_003d5880(plVar5[1],0x58);
                                  if ((lVar8 != 0) &&
                                     (puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c),
                                     puVar7 != (undefined4 *)0x0)) {
                                    *(undefined4 **)(lVar8 + 0x10) = puVar7;
                                    puVar7[2] = 2;
                                    puVar7[3] = 2;
                                    *puVar7 = 1;
                                    *(undefined1 *)(puVar7 + 1) = 4;
                                    uVar3 = FUN_0050b540(2,4);
                                    puVar7[5] = 8;
                                    puVar7[4] = uVar3;
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 6;
                                    plVar5[199] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)(plVar5 + 0xe0) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord2",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,2);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 7;
                                    plVar5[200] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)((long)plVar5 + 0x704) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord3",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,2);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 8;
                                    plVar5[0xc9] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)(plVar5 + 0xe1) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord4",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,2);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 9;
                                    plVar5[0xca] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)((long)plVar5 + 0x70c) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord5",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,2);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 10;
                                    plVar5[0xcb] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)(plVar5 + 0xe2) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord6",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,2);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 0xb;
                                    plVar5[0xcc] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)((long)plVar5 + 0x714) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_TexCoord7",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,2);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 0xc;
                                    plVar5[0xcd] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)(plVar5 + 0xe3) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_PrimaryColor",1,1,1
                                                              );
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,4,1);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 2;
                                    plVar5[0xce] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                                    *(undefined4 *)((long)plVar5 + 0x71c) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],
                                                               "var_PrimaryColorTwosided",1,2,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,2,4,1);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(*(long *)(lVar8 + 8) + 0x18) + 0x10) =
                                         1;
                                    *(undefined8 *)(lVar6 + 0x28) = 3;
                                    plVar5[0xcf] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,1);
                                    *(undefined4 *)(plVar5 + 0xe4) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],
                                                               "var_ClipPlaneSignedDist",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,1,1);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 0;
                                    plVar5[0xd0] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,1,1);
                                    *(undefined4 *)((long)plVar5 + 0x724) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],"var_FogDist",1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,1,1);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined8 *)(lVar6 + 0x28) = 1;
                                    plVar5[0xd1] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,1,1);
                                    *(undefined4 *)(plVar5 + 0xe5) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],
                                                               PTR_s_gl_PointCoord_01356fe8,1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_00357940(plVar5,0,2,1);
                                    *(long *)(lVar6 + 0x70) = lVar8;
                                    if (lVar8 == 0) {
                                      return (void *)0x0;
                                    }
                                    *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                    *(undefined4 *)(lVar6 + 0x30) = 0x29;
                                    *(undefined8 *)(lVar6 + 0x28) = 0x10;
                                    plVar5[0xd2] = lVar6;
                                    uVar3 = FUN_004c1c80(plVar5[0xe7],4,2);
                                    *(undefined4 *)((long)plVar5 + 0x72c) = uVar3;
                                    lVar6 = thunk_FUN_0050afe0(plVar5[0xe7],
                                                               PTR_s_gl_FrontFacing_01356fd8,1,1,1);
                                    if (lVar6 == 0) {
                                      return (void *)0x0;
                                    }
                                    lVar8 = FUN_003d5880(plVar5[1],0x58);
                                    if (lVar8 != 0) {
                                      puVar7 = (undefined4 *)FUN_003d5880(plVar5[1],0x1c);
                                      *(undefined4 **)(lVar8 + 0x10) = puVar7;
                                      if (puVar7 != (undefined4 *)0x0) {
                                        *puVar7 = 4;
                                        *(undefined4 *)(*(long *)(lVar8 + 0x10) + 8) = 1;
                                        *(undefined1 *)(*(long *)(lVar8 + 0x10) + 4) = 1;
                                        *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc) = 2;
                                        lVar13 = *(long *)(lVar8 + 0x10);
                                        uVar3 = FUN_0050b540(1,1);
                                        *(undefined4 *)(lVar13 + 0x10) = uVar3;
                                        *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x14) = 10;
                                        *(long *)(lVar6 + 0x70) = lVar8;
                                        *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x10) = 1;
                                        *(undefined4 *)(lVar6 + 0x30) = 0x27;
                                        *(undefined8 *)(lVar6 + 0x28) = 0xf;
                                        plVar5[0xd3] = lVar6;
                                        uVar3 = FUN_004c1c80(plVar5[0xe7],1,1,1);
                                        *(undefined4 *)(plVar5 + 0xe6) = uVar3;
                                        iVar4 = FUN_00359bc0(plVar5);
                                        if (iVar4 == 0) {
                                          return (void *)0x0;
                                        }
                                        iVar4 = FUN_003d6080(auStack_a0,param_1);
                                        if (iVar4 == 0) {
                                          return (void *)0x0;
                                        }
                                        uStack_b8 = 0;
                                        local_b0 = 0;
                                        uStack_a8 = 0;
                                        local_c0 = auStack_a0;
                                        uVar10 = FUN_003b7240(plVar5[0xe7],&local_c0);
                                        iVar4 = FUN_003d6260(auStack_a0);
                                        *param_3 = iVar4 << 2;
                                        __dest = (void *)(*(code *)**(undefined8 **)(param_1 + 0x10)
                                                         )();
                                        if (__dest != (void *)0x0) {
                                          __src = (void *)FUN_003d6280(auStack_a0);
                                          memcpy(__dest,__src,(ulong)*param_3);
                                        }
                                        FUN_004c0900(plVar5[0xe7]);
                                        FUN_003eef40(uVar10);
                                        return __dest;
                                      }
                                    }
                                    goto LAB_0035c36c;
                                  }
                                }
                                *(undefined8 *)(lVar6 + 0x70) = 0;
                                return (void *)0x0;
                              }
                            }
                            goto LAB_0035c36c;
                          }
                        }
                      }
                    }
                    *(undefined8 *)(lVar6 + 0x70) = 0;
                    return (void *)0x0;
                  }
                }
              }
            }
          }
          goto LAB_0035c2f4;
        }
      }
LAB_0035c36c:
      *(undefined8 *)(lVar6 + 0x70) = 0;
      return (void *)0x0;
    }
  }
LAB_0035c2f4:
  *(undefined8 *)(lVar6 + 0x70) = 0;
  return (void *)0x0;
}

