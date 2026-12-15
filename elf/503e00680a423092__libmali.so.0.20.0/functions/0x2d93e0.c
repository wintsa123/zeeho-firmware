// 功能：功能未能确认；可见将 param_10 写入 lVar8 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_002d93e0
// address: 0x2d93e0
// body: available
// range: 0x2d93e0-0x2d9c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002d93e0(long param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,ulong param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,long param_11,int param_12,undefined8 param_13,byte *param_14)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined4 local_60;
  byte *local_40;
  uint local_38;
  byte local_19;
  undefined1 auStack_18 [24];
  
  local_19 = 0;
  iVar5 = *(int *)(param_1 + 0x38);
  local_60 = (undefined4)param_9;
  if (param_11 == 0) {
    uVar6 = 0;
    if (param_12 != 2) goto LAB_002d9470;
LAB_002d96a0:
    if (iVar5 == 7) {
      if (param_5 / 6 != 0) {
        local_38 = 0;
        do {
          uVar10 = 0;
          lVar11 = param_11;
          do {
            local_40 = &local_19;
            iVar5 = uVar10 + (param_2 + local_38 * *(byte *)(param_1 + 0x5a0)) *
                             (uint)*(byte *)(param_1 + 0x5a1);
            uVar10 = uVar10 + 1;
            param_11 = lVar11 + (uVar6 & 0xffffffff);
            cVar3 = FUN_002d78e0(param_1,iVar5,0,0,0,param_3,param_4,1,param_6,param_7,param_8,
                                 param_9,param_10,lVar11,param_12,param_13,local_40);
            *param_14 = *param_14 | local_19;
            if (5 < uVar10) break;
            lVar11 = param_11;
          } while (cVar3 != '\0');
          local_38 = local_38 + 1;
          if (local_38 == param_5 / 6) goto LAB_002d9b48;
          if (cVar3 == '\0') {
            return '\0';
          }
        } while( true );
      }
LAB_002d9c70:
      param_5 = 0;
      uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
      if (uVar10 == 0) {
        return '\x01';
      }
LAB_002d9868:
      do {
        uVar9 = 1;
        do {
          local_19 = 0;
          lVar11 = *(long *)(param_1 + 0x20);
          uVar2 = (uVar9 + (param_2 + param_5 * *(byte *)(param_1 + 0x5a0)) *
                           (uint)*(byte *)(param_1 + 0x5a1)) - 1;
          lVar12 = *(long *)(param_1 + 0x18);
          if ((uVar10 * *(byte *)(param_1 + 0x5a0) * (uint)*(byte *)(param_1 + 0x5a1) <= uVar2) ||
             (lVar7 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar2 * 8), lVar7 == 0)) {
            lVar7 = FUN_002d1300(param_1,uVar2);
          }
          if ((uVar2 < (uint)*(ushort *)(lVar11 + 0x76) * (uint)*(byte *)(lVar11 + 0x74) *
                       (uint)*(byte *)(lVar11 + 0x75)) &&
             (lVar8 = *(long *)(*(long *)(lVar11 + 0x78) + (ulong)uVar2 * 8), lVar8 != 0)) {
            if (lVar8 != 0) goto LAB_002d98f8;
LAB_002d9ad4:
            FUN_002b8d80(lVar12,6,1);
LAB_002d9ae4:
            *param_14 = *param_14 | local_19;
            return '\0';
          }
          lVar8 = FUN_002cdaa0(lVar11,uVar2,*(undefined8 *)(lVar12 + 0x28));
          local_19 = 1;
          if (lVar8 == 0) goto LAB_002d9ad4;
LAB_002d98f8:
          if (lVar7 == 0) goto LAB_002d9ad4;
          FUN_002bd580(lVar8,0);
          if ((*(uint *)(param_1 + 0x3c) >> 0x11 & 1) != 0) {
            if ((*(uint *)(param_1 + 0x3c) >> 7 & 1) == 0) {
              FUN_002d4760(param_1);
              local_19 = 1;
            }
            else {
              iVar5 = FUN_002d4180(param_1,&local_19,1,uVar2);
              if (iVar5 != 0) {
                FUN_002b8dc0(lVar12,iVar5);
                goto LAB_002d9ae4;
              }
            }
          }
          *(undefined4 *)(lVar8 + 0x10) = local_60;
          *(undefined8 *)(lVar8 + 0x18) = param_10;
          FUN_002bd340(lVar8,0);
          *(undefined4 *)(lVar8 + 0x20) = 0;
          *(undefined2 *)(lVar8 + 0x24) = 0;
          *(undefined2 *)(lVar8 + 0x26) = 0;
          *(undefined2 *)(lVar8 + 0x28) = 0;
          FUN_002bd3e0(lVar8,0);
          cVar3 = FUN_002d11a0(lVar7,lVar8);
          cVar4 = FUN_002d11e0(param_1,uVar2);
          if (cVar4 == '\0') {
            if (cVar3 != '\0') goto LAB_002d9b18;
          }
          else {
            FUN_002d2b60(param_1,cVar3);
LAB_002d9b18:
            local_19 = 1;
          }
          *param_14 = *param_14 | local_19;
          uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
          bVar1 = uVar9 < 6;
          uVar9 = uVar9 + 1;
        } while (bVar1);
        param_5 = param_5 + 1;
        if (uVar10 <= param_5) {
          return '\x01';
        }
      } while( true );
    }
    if (param_5 != 0) {
      uVar10 = 0;
      do {
        iVar5 = uVar10 * *(byte *)(param_1 + 0x5a0);
        uVar10 = uVar10 + 1;
        cVar3 = FUN_002d78e0(param_1,(param_2 + iVar5) * (uint)*(byte *)(param_1 + 0x5a1),0,0,0,
                             param_3,param_4,1,param_6,param_7,param_8,param_9,param_10,param_11,
                             param_12,param_13,&local_19);
        *param_14 = *param_14 | local_19;
        if (param_5 <= uVar10) break;
        param_11 = param_11 + (uVar6 & 0xffffffff);
      } while (cVar3 != '\0');
LAB_002d976c:
      uVar9 = (uint)*(ushort *)(param_1 + 0x5a2);
      if (uVar9 <= uVar10) {
        return cVar3;
      }
      if (cVar3 == '\0') {
        return '\0';
      }
      goto LAB_002d9490;
    }
  }
  else {
    FUN_002ba060(*(undefined8 *)(param_1 + 0x18),auStack_18);
    uVar6 = FUN_002bae40(*(undefined8 *)(param_1 + 0x18),param_7 & 0xffffffff,auStack_18);
    if (param_12 == 2) goto LAB_002d96a0;
LAB_002d9470:
    if (param_12 == 1) {
      if (iVar5 != 7) {
        if (param_5 == 0) goto LAB_002d9484;
        uVar10 = 0;
        do {
          local_40 = &local_19;
          iVar5 = uVar10 * *(byte *)(param_1 + 0x5a0);
          uVar10 = uVar10 + 1;
          cVar3 = FUN_002d78e0(param_1,(param_2 + iVar5) * (uint)*(byte *)(param_1 + 0x5a1),0,0,0,
                               param_3,param_4,1,param_6,param_7,param_8,param_9,param_10,param_11,1
                               ,param_13,local_40);
          *param_14 = *param_14 | local_19;
          *(ulong *)(param_11 + 8) = *(long *)(param_11 + 8) + (uVar6 & 0xffffffff);
          if (param_5 <= uVar10) break;
        } while (cVar3 != '\0');
        goto LAB_002d976c;
      }
      if (param_5 / 6 != 0) {
        local_38 = 0;
        do {
          uVar10 = 0;
          do {
            iVar5 = uVar10 + (param_2 + local_38 * *(byte *)(param_1 + 0x5a0)) *
                             (uint)*(byte *)(param_1 + 0x5a1);
            uVar10 = uVar10 + 1;
            cVar3 = FUN_002d78e0(param_1,iVar5,0,0,0,param_3,param_4,1,param_6,param_7,param_8,
                                 param_9,param_10,param_11,1,param_13,&local_19);
            *param_14 = *param_14 | local_19;
            *(ulong *)(param_11 + 8) = *(long *)(param_11 + 8) + (uVar6 & 0xffffffff);
            if (5 < uVar10) break;
          } while (cVar3 != '\0');
          local_38 = local_38 + 1;
          if (local_38 == param_5 / 6) goto LAB_002d9b48;
          if (cVar3 == '\0') {
            return '\0';
          }
        } while( true );
      }
      goto LAB_002d9c70;
    }
    if (iVar5 == 7) {
      uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
      param_5 = 0;
      if (*(ushort *)(param_1 + 0x5a2) == 0) {
        return '\x01';
      }
      goto LAB_002d9868;
    }
  }
