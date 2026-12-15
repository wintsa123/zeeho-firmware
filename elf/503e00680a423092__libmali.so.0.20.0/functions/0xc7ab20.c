// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c7ab20
// address: 0xc7ab20
// body: available
// range: 0xc7ab20-0xc7b2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00c7ab20(long param_1,undefined8 *param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 ***pppuVar10;
  long *plVar11;
  undefined8 ***pppuVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 ****ppppuVar15;
  undefined8 local_88;
  undefined8 **local_80;
  undefined8 ***local_78;
  undefined4 local_70;
  undefined8 ****local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined8 ****local_48;
  undefined8 ****local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar13 = param_2[-6];
  uVar14 = param_2[-3];
  uVar6 = FUN_00ecdfec(param_2);
  local_20 = *(ulong *)(param_1 + 0x70);
  local_48 = *(undefined8 *****)(param_1 + 0x48);
  local_40 = *(undefined8 *****)(param_1 + 0x50);
  local_38 = *(undefined8 **)(param_1 + 0x58);
  local_30 = *(undefined8 *)(param_1 + 0x60);
  local_28 = param_2;
  lVar7 = thunk_FUN_00d9df04(uVar13,uVar14,uVar6,&local_48);
  if (lVar7 != 0) {
    puVar8 = (undefined8 *)FUN_00c7aa0c(param_1 + 8,param_2,lVar7);
    return puVar8;
  }
  puVar8 = (undefined8 *)FUN_00c13fb8(param_1,param_2);
  if (puVar8 != (undefined8 *)0x0) {
    return puVar8;
  }
  lVar7 = param_2[-3];
  if (*(byte *)(lVar7 + 0x10) < 0x11) {
    local_48 = &local_60;
    cVar4 = FUN_00c246d0(&local_48,param_2[-6]);
    ppppuVar15 = local_60;
    if (cVar4 == '\0') {
      cVar4 = FUN_00e98dc8(lVar7);
      if (cVar4 == '\0') {
        cVar4 = FUN_00ecdfd4(param_2);
        if (cVar4 != '\0') {
          cVar4 = FUN_00e98c38(lVar7);
          if (cVar4 == '\0') {
            lVar7 = param_2[-3];
            goto LAB_00c7abec;
          }
          goto LAB_00c7aee0;
        }
      }
      else {
LAB_00c7aee0:
        uVar13 = FUN_00e991d0(0x3ff0000000000000,*param_2);
        uVar13 = FUN_00e9b29c(uVar13,lVar7);
        cVar4 = FUN_00e98c38();
        if (cVar4 != '\0') {
          ppppuVar15 = (undefined8 ****)param_2[-6];
          uVar14 = 0x11;
          goto LAB_00c7af1c;
        }
      }
    }
    else {
      uVar13 = FUN_00e9b234(lVar7);
      uVar14 = 0x14;
LAB_00c7af1c:
      local_38 = (undefined8 *)CONCAT62(local_38._2_6_,0x101);
      puVar8 = (undefined8 *)FUN_00ed403c(uVar14,ppppuVar15,uVar13,&local_48,0);
      FUN_00ece018(puVar8,param_2,1);
      if (puVar8 != (undefined8 *)0x0) {
        return puVar8;
      }
    }
    lVar7 = param_2[-3];
  }
