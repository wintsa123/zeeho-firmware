// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e50e38
// address: 0xe50e38
// body: available
// range: 0xe50e38-0xe51377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_00e50e38(undefined8 *param_1,char param_2,int param_3,long param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 ******ppppppuVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******local_80;
  undefined8 *******local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  undefined8 *******local_38;
  undefined1 auStack_30 [16];
  undefined8 *******local_20;
  undefined8 *******local_18;
  undefined1 auStack_10 [16];
  
  iVar1 = param_3 + 1;
  if (param_3 == 6) {
    return '\0';
  }
  local_80 = (undefined8 *******)0x0;
  local_78 = (undefined8 *******)0x0;
  cVar2 = *(char *)(param_1 + 2);
  if (param_2 == '\0') {
LAB_00e50e74:
    if (cVar2 != '>') goto LAB_00e50e7c;
  }
  else {
    if (cVar2 == '0') {
LAB_00e5113c:
      ppppppuVar10 = (undefined8 ******)param_1[-6];
    }
    else {
      if (cVar2 != '\x05') {
        if (cVar2 != '1') goto LAB_00e50e74;
        goto LAB_00e5113c;
      }
      if (*(short *)((long)param_1 + 0x12) == 0x18) {
        uVar6 = *(uint *)((long)param_1 + 0x14);
      }
      else {
        if (*(short *)((long)param_1 + 0x12) != 0x19) goto LAB_00e50e7c;
        uVar6 = *(uint *)((long)param_1 + 0x14);
      }
      ppppppuVar10 = (undefined8 ******)param_1[((ulong)uVar6 & 0xfffffff) * -3];
    }
    if (ppppppuVar10 != (undefined8 ******)0x0) {
      local_80 = (undefined8 *******)ppppppuVar10;
      cVar2 = FUN_00e51378(ppppppuVar10,1,iVar1,param_4);
      return cVar2;
    }
LAB_00e50e7c:
    if (cVar2 != 'P') {
      if (param_2 == '\0') {
        local_20 = &local_80;
        local_18 = &local_78;
        cVar2 = FUN_00e45a6c();
        if ((cVar2 != '\0') && (*(char *)(param_4 + 0x58) != '\0')) {
          if ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0) {
            bVar4 = *(byte *)((long)param_1 + 0x11) >> 2 & 1;
            goto joined_r0x00e51370;
          }
          goto LAB_00e50ec8;
        }
      }
      else {
        local_20 = &local_80;
        local_18 = &local_78;
        cVar2 = FUN_00e459d8(&local_20,param_1);
        if (cVar2 != '\0') {
          cVar3 = FUN_00e51378(local_80,1,iVar1,param_4);
          if (cVar3 != '\0') {
            return cVar2;
          }
          cVar3 = FUN_00e51378(local_78,1,iVar1,param_4);
          if (cVar3 != '\0') {
            return cVar2;
          }
          local_18 = local_78;
          cVar2 = FUN_00c8ac94(&local_20,local_80);
          if (cVar2 == '\0') {
            local_38 = local_80;
            cVar2 = FUN_00c8ac94(&local_40,local_78);
            return cVar2;
          }
          return cVar2;
        }
        local_20 = &local_80;
        local_18 = &local_78;
        bVar4 = FUN_00e45a6c(&local_20,param_1);
joined_r0x00e51370:
        if (bVar4 != 0) {
LAB_00e50ec8:
          pppppppuVar12 = local_78;
          pppppppuVar11 = local_80;
          local_20 = local_78;
          cVar2 = FUN_00e45b00(&local_20,local_80);
          if (cVar2 == '\0') {
            local_38 = pppppppuVar12;
            cVar2 = FUN_00e45b64(&local_40,pppppppuVar11);
            if (cVar2 != '\0') goto LAB_00e50ee8;
          }
          else {
LAB_00e50ee8:
            cVar2 = FUN_00e51378(pppppppuVar12,param_2,iVar1,param_4);
            if (cVar2 != '\0') {
              return '\x01';
            }
            pppppppuVar11 = local_80;
            pppppppuVar12 = local_78;
          }
          local_20 = pppppppuVar11;
          cVar2 = FUN_00e45b00(&local_20,pppppppuVar12);
          if (((cVar2 != '\0') ||
              (local_38 = pppppppuVar11, cVar2 = FUN_00e45b64(&local_40,pppppppuVar12),
              cVar2 != '\0')) &&
             (cVar2 = FUN_00e51378(pppppppuVar11,param_2,iVar1,param_4), cVar2 != '\0')) {
            return '\x01';
          }
          uVar5 = FUN_00f04d88(*param_1);
          FUN_007a22a4(&local_40,uVar5);
          FUN_00e4d288(local_80,&local_40,iVar1,param_4);
          FUN_007a22a4(&local_20,uVar5);
          FUN_00e4d288(local_78,&local_20,iVar1,param_4);
          local_68 = (uint)local_38;
          if ((uint)local_38 < 0x41) {
            local_70 = local_40;
          }
          else {
            FUN_00fd8bd8(&local_70,&local_40);
          }
          FUN_007c4b68(&local_60,&local_70,&local_20);
          FUN_007c4ae8(&local_50,&local_60);
          cVar2 = FUN_007c3f70(&local_50);
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
            operator_delete__(local_70);
          }
          if ((cVar2 != '\0') &&
             (((param_2 != '\0' || (cVar2 = FUN_007c3fb4(auStack_10), cVar2 != '\0')) ||
              (cVar2 = FUN_007c3fb4(auStack_30), cVar2 != '\0')))) {
            FUN_007a2304(&local_20);
            FUN_007a2304(&local_40);
            return '\x01';
          }
          FUN_007a2304(&local_20);
          FUN_007a2304(&local_40);
        }
      }
      bVar4 = *(byte *)(param_1 + 2);
      uVar6 = (uint)bVar4;
      if (bVar4 < 0x18) {
        if (uVar6 != 5) {
          return '\0';
        }
        uVar8 = *(ushort *)((long)param_1 + 0x12);
        uVar9 = (uint)uVar8;
        if (((1 < uVar8 - 0x12) && (1 < (uVar8 - 0x19 & 0xffff))) ||
           ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0)) {
          if ((1 < uVar8 - 0x12) && (1 < (uVar9 - 0x19 & 0xffff))) {
            return '\0';
          }
          uVar9 = (uint)*(byte *)((long)param_1 + 0x11);
          goto LAB_00e51210;
        }
        if (uVar9 == 0x19) goto LAB_00e51230;
        if ((1 < uVar9 - 0x12) && (1 < (uVar8 - 0x19 & 0xffff))) {
          return '\0';
        }