LAB_002d9484:
  uVar9 = (uint)*(ushort *)(param_1 + 0x5a2);
  uVar10 = 0;
  if (*(ushort *)(param_1 + 0x5a2) == 0) {
    return '\x01';
  }
LAB_002d9490:
  while( true ) {
    local_19 = 0;
    lVar11 = *(long *)(param_1 + 0x20);
    uVar2 = (param_2 + uVar10 * *(byte *)(param_1 + 0x5a0)) * (uint)*(byte *)(param_1 + 0x5a1);
    lVar12 = *(long *)(param_1 + 0x18);
    if ((uVar2 < uVar9 * *(byte *)(param_1 + 0x5a0) * (uint)*(byte *)(param_1 + 0x5a1)) &&
       (lVar7 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar2 * 8), lVar7 != 0)) break;
    lVar7 = FUN_002d1300(param_1,uVar2);
    if (uVar2 < (uint)*(ushort *)(lVar11 + 0x76) * (uint)*(byte *)(lVar11 + 0x74) *
                (uint)*(byte *)(lVar11 + 0x75)) goto LAB_002d9610;
LAB_002d94f4:
    lVar8 = FUN_002cdaa0(lVar11,uVar2,*(undefined8 *)(lVar12 + 0x28));
    local_19 = 1;
    if (lVar8 == 0) goto LAB_002d9620;
