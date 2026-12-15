// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00bc2e28
// address: 0xbc2e28
// body: available
// range: 0xbc2e28-0xbc3457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bc2e28(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,char param_5)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  undefined1 *__ptr;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  byte bVar16;
  undefined8 *puVar17;
  ushort uVar18;
  long local_80;
  long local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  local_44 = 4;
  bVar16 = 0;
  local_48 = 0;
  local_60 = param_2;
  local_58 = param_3;
  FUN_00bbe018(&local_50,&local_60);
  plVar1 = param_1 + 0xc;
  lVar11 = FUN_00e7d574(param_4[1]);
  bVar4 = lVar11 != 0;
  __ptr = local_50;
  uVar7 = local_48;
joined_r0x00bc2eac:
  do {
    if (uVar7 == 0) {
      if (__ptr != auStack_40) {
        local_48 = uVar7;
        free(__ptr);
      }
      return bVar16;
    }
    local_48 = uVar7 - 1;
    puVar15 = *(undefined8 **)(__ptr + (ulong)uVar7 * 0x10 + -0x10);
    puVar17 = *(undefined8 **)(__ptr + (ulong)uVar7 * 0x10 + -8);
    uVar7 = local_48;
  } while (puVar15 == puVar17);
  puVar14 = puVar17;
  if (*(byte *)(puVar15 + 2) < 0x11) goto LAB_00bc3028;
  if ((*(byte *)(puVar15 + 2) != 0x11) || (*(byte *)(puVar17 + 2) < 0x11)) {
    puVar14 = puVar15;
    puVar15 = puVar17;
  }
  goto LAB_00bc2eec;
LAB_00bc3028:
  if (*(byte *)(puVar17 + 2) < 0x11) goto joined_r0x00bc2eac;