LAB_00e51228:
        if (uVar8 != 0x12) {
          return '\0';
        }
      }
      else {
        if ((1 < uVar6 - 0x2a) && (1 < (uVar6 - 0x31 & 0xff))) {
          return '\0';
        }
        uVar9 = (uint)*(byte *)((long)param_1 + 0x11);
        if (((*(byte *)((long)param_1 + 0x11) >> 1 & 1) == 0) || (uVar6 != 0x31)) {
          if ((1 < uVar6 - 0x2a) && (1 < (uVar6 - 0x31 & 0xff))) {
            return '\0';
          }
LAB_00e51210:
          if ((uVar9 >> 1 & 1) == 0) {
            return '\0';
          }
          if (uVar6 != 0x2a) {
            if (bVar4 != 5) {
              return '\0';
            }
            uVar8 = *(ushort *)((long)param_1 + 0x12);
            goto LAB_00e51228;
          }
        }
      }
LAB_00e51230:
      uVar7 = FUN_00e40e70(param_1);
      goto LAB_00e51080;
    }
    cVar2 = FUN_00e51378(param_1[-6],param_2,iVar1,param_4);
    if (cVar2 == '\0') {
      return '\0';
    }
  }
  uVar7 = param_1[-3];
LAB_00e51080:
  cVar2 = FUN_00e51378(uVar7,param_2,iVar1,param_4);
  return cVar2;
}