LAB_002d9514:
    if (lVar7 == 0) goto LAB_002d9620;
    FUN_002bd580(lVar8,0);
    if ((*(uint *)(param_1 + 0x3c) >> 0x11 & 1) != 0) {
      if ((*(uint *)(param_1 + 0x3c) >> 7 & 1) == 0) {
        FUN_002d4760(param_1);
        local_19 = 1;
      }
      else {
        iVar5 = FUN_002d4180(param_1,&local_19,1,uVar2);
        if (iVar5 != 0) {
          FUN_002b8dc0(lVar12,iVar5);
          goto LAB_002d9630;
        }
      }
    }
    *(undefined4 *)(lVar8 + 0x10) = local_60;
    *(undefined8 *)(lVar8 + 0x18) = param_10;
    FUN_002bd340(lVar8,0);
    *(undefined4 *)(lVar8 + 0x20) = 0;
    *(undefined2 *)(lVar8 + 0x24) = 0;
    *(undefined2 *)(lVar8 + 0x26) = 0;
    *(undefined2 *)(lVar8 + 0x28) = 0;
    FUN_002bd3e0(lVar8,0);
    cVar3 = FUN_002d11a0(lVar7,lVar8);
    cVar4 = FUN_002d11e0(param_1,uVar2);
    if (cVar4 == '\0') {
      if (cVar3 != '\0') goto LAB_002d9670;
    }
    else {
      FUN_002d2b60(param_1,cVar3);
LAB_002d9670:
      local_19 = 1;
    }
    uVar10 = uVar10 + 1;
    *param_14 = *param_14 | local_19;
    uVar9 = (uint)*(ushort *)(param_1 + 0x5a2);
    if (uVar9 <= uVar10) {
      return '\x01';
    }
  }
  if ((uint)*(ushort *)(lVar11 + 0x76) * (uint)*(byte *)(lVar11 + 0x74) *
      (uint)*(byte *)(lVar11 + 0x75) <= uVar2) goto LAB_002d94f4;
LAB_002d9610:
  lVar8 = *(long *)(*(long *)(lVar11 + 0x78) + (ulong)uVar2 * 8);
  if (lVar8 == 0) goto LAB_002d94f4;
  if (lVar8 != 0) goto LAB_002d9514;
LAB_002d9620:
  FUN_002b8d80(lVar12,6,1);
LAB_002d9630:
  *param_14 = *param_14 | local_19;
  return '\0';
LAB_002d9b48:
  param_5 = param_5 / 6;
  uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
  if (uVar10 <= param_5) {
    return cVar3;
  }
  if (cVar3 == '\0') {
    return '\0';
  }
  goto LAB_002d9868;
}