LAB_00bc2eec:
  uVar7 = FUN_00bc2500(plVar1,puVar14);
  puVar17 = puVar14;
  if (*(byte *)(puVar14 + 2) == 0x11) {
    if (*(char *)(puVar15 + 2) == '\x11') {
LAB_00bc2f98:
      uVar8 = FUN_00bc2500(plVar1,puVar15);
      if (uVar7 < uVar8) {
        puVar17 = puVar15;
        puVar15 = puVar14;
        uVar7 = uVar8;
      }
    }
LAB_00bc2fbc:
    if ((!bVar4) || (0x17 < *(byte *)(puVar15 + 2))) goto LAB_00bc2f20;
LAB_00bc2fcc:
    FUN_00bc0a38(param_1,uVar7,puVar15,param_4[1]);
    lVar11 = puVar17[1];
    if (lVar11 != 0) goto LAB_00bc2f28;
LAB_00bc2fe8:
    if (param_5 == '\0') {
      iVar10 = FUN_00cd231c(puVar17,puVar15,param_1[1],*param_4);
    }
    else {
      iVar10 = FUN_00cd21d0(puVar17,puVar15,param_1[1],param_4);
    }
    bVar16 = bVar16 | iVar10 != 0;
    if (iVar10 != 0) {
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x13bbc38,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_013bbc38 = DAT_013bbc38 + iVar10;
        }
      } while (cVar3 != '\0');
      if (DAT_013bbc3c == '\0') {
        FUN_01002ae4(&PTR_DAT_013bbc20);
      }
    }
    if (*param_1 != 0) {
      FUN_00dc06cc(*param_1,puVar17);
    }
  }
  else {
    if (*(byte *)(puVar14 + 2) < 0x18) goto LAB_00bc2fbc;
    if (0x17 < *(byte *)(puVar15 + 2)) goto LAB_00bc2f98;
    if (bVar4) goto LAB_00bc2fcc;
LAB_00bc2f20:
    lVar11 = puVar17[1];
    if (lVar11 == 0) goto LAB_00bc2fe8;
LAB_00bc2f28:
    if (*(long *)(lVar11 + 8) != 0) goto LAB_00bc2fe8;
  }
  bVar6 = FUN_00f04408(*puVar15,1);
  __ptr = local_50;
  uVar7 = local_48;
  if ((bVar6 == 0) || (*(char *)(puVar15 + 2) != '\r')) goto joined_r0x00bc2eac;
  uVar7 = *(uint *)(puVar15 + 4);
  if (uVar7 < 0x41) {
    bVar5 = puVar15[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar7) & 0x3f);
  }
  else {
    uVar8 = FUN_00fda17c(puVar15 + 3);
    bVar5 = uVar7 == uVar8;
  }
  bVar2 = bVar5 ^ 1;
  if (bVar5 == false) {
LAB_00bc30e0:
    if (bVar2 != 0) {
      if (*(char *)(puVar17 + 2) == '4') {
        lVar11 = puVar17[-6];
        if ((lVar11 != 0) && (local_80 = puVar17[-3], local_80 != 0)) {
          goto LAB_00bc333c;
        }
      }
      else if ((*(char *)(puVar17 + 2) == '\x05') && (*(short *)((long)puVar17 + 0x12) == 0x1c)) {
        lVar11 = puVar17[((ulong)*(uint *)((long)puVar17 + 0x14) & 0xfffffff) * -3];
        if ((lVar11 != 0) &&
           (local_80 = (puVar17 + ((ulong)*(uint *)((long)puVar17 + 0x14) & 0xfffffff) * -3)[3],
           local_80 != 0)) {
          goto LAB_00bc333c;
        }
      }
    }
  }
  else {
    if (*(char *)(puVar17 + 2) != '3') {
      if ((*(char *)(puVar17 + 2) == '\x05') && (*(short *)((long)puVar17 + 0x12) == 0x1b)) {
        lVar11 = puVar17[((ulong)*(uint *)((long)puVar17 + 0x14) & 0xfffffff) * -3];
        if ((lVar11 != 0) &&
           (local_80 = (puVar17 + ((ulong)*(uint *)((long)puVar17 + 0x14) & 0xfffffff) * -3)[3],
           local_80 != 0)) goto LAB_00bc33b4;
      }
      goto LAB_00bc30e0;
    }
    lVar11 = puVar17[-6];
    if ((lVar11 == 0) || (local_80 = puVar17[-3], local_80 == 0)) goto LAB_00bc30e0;
LAB_00bc33b4:
    bVar6 = bVar5;
LAB_00bc333c:
    if (bVar6 != 0) {
      local_60 = lVar11;
      local_58 = puVar15;
      FUN_00bbe018(&local_50,&local_60);
      local_60 = local_80;
      local_58 = puVar15;
      FUN_00bbe018(&local_50,&local_60);
      __ptr = local_50;
      uVar7 = local_48;
      goto joined_r0x00bc2eac;
    }
  }
  __ptr = local_50;
  uVar7 = local_48;
  if (1 < (byte)(*(char *)(puVar17 + 2) + 0xb4U)) goto joined_r0x00bc2eac;
  lVar11 = puVar17[-6];
  puVar15 = (undefined8 *)puVar17[-3];
  if (bVar5 == false) {
    uVar18 = *(ushort *)((long)puVar17 + 0x12) & 0x7fff;
    if (uVar18 == 0x21) {
      local_60 = lVar11;
      local_58 = puVar15;
      FUN_00bbe018(&local_50,&local_60);
      uVar18 = *(ushort *)((long)puVar17 + 0x12) & 0x7fff;
    }
LAB_00bc31f8:
    if (uVar18 != 0xe) goto LAB_00bc3130;
  }
  else {
    uVar18 = *(ushort *)((long)puVar17 + 0x12) & 0x7fff;
    if (uVar18 == 0x20) {
LAB_00bc3378:
      local_60 = lVar11;
      local_58 = puVar15;
      FUN_00bbe018(&local_50,&local_60);
      uVar18 = *(ushort *)((long)puVar17 + 0x12) & 0x7fff;
LAB_00bc3124:
      if (uVar18 != 1) {
        if (bVar2 == 0) goto LAB_00bc3130;
        goto LAB_00bc31f8;
      }
    }
    else {
      if (bVar2 != 0) {
        if (uVar18 == 0x21) goto LAB_00bc3378;
        goto LAB_00bc3124;
      }
      if (uVar18 != 1) goto LAB_00bc3130;
    }
  }
  if (*(char *)(puVar15 + 2) == '\x0e') {
    lVar13 = FUN_00fcdc28();
    if (puVar15[4] == lVar13) {
      puVar14 = (undefined8 *)(puVar15[5] + 8);
    }
    else {
      puVar14 = puVar15 + 4;
    }
    if ((*(byte *)((long)puVar14 + 0x12) & 7) != 3) {
      local_60 = lVar11;
      local_58 = puVar15;
      FUN_00bbe018(&local_50,&local_60);
      uVar18 = *(ushort *)((long)puVar17 + 0x12) & 0x7fff;
    }
  }
LAB_00bc3130:
  uVar9 = FUN_00ed5eb0(uVar18);
  uVar12 = FUN_00e985c8(*puVar17,bVar2,0);
  uVar7 = *(uint *)(param_1 + 0x22);
  uVar8 = FUN_00bc2ddc(plVar1,*(byte *)(puVar17 + 2) - 0x18,uVar9,lVar11,puVar15);
  if (((uVar8 < uVar7) && (lVar11 = FUN_00bc097c(param_1,param_4[1],uVar8), lVar11 != 0)) &&
     (0x17 < *(byte *)(lVar11 + 0x10))) {
    if (param_5 == '\0') {
      iVar10 = FUN_00cd231c(lVar11,uVar12,param_1[1],*param_4);
    }
    else {
      iVar10 = FUN_00cd21d0(lVar11,uVar12,param_1[1],param_4);
    }
    bVar16 = bVar16 | iVar10 != 0;
    if (iVar10 != 0) {
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x13bbc38,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_013bbc38 = DAT_013bbc38 + iVar10;
        }
      } while (cVar3 != '\0');
      if (DAT_013bbc3c == '\0') {
        FUN_01002ae4(&PTR_DAT_013bbc20);
      }
    }
    if (*param_1 != 0) {
      FUN_00dc06cc(*param_1,lVar11);
    }
  }
  __ptr = local_50;
  uVar7 = local_48;
  if (bVar4) {
    FUN_00bc0a38(param_1,uVar8,uVar12,param_4[1]);
    __ptr = local_50;
    uVar7 = local_48;
  }
  goto joined_r0x00bc2eac;
}

