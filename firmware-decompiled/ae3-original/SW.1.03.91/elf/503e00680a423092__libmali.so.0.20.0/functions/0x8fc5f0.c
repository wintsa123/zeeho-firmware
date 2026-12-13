// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_008fc5f0
// address: 0x8fc5f0
// body: available
// range: 0x8fc5f0-0x8fcc83 inclusive
// range: 0x8fcce4-0x8fcd7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_008fc5f0(long *param_1,long param_2,uint param_3)

{
  long *plVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  long *plVar12;
  long lVar13;
  code *pcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  uint local_570;
  undefined8 local_550;
  long local_548;
  ulong local_540;
  uint local_52c;
  byte local_4e0;
  undefined7 uStack_4df;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  long local_4c0;
  undefined4 local_4b8;
  long local_4b0;
  ulong local_4a8;
  char local_4a0 [8];
  ulong local_498;
  ulong local_490;
  undefined8 local_488;
  undefined1 local_480;
  undefined8 local_478;
  undefined1 local_470 [16];
  undefined1 auStack_460 [64];
  undefined1 *local_420;
  uint local_418;
  uint local_414;
  undefined1 auStack_410 [512];
  undefined1 *local_210;
  uint local_208;
  uint local_204;
  undefined1 auStack_200 [512];
  
  local_4e0 = *(byte *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10);
  local_4d8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10 + 8);
  if (local_4e0 == 0) {
    auVar15 = FUN_00b45f20(&local_4e0);
    uVar10 = (uint)local_4e0;
    uVar8 = auVar15._0_8_ & 0xff;
    local_570 = (uint)auVar15[0];
    if (local_4e0 != 0) goto LAB_008fcc48;
    local_52c = FUN_00b44b50(&local_4e0);
  }
  else {
    uVar10 = (uint)local_4e0;
    uVar8 = (ulong)(uVar10 - 0xe);
    if (uVar10 - 0xe < 0x69) goto switchD_008fcc80_default;
    uVar8 = 9;
    local_570 = 9;
    auVar15 = ZEXT816(0);
LAB_008fcc48:
    switch(uVar10) {
    case 0xe:
    case 0x19:
    case 0x23:
    case 0x2c:
    case 0x34:
    case 0x3b:
    case 0x3c:
    case 0x42:
    case 0x48:
    case 0x4e:
    case 0x54:
    case 0x5f:
    case 0x65:
    case 0x6e:
    case 0x73:
      local_52c = 1;
      break;
    case 0xf:
    case 0x1a:
    case 0x24:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x43:
    case 0x49:
    case 0x4f:
    case 0x55:
    case 0x5a:
    case 0x60:
    case 0x66:
    case 0x6b:
    case 0x6f:
    case 0x74:
      local_52c = 2;
      break;
    case 0x10:
    case 0x1b:
    case 0x25:
    case 0x2e:
    case 0x36:
    case 0x5b:
    case 0x61:
    case 0x67:
      local_52c = 3;
      break;
    case 0x11:
    case 0x1c:
    case 0x26:
    case 0x2f:
    case 0x37:
    case 0x3e:
    case 0x44:
    case 0x4a:
    case 0x50:
    case 0x56:
    case 0x5c:
    case 0x62:
    case 0x68:
    case 0x6c:
    case 0x70:
    case 0x75:
      local_52c = 4;
      break;
    case 0x12:
    case 0x1d:
    case 0x27:
    case 0x30:
    case 0x38:
    case 0x3f:
    case 0x45:
    case 0x4b:
    case 0x51:
    case 0x57:
    case 0x5d:
    case 99:
    case 0x69:
    case 0x6d:
    case 0x71:
    case 0x76:
      local_52c = 8;
      break;
    case 0x13:
    case 0x1e:
    case 0x28:
    case 0x31:
    case 0x39:
    case 0x40:
    case 0x46:
    case 0x4c:
    case 0x52:
    case 0x58:
    case 0x5e:
    case 100:
    case 0x6a:
    case 0x72:
      local_52c = 0x10;
      break;
    case 0x14:
    case 0x1f:
    case 0x29:
    case 0x32:
    case 0x3a:
    case 0x41:
    case 0x47:
    case 0x4d:
    case 0x53:
    case 0x59:
      local_52c = 0x20;
      break;
    case 0x15:
    case 0x20:
    case 0x2a:
    case 0x33:
      local_52c = 0x40;
      break;
    case 0x16:
    case 0x21:
    case 0x2b:
      local_52c = 0x80;
      break;
    case 0x17:
      local_52c = 0x200;
      break;
    case 0x18:
      local_52c = 0x400;
      break;
    case 0x22:
      local_52c = 0x100;
      break;
    default:
switchD_008fcc80_default:
                    /* WARNING: Could not recover jumptable at 0x008fcc68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar15 = (*(code *)((long)(char)(&DAT_0128acf0)[uVar8] * 4 + 0x8fcc6c))();
      return auVar15;
    }
  }
  local_550 = auVar15._8_8_;
  lVar13 = *param_1;
  plVar12 = *(long **)(lVar13 + 0x10);
  uVar8 = auVar15._0_8_ & 0xffffffffffffff00 | (ulong)local_570;
  local_480 = 1;
  local_488 = local_550;
  local_478 = 0;
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_4d0 = **(undefined8 **)(param_2 + 0x20);
  uStack_4c8 = (*(undefined8 **)(param_2 + 0x20))[1];
  local_4c0 = *(long *)(param_2 + 0x40);
  local_490 = uVar8;
  if (local_4c0 != 0) {
    FUN_00ef4498(&local_4c0,local_4c0,2);
    lVar13 = *param_1;
  }
  local_4b8 = *(undefined4 *)(param_2 + 0x3c);
  local_414 = 0x20;
  local_420 = auStack_410;
  local_204 = 0x20;
  local_210 = auStack_200;
  local_418 = 0;
  local_208 = 0;
  if (local_52c != 0) {
    local_548 = 0;
    do {
      local_470._8_8_ = 0x400000000;
      pcVar14 = *(code **)(*plVar12 + 0x30);
      local_470._0_8_ = auStack_460;
      uVar6 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
      if (pcVar14 == FUN_0062c514) {
        iVar5 = FUN_00e9f3a8(uVar6,0);
        uVar10 = iVar5 * 8;
        if (uVar10 == 0x10) {
          uVar9 = 4;
        }
        else if (uVar10 < 0x11) {
          uVar9 = 2;
          if ((uVar10 != 1) && (uVar9 = 3, uVar10 != 8)) {
LAB_008fc7e0:
            uVar9 = 0;
          }
        }
        else if (uVar10 == 0x40) {
          uVar9 = 6;
        }
        else {
          uVar9 = 7;
          if ((uVar10 != 0x80) && (uVar9 = 5, uVar10 != 0x20)) goto LAB_008fc7e0;
        }
      }
      else {
        bVar4 = (*pcVar14)(plVar12,uVar6);
        uVar9 = (ulong)bVar4;
      }
      local_540 = local_540 & 0xffffffffffffff00 | uVar9;
      FUN_007e2ee4(lVar13,local_548,&local_4c0,local_540,0,0,0);
      if ((uint)local_470._12_4_ <= (uint)local_470._8_4_) {
        FUN_00ffe354(local_470,auStack_460,0,0x10);
      }
      *(undefined8 *)(local_470._0_8_ + (ulong)(uint)local_470._8_4_ * 0x10) = local_4d0;
      ((undefined8 *)(local_470._0_8_ + (ulong)(uint)local_470._8_4_ * 0x10))[1] = uStack_4c8;
      uVar10 = local_470._8_4_ + 1;
      local_470._8_4_ = uVar10;
      if (uVar2 < 2) {
        uVar9 = (ulong)uVar10;
      }
      else {
        lVar13 = 0x28;
        do {
          uVar9 = (ulong)uVar10;
          plVar1 = (long *)(*(long *)(param_2 + 0x20) + lVar13);
          local_4b0 = *plVar1;
          local_4a8 = plVar1[1];
          lVar7 = (local_4a8 & 0xffffffff) * 0x10;
          cVar3 = *(char *)(*(long *)(local_4b0 + 0x28) + lVar7);
          local_4a0[0] = cVar3;
          local_498 = *(ulong *)(*(long *)(local_4b0 + 0x28) + lVar7 + 8);
          if (cVar3 == '\0') {
            cVar3 = FUN_00b44b3c(local_4a0);
            if (cVar3 == '\0') goto LAB_008fc8cc;
LAB_008fc91c:
            uVar8 = uVar8 & 0xffffffffffffff00 | (ulong)local_570;
            auVar16 = FUN_007e3d8c(*param_1,0x76,&local_4c0,uVar8,local_550,local_4b0,local_4a8);
            local_4b0 = auVar16._0_8_;
            uVar9 = local_470._8_8_ & 0xffffffff;
            local_4a8 = CONCAT44(local_4a8._4_4_,auVar16._8_4_);
            if ((uint)local_470._12_4_ <= (uint)local_470._8_4_) {
LAB_008fc980:
              FUN_00ffe354(local_470,auStack_460,0,0x10);
              uVar9 = local_470._8_8_ & 0xffffffff;
            }
          }
          else {
            if ((byte)(cVar3 - 0xeU) < 0x69) goto LAB_008fc91c;
LAB_008fc8cc:
            if ((uint)local_470._12_4_ <= uVar10) goto LAB_008fc980;
          }
          lVar13 = lVar13 + 0x28;
          *(long *)(local_470._0_8_ + uVar9 * 0x10) = local_4b0;
          ((long *)(local_470._0_8_ + uVar9 * 0x10))[1] = local_4a8;
          uVar9 = (local_470._8_8_ & 0xffffffff) + 1;
          uVar10 = (uint)uVar9;
          local_470._8_4_ = uVar10;
        } while (lVar13 != (ulong)(uVar2 - 2) * 0x28 + 0x50);
        uVar9 = uVar9 & 0xffffffff;
      }
      uVar6 = FUN_007e82f4(*param_1,*(undefined2 *)(param_2 + 0x18),&local_4c0,&local_490,2,
                           local_470._0_8_,uVar9);
      local_498 = local_498 & 0xffffffff00000000;
      local_4a0 = (char  [8])uVar6;
      if (local_414 <= local_418) {
        FUN_00ffe354(&local_420,auStack_410,0);
      }
      uVar9 = local_498;
      local_498 = CONCAT44(local_498._4_4_,1);
      *(char (*) [8])(local_420 + (ulong)local_418 * 0x10) = local_4a0;
      *(ulong *)((long)(local_420 + (ulong)local_418 * 0x10) + 8) = uVar9;
      local_418 = local_418 + 1;
      local_4a0 = (char  [8])uVar6;
      if (local_204 <= local_208) {
        FUN_00ffe354(&local_210,auStack_200,0);
      }
      *(char (*) [8])(local_210 + (ulong)local_208 * 0x10) = local_4a0;
      *(ulong *)((long)(local_210 + (ulong)local_208 * 0x10) + 8) = local_498;
      local_208 = local_208 + 1;
      if ((undefined1 *)local_470._0_8_ != auStack_460) {
        free((void *)local_470._0_8_);
      }
      local_548 = local_548 + 1;
      if (local_52c <= (uint)local_548) goto LAB_008fcb0c;
      lVar13 = *param_1;
    } while( true );
  }
LAB_008fcb18:
  auVar16 = FUN_007e1d48(lVar13,0x74,&local_4c0,CONCAT71(uStack_4df,local_4e0),local_4d8,local_420,
                         local_418,0);
  local_4a0 = auVar16._0_8_;
  local_498 = CONCAT44(local_498._4_4_,auVar16._8_4_);
  local_470 = FUN_007e1d48(*param_1,2,&local_4c0,1,0,local_210,local_208,0);
  FUN_008fc118(param_1,param_2,0,local_4a0,local_498);
  FUN_008fc118(param_1,param_2,1,local_470._0_8_,local_470._8_8_);
  pauVar11 = (undefined1 (*) [16])local_4a0;
  if (param_3 != 0) {
    pauVar11 = &local_470;
  }
  auVar15 = *pauVar11;
  if (local_210 != auStack_200) {
    free(local_210);
  }
  if (local_420 != auStack_410) {
    free(local_420);
  }
  if (local_4c0 != 0) {
    FUN_00ef1b74(&local_4c0);
  }
  return auVar15;
LAB_008fcb0c:
  lVar13 = *param_1;
  goto LAB_008fcb18;
}

