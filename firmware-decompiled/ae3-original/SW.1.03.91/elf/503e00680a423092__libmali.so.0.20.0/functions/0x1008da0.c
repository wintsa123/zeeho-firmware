// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_01008da0
// address: 0x1008da0
// body: available
// range: 0x1008da0-0x100919b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008da0(long *param_1,void *param_2,size_t param_3,undefined8 param_4,undefined8 param_5,
                 void *param_6,size_t param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,char param_11)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  size_t *psVar4;
  size_t *psVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_11 == '\0') {
    *param_1 = 0;
  }
  else {
    if (DAT_013fb298 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013fb298,FUN_01007c30,FUN_0100c29c);
    }
    plVar6 = DAT_013fb298;
    if (DAT_013fb370 == 0) {
      FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
    }
    lVar1 = DAT_013fb370;
    cVar2 = FUN_01007bf8();
    if (cVar2 == '\0') {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
    }
    else {
      FUN_00ff5320(lVar1);
    }
    uVar3 = FUN_010054c4(plVar6,param_6,param_7);
    lVar9 = *plVar6;
    lVar12 = *(long *)(lVar9 + (uVar3 & 0xffffffff) * 8);
    if ((lVar12 == 0) || (lVar12 == -8)) {
      if (lVar12 == -8) {
        *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
      }
      psVar4 = malloc(param_7 + 0x31);
      if (psVar4 == (size_t *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      else {
        *psVar4 = param_7;
        psVar4[2] = 0;
        psVar4[1] = 0;
        psVar4[4] = 0x7800000000;
        psVar4[3] = 0;
      }
      psVar5 = psVar4 + 6;
      if (param_7 != 0) {
        psVar5 = memcpy(psVar5,param_6,param_7);
      }
      *(undefined1 *)((long)psVar5 + param_7) = 0;
      *(size_t **)(lVar9 + (uVar3 & 0xffffffff) * 8) = psVar4;
      *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
      uVar3 = FUN_01005994(plVar6,uVar3 & 0xffffffff);
      plVar8 = (long *)(*plVar6 + (uVar3 & 0xffffffff) * 8);
      lVar12 = *(long *)(*plVar6 + (uVar3 & 0xffffffff) * 8);
      while ((lVar12 == 0 || (lVar12 == -8))) {
        plVar8 = plVar8 + 1;
        lVar12 = *plVar8;
      }
    }
    if (*(long *)(lVar12 + 8) == 0) {
      pvVar7 = operator_new(0x40);
      FUN_01008b90(pvVar7,param_6,param_7,param_9,param_10);
      *(void **)(lVar12 + 8) = pvVar7;
    }
    uVar3 = FUN_010054c4(lVar12 + 0x10,param_2,param_3);
    lVar11 = *(long *)(lVar12 + 0x10);
    lVar9 = *(long *)(lVar11 + (uVar3 & 0xffffffff) * 8);
    if ((lVar9 == 0) || (lVar9 == -8)) {
      if (lVar9 == -8) {
        *(int *)(lVar12 + 0x20) = *(int *)(lVar12 + 0x20) + -1;
      }
      psVar4 = malloc(param_3 + 0x79);
      if (psVar4 == (size_t *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      else {
        *psVar4 = param_3;
        psVar4[1] = 0;
        psVar4[4] = 0;
        psVar4[2] = 0;
        psVar4[3] = 0;
        psVar4[5] = 0;
        psVar4[8] = 0;
        psVar4[6] = 0;
        psVar4[9] = (size_t)&DAT_0140e830;
        psVar4[7] = 0;
        psVar4[10] = (size_t)&DAT_0140e830;
        psVar4[0xc] = 0;
      }
      psVar5 = psVar4 + 0xf;
      if (param_3 != 0) {
        psVar5 = memcpy(psVar5,param_2,param_3);
      }
      *(undefined1 *)((long)psVar5 + param_3) = 0;
      *(size_t **)(lVar11 + (uVar3 & 0xffffffff) * 8) = psVar4;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      uVar3 = FUN_01005994(lVar12 + 0x10,uVar3 & 0xffffffff);
      lVar9 = *(long *)(*(long *)(lVar12 + 0x10) + (uVar3 & 0xffffffff) * 8);
      if ((lVar9 == 0) || (lVar9 == -8)) {
        plVar6 = (long *)(*(long *)(lVar12 + 0x10) + (uVar3 & 0xffffffff) * 8 + 8);
        do {
          do {
            plVar8 = plVar6 + 1;
            lVar9 = *plVar6;
            plVar6 = plVar8;
          } while (lVar9 == 0);
        } while (lVar9 == -8);
      }
    }
    lVar11 = lVar9 + 8;
    if (*(long *)(lVar9 + 0x60) == 0) {
      FUN_010085b8(lVar11,param_2,param_3,param_4,param_5,*(undefined8 *)(lVar12 + 8));
    }
    cVar2 = FUN_01007bf8();
    if (cVar2 == '\0') {
      *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
    }
    else {
      FUN_00ff533c(lVar1);
    }
    *param_1 = lVar11;
    if (lVar11 != 0) {
      *(undefined1 *)(lVar9 + 0x59) = 1;
      uVar10 = 0;
      *(undefined1 *)(lVar9 + 0x58) = 1;
      local_18 = 0;
      if (DAT_013fb438 != '\0') {
        uVar10 = FUN_00ff8af8();
      }
      FUN_00ff8b10(&local_18,&local_10,&local_8);
      *(undefined8 *)(lVar9 + 0x40) = uVar10;
      *(double *)(lVar9 + 0x30) = (double)local_10 / 1000000000.0;
      *(double *)(lVar9 + 0x28) = (double)local_18 / 1000000000.0;
      *(double *)(lVar9 + 0x38) = (double)local_8 / 1000000000.0;
      return;
    }
  }
  return;
}

