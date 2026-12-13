// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e1ad90
// address: 0xe1ad90
// body: available
// range: 0xe1ad90-0xe1b163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00e1ad90(long *param_1,int param_2,long param_3,long param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long local_60;
  undefined1 auStack_58 [16];
  undefined1 local_48;
  undefined1 local_47;
  long local_40 [2];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 auStack_28 [40];
  
  puVar7 = (undefined8 *)param_1[0x1d];
  puVar14 = *(undefined8 **)(param_1[0x1c] + 0x30);
  if (puVar14 != puVar7) {
    puVar7 = (undefined8 *)*puVar7;
    iVar13 = 6;
    do {
      if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xe1afd0);
        (*pcVar5)();
      }
      bVar2 = *(byte *)(puVar7 + -1);
      if ((((bVar2 == 0x4f) && (lVar12 = puVar7[-6], lVar12 != 0)) &&
          (*(char *)(lVar12 + 0x10) == '\0')) &&
         (((*(byte *)(lVar12 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar12 + 0x24) - 0x22U < 4)))) {
        iVar13 = iVar13 + 1;
      }
      if (bVar2 - 0x18 == param_2) {
        puVar15 = puVar7 + -3;
        if ((*(byte *)((long)puVar7 + -1) >> 6 & 1) == 0) {
          if (param_3 == puVar15[((ulong)*(uint *)((long)puVar7 + -4) & 0xfffffff) * -3]) {
            plVar10 = puVar15 + ((ulong)*(uint *)((long)puVar7 + -4) & 0xfffffff) * -3;
            goto LAB_00e1b038;
          }
        }
        else {
          plVar10 = (long *)puVar7[-4];
          if (param_3 == *plVar10) {
LAB_00e1b038:
            if (param_4 == plVar10[3]) {
              if (((bVar2 - 0x28 & 0xf7) == 0) || ((bVar2 & 0xfd) == 0x24)) {
                cVar6 = FUN_00ecdef4(puVar15);
                if ((cVar6 != '\0') || (cVar6 = FUN_00ecdee8(puVar15), cVar6 != '\0'))
                goto LAB_00e1adf0;
                bVar2 = *(byte *)(puVar7 + -1);
              }
              if ((1 < (bVar2 - 0x31 & 0xff)) && (1 < bVar2 - 0x2a)) {
                return puVar15;
              }
              cVar6 = FUN_00ecdf60(puVar15);
              if (cVar6 == '\0') {
                return puVar15;
              }
            }
          }
        }
      }
LAB_00e1adf0:
      if (puVar14 == puVar7) break;
      iVar13 = iVar13 + -1;
      puVar7 = (undefined8 *)*puVar7;
    } while (iVar13 != 0);
    puVar7 = (undefined8 *)param_1[0x1d];
  }
  if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xe1b0dc);
    (*pcVar5)();
  }
  local_60 = puVar7[3];
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  plVar10 = param_1 + 0x1b;
  FUN_00e169f8(auStack_28,plVar10,param_1);
  while( true ) {
    uVar11 = param_1[0x1c];
    iVar13 = (int)(*(long **)(*param_1 + 0x28))[2];
    lVar12 = **(long **)(*param_1 + 0x28);
    if (iVar13 == 0) break;
    uVar3 = iVar13 - 1;
    uVar8 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar3);
    lVar4 = uVar8 * 0x10;
    if (uVar11 != *(ulong *)(lVar12 + lVar4)) {
      if (*(ulong *)(lVar12 + lVar4) == 0xfffffffffffffff8) break;
      iVar13 = 1;
      while( true ) {
        uVar1 = (int)uVar8 + iVar13;
        iVar13 = iVar13 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        lVar4 = uVar8 * 0x10;
        if (uVar11 == *(ulong *)(lVar12 + lVar4)) break;
        if (*(ulong *)(lVar12 + lVar4) == 0xfffffffffffffff8) goto LAB_00e1ae94;
      }
    }
    lVar12 = *(long *)(lVar12 + lVar4 + 8);
    if ((((lVar12 == 0) || (cVar6 = FUN_00db1704(lVar12,param_3), cVar6 == '\0')) ||
        (cVar6 = FUN_00db1704(lVar12,param_4), cVar6 == '\0')) ||
       (lVar12 = FUN_00db1a10(lVar12), lVar12 == 0)) break;
    uVar9 = FUN_00e7d0bc();
    FUN_007a2238(plVar10,uVar9);
  }
LAB_00e1ae94:
  local_48 = 1;
  local_47 = 1;
  if ((*(byte *)(param_3 + 0x10) < 0x11) && (*(byte *)(param_4 + 0x10) < 0x11)) {
    puVar7 = (undefined8 *)FUN_00e9b02c(param_2,param_3,param_4,0,0);
    puVar14 = (undefined8 *)FUN_00d82e4c(puVar7,param_1[0x23],0);
    if (puVar14 != (undefined8 *)0x0) {
      puVar7 = puVar14;
      goto LAB_00e1aeec;
    }
    if (puVar7 != (undefined8 *)0x0) goto LAB_00e1aeec;
  }
  local_30 = 1;
  local_2f = 1;
  puVar7 = (undefined8 *)FUN_00ed403c(param_2,param_3,param_4,local_40,0);
  cVar6 = FUN_006983d4();
  if (cVar6 != '\0') {
    lVar12 = param_1[0x20];
    if (param_1[0x1f] != 0) {
      FUN_00efbf54(puVar7,3);
    }
    FUN_00ecdf6c(puVar7,(int)lVar12);
  }
  FUN_00e15488(puVar7,auStack_58,param_1[0x1c],param_1[0x1d]);
  FUN_003b8320(plVar10,puVar7);
LAB_00e1aeec:
  local_40[0] = local_60;
  if (local_60 != 0) {
    FUN_00ef4498(local_40,local_60,2);
  }
  FUN_008c080c(puVar7 + 6,local_40);
  if (local_40[0] != 0) {
    FUN_00ef1b74(local_40);
  }
  FUN_00e1a6f4(param_1,puVar7);
  FUN_00e16a8c(auStack_28);
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return puVar7;
}