LAB_00c7abec:
  ppppuVar15 = (undefined8 ****)param_2[-6];
  bVar1 = *(byte *)(ppppuVar15 + 2);
  if (bVar1 < 0x11) {
    local_48 = &local_78;
    cVar4 = FUN_00c246d0(&local_48,lVar7);
    if (cVar4 == '\0') {
      cVar4 = FUN_00ecdfa4(param_2);
      if ((cVar4 != '\0') && (cVar4 = FUN_00ecdfd4(param_2), cVar4 != '\0')) {
        lVar7 = param_2[-3];
        if (*(char *)(lVar7 + 0x10) == ')') {
          pppuVar12 = *(undefined8 ****)(lVar7 + -0x30);
          if (pppuVar12 == (undefined8 ***)0x0) goto LAB_00c7b03c;
          pppuVar10 = *(undefined8 ****)(lVar7 + -0x18);
          local_78 = pppuVar12;
          if (0x10 < *(byte *)(pppuVar10 + 2)) goto LAB_00c7b03c;
LAB_00c7b0b0:
          local_60 = (undefined8 ****)pppuVar10;
          lVar7 = FUN_00e9b29c(ppppuVar15,pppuVar10);
        }
        else {
          if ((*(char *)(lVar7 + 0x10) == '\x05') && (*(short *)(lVar7 + 0x12) == 0x11)) {
            plVar11 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
            pppuVar12 = (undefined8 ***)*plVar11;
            if (pppuVar12 != (undefined8 ***)0x0) {
              pppuVar10 = (undefined8 ***)plVar11[3];
              local_78 = pppuVar12;
              if (pppuVar10 != (undefined8 ***)0x0) goto LAB_00c7b0b0;
            }
          }
LAB_00c7b03c:
          local_40 = &local_60;
          local_48 = &local_78;
          cVar4 = FUN_00c791f4(&local_48);
          if (cVar4 == '\0') goto LAB_00c7afc0;
          lVar7 = FUN_00e9b28c(ppppuVar15,local_60);
        }
        if ((lVar7 != 0) && (cVar4 = FUN_00e98c38(lVar7), cVar4 != '\0')) goto LAB_00c7afec;
      }
    }
    else {
      lVar7 = FUN_00e9b234(ppppuVar15);
LAB_00c7afec:
      local_38 = (undefined8 *)CONCAT62(local_38._2_6_,0x101);
      puVar8 = (undefined8 *)FUN_00ed403c(0x14,lVar7,local_78,&local_48,0);
      FUN_00ece018(puVar8,param_2,1);
      if (puVar8 != (undefined8 *)0x0) {
        return puVar8;
      }
    }
LAB_00c7afc0:
    ppppuVar15 = (undefined8 ****)param_2[-6];
    lVar7 = param_2[-3];
    bVar1 = *(byte *)(ppppuVar15 + 2);
  }
  bVar3 = *(byte *)(lVar7 + 0x10);
  if ((bVar1 < 0x11) && (bVar3 == 0x50)) {
    puVar8 = (undefined8 *)FUN_00c13aa0(param_1,param_2,lVar7);
    if (puVar8 != (undefined8 *)0x0) {
      return puVar8;
    }
    bVar3 = *(byte *)(lVar7 + 0x10);
  }
  if (((bVar3 < 0x11) && (*(char *)(ppppuVar15 + 2) == 'P')) &&
     (puVar8 = (undefined8 *)FUN_00c13aa0(param_1,param_2,ppppuVar15), puVar8 != (undefined8 *)0x0))
  {
    return puVar8;
  }
  cVar4 = FUN_00ecdfa4(param_2);
  if ((cVar4 != '\0') && (cVar4 = FUN_00ecdfd4(param_2), cVar4 != '\0')) {
    local_48 = &local_78;
    local_40 = &local_60;
    cVar4 = FUN_00c7a71c(&local_48,ppppuVar15);
    if ((cVar4 != '\0') && ((0x10 < *(byte *)(local_60 + 2) || (0x10 < *(byte *)(lVar7 + 0x10))))) {
      local_38 = (undefined8 *)CONCAT62(local_38._2_6_,0x101);
      pppuVar10 = (undefined8 ***)
                  FUN_00c77e54(*(undefined8 *)(param_1 + 0x10),local_60,lVar7,param_2,&local_48);
      pppuVar12 = local_78;
LAB_00c7ae94:
      local_38 = (undefined8 *)CONCAT62(local_38._2_6_,0x101);
      puVar8 = (undefined8 *)FUN_00c214c0(0x14,pppuVar12,pppuVar10,param_2,&local_48);
      return puVar8;
    }
    local_48 = &local_78;
    local_40 = &local_60;
    cVar4 = FUN_00c7a71c(&local_48,lVar7);
    if ((cVar4 != '\0') && ((0x10 < *(byte *)(local_60 + 2) || (0x10 < *(byte *)(ppppuVar15 + 2)))))
    {
      local_38 = (undefined8 *)CONCAT62(local_38._2_6_,0x101);
      pppuVar12 = (undefined8 ***)
                  FUN_00c77e54(*(undefined8 *)(param_1 + 0x10),local_60,ppppuVar15,param_2,&local_48
                              );
      pppuVar10 = local_78;
      goto LAB_00c7ae94;
    }
  }
  cVar4 = FUN_00ecdfa4(param_2);
  if ((((cVar4 == '\0') || (ppppuVar15[1] == (undefined8 ***)0x0)) ||
      (ppppuVar15[1][1] != (undefined8 **)0x0)) ||
     ((*(long *)(lVar7 + 8) == 0 || (*(long *)(*(long *)(lVar7 + 8) + 8) != 0)))) goto LAB_00c7b1ec;
  local_58 = 0;
  local_60 = (undefined8 ****)CONCAT44(local_60._4_4_,0xc6);
  local_50 = &local_88;
  cVar4 = FUN_00c2ad24(&local_60,ppppuVar15);
  if (cVar4 == '\0') {
LAB_00c7b1a0:
    local_58 = 0;
    local_60 = (undefined8 ****)CONCAT44(local_60._4_4_,0x1e);
    local_50 = &local_88;
    cVar4 = FUN_00c2ad24(&local_60,ppppuVar15);
    if (cVar4 == '\0') goto LAB_00c7b1ec;
    local_40 = (undefined8 ****)((ulong)local_40 & 0xffffffff00000000);
    local_48 = (undefined8 ****)CONCAT44(local_48._4_4_,0xc6);
    local_38 = (undefined8 *)local_88;
    cVar5 = FUN_00c7a7d0(&local_48,lVar7);
    if (cVar5 == '\0') goto LAB_00c7b1ec;
  }
  else {
    local_40 = (undefined8 ****)((ulong)local_40 & 0xffffffff00000000);
    cVar5 = '\0';
    local_48 = (undefined8 ****)CONCAT44(local_48._4_4_,0x1e);
    local_38 = (undefined8 *)local_88;
    cVar4 = FUN_00c7a7d0(&local_48,lVar7);
    if (cVar4 == '\0') goto LAB_00c7b1a0;
  }
  cVar4 = FUN_00cbabbc(*(undefined8 *)(param_1 + 0x30),*param_2,0x192,0x193,0x197);
  if (cVar4 != '\0') {
    local_30 = FUN_00f0e9b0(param_2);
    local_48 = (undefined8 ****)0x0;
    local_40 = (undefined8 ****)param_2[5];
    local_38 = param_2 + 3;
    local_60 = (undefined8 ****)param_2[6];
    local_28 = (undefined8 *)0x0;
    local_20 = local_20 & 0xffffffff00000000;
    local_18 = 0;
    local_10 = 0;
    if (local_60 == (undefined8 ****)0x0) {
      local_48 = (undefined8 ****)0x0;
    }
    else {
      FUN_00ef4498(&local_60,local_60,2);
      if (local_48 != (undefined8 ****)0x0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_60;
      if (local_60 != (undefined8 ****)0x0) {
        FUN_00ef4ba0(&local_60,local_60,&local_48);
      }
    }
    puVar8 = local_28;
    local_70 = (undefined4)local_20;
    uVar6 = FUN_00ecdfec(param_2);
    local_20 = CONCAT44(local_20._4_4_,uVar6);
    bVar1 = *(byte *)(ppppuVar15 + 2);
    if (bVar1 < 0x18) {
      ppppuVar15 = (undefined8 ****)0x0;
    }
    else if ((bVar1 != 0x4f) &&
            (ppppuVar15 = (undefined8 ****)((ulong)ppppuVar15 & 0xfffffffffffffffb), bVar1 != 0x1d))
    {
      ppppuVar15 = (undefined8 ****)0x0;
    }
    lVar7 = *(long *)(((ulong)ppppuVar15 & 0xfffffffffffffff8) - 0x18);
    if (*(char *)(lVar7 + 0x10) != '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xc7b2cc);
      (*pcVar2)();
    }
    local_80 = *(undefined8 ***)(lVar7 + 0x70);
    uVar13 = FUN_00cbd670(local_88,*(undefined8 *)(param_1 + 0x30),0x192,0x193,0x197,&local_48);
    if (cVar5 != '\0') {
      uVar14 = FUN_00e991d0(0x3ff0000000000000,*param_2);
      local_50 = (undefined8 *)CONCAT62(local_50._2_6_,0x101);
      uVar13 = FUN_00c77f90(&local_48,uVar14,uVar13,&local_60,0);
    }
    puVar9 = (undefined8 *)FUN_00c7aa0c(param_1 + 8,param_2,uVar13);
    local_20 = CONCAT44(local_20._4_4_,local_70);
    if (local_48 == (undefined8 ****)0x0) {
      return puVar9;
    }
    local_28 = puVar8;
    FUN_00ef1b74(&local_48);
    return puVar9;
  }
LAB_00c7b1ec:
  local_60 = (undefined8 ****)&local_80;
  cVar4 = FUN_00c246d0(&local_60,ppppuVar15);
  if (cVar4 != '\0') {
    local_48 = &local_78;
    cVar4 = FUN_00c246d0(&local_48,lVar7);
    if (cVar4 != '\0') {
      FUN_00780f44(param_2 + -6,local_80);
      FUN_00780f44(param_2 + -3,local_78);
      return param_2;
    }
  }
  cVar4 = FUN_00ecdfb0(param_2);
  if ((cVar4 == '\0') || (cVar4 = FUN_00ecdfa4(param_2), cVar4 == '\0')) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    local_40 = &local_78;
    local_48 = ppppuVar15;
    cVar4 = FUN_00c7a838(&local_48,lVar7);
    puVar8 = (undefined8 *)0x0;
    if (cVar4 != '\0') {
      uVar13 = FUN_00e991d0(0x3ff0000000000000,*param_2);
      FUN_00780f44(param_2 + -6,uVar13);
      FUN_00780f44(param_2 + -3,local_78);
      puVar8 = param_2;
    }
  }
  return puVar8;
}

