// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0087134c
// address: 0x87134c
// body: available
// range: 0x87134c-0x87188f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087134c(long param_1,long param_2,undefined8 param_3,char param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined8 extraout_x1;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined4 local_128;
  undefined4 local_124;
  byte local_100;
  undefined7 uStack_ff;
  undefined8 local_f8;
  byte local_f0;
  undefined7 uStack_ef;
  undefined8 local_e8;
  long local_e0;
  undefined4 local_d8;
  long local_d0;
  undefined4 local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 auStack_80 [128];
  
  sVar1 = *(short *)(param_1 + 0x18);
  lVar4 = **(long **)(param_1 + 0x20);
  lVar7 = (*(long **)(param_1 + 0x20))[1];
  local_100 = **(byte **)(param_1 + 0x28);
  uVar5 = (uint)local_100;
  local_f8 = *(undefined8 *)(*(byte **)(param_1 + 0x28) + 8);
  if ((*(short *)(lVar4 + 0x18) == 10) || (*(short *)(lVar4 + 0x18) == 0x21)) {
    local_90._0_8_ = *(long *)(param_1 + 0x40);
    if (local_90._0_8_ != 0) {
      FUN_00ef4498(local_90,local_90._0_8_,2);
    }
    local_90._8_4_ = *(undefined4 *)(param_1 + 0x3c);
    auVar9 = FUN_007df47c(param_3,sVar1,local_90,CONCAT71(uStack_ff,local_100),local_f8,lVar4,lVar7,
                          0);
    if (local_90._0_8_ == 0) {
      return auVar9;
    }
    FUN_00ef1b74(local_90);
    return auVar9;
  }
  local_e8 = local_f8;
  if (local_100 == 0) {
    cVar2 = FUN_00b44b3c(&local_100);
    if (cVar2 == '\0') {
      local_f0 = 0;
    }
    else {
      local_f0 = FUN_00b45f20(&local_100);
      uVar5 = (uint)local_f0;
      local_e8 = extraout_x1;
      if (local_100 != 0) goto LAB_008713cc;
    }
    cVar2 = FUN_00b44b3c(&local_100);
    if (cVar2 == '\0') goto LAB_008716c4;
  }
  else {
    if ((byte)(local_100 - 0xe) < 0x69) {
      switch(local_100) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        uVar5 = 3;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        uVar5 = 4;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        uVar5 = 5;
        break;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        uVar5 = 6;
        break;
      case 0x3b:
        uVar5 = 7;
        break;
      default:
        uVar5 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar5 = 8;
        break;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        uVar5 = 9;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        uVar5 = 10;
      }
      local_f0 = (byte)uVar5;
      local_e8 = 0;
    }
    else {
      local_f0 = local_100;
    }
LAB_008713cc:
    if (0x68 < (byte)(local_100 - 0xe)) goto LAB_008716c4;
  }
  if (((param_4 == '\0') ||
      ((uVar5 != 0 && (*(long *)(param_2 + (long)(int)uVar5 * 8 + 0x70) != 0)))) &&
     (cVar2 = FUN_007c6534(lVar4), cVar2 != '\0')) {
    if (local_f0 == 0) {
      local_128 = FUN_00b44b5c(&local_f0);
    }
    else {
      local_128 = FUN_005c814c(&local_f0);
    }
    local_a0._8_8_ = *(undefined8 *)(*(undefined1 **)(lVar4 + 0x28) + 8);
    local_a0[0] = **(undefined1 **)(lVar4 + 0x28);
    local_90 = FUN_0062f260(local_a0);
    if (local_90[0] == '\0') {
      local_124 = FUN_00b44b5c(local_90);
    }
    else {
      local_124 = FUN_005c814c(local_90);
    }
    local_90._0_8_ = auStack_80;
    local_90._8_8_ = 0x800000000;
    iVar3 = FUN_0062f3e0(&local_100);
    local_e0 = *(long *)(param_1 + 0x40);
    if (local_e0 != 0) {
      FUN_00ef4498(&local_e0,local_e0,2);
    }
    local_d8 = *(undefined4 *)(param_1 + 0x3c);
    if (iVar3 != 0) {
      lVar7 = 0;
      lVar6 = (ulong)(iVar3 - 1) * 0x28 + 0x28;
      do {
        while( true ) {
          lVar8 = *(long *)(*(long *)(lVar4 + 0x20) + lVar7);
          if (*(short *)(lVar8 + 0x18) != 0x31) break;
          if ((sVar1 - 0x9dU & 0xfff7) == 0) {
            auVar9 = FUN_007e2ee4(param_3,0,&local_e0,CONCAT71(uStack_ef,local_f0),local_e8,0,0);
          }
          else {
            local_a0._0_8_ = 0;
            local_a0._8_8_ = local_a0._8_8_ & 0xffffffff00000000;
            auVar10 = FUN_007d7788(param_3,0x31,local_a0,CONCAT71(uStack_ef,local_f0),local_e8);
            if (local_a0._0_8_ != 0) {
              FUN_00ef1b74(local_a0);
            }
            local_a0._8_4_ = auVar10._8_4_;
            auVar9._8_8_ = local_a0._8_8_;
            auVar9._0_8_ = auVar10._0_8_;
          }
          local_a0 = auVar9;
          if ((uint)local_90._12_4_ <= (uint)local_90._8_4_) {
            FUN_00ffe354(local_90,auStack_80,0,0x10);
          }
          *(undefined1 (*) [16])(local_90._0_8_ + (ulong)(uint)local_90._8_4_ * 0x10) = local_a0;
          local_90._8_4_ = local_90._8_4_ + 1;
LAB_00871540:
          lVar7 = lVar7 + 0x28;
          if (lVar7 == lVar6) goto LAB_00871648;
        }
        local_d0 = *(long *)(lVar8 + 0x40);
        if (local_d0 != 0) {
          FUN_00ef4498(&local_d0,local_d0,2);
        }
        local_c8 = *(undefined4 *)(lVar8 + 0x3c);
        FUN_00fda678(&local_c0,*(long *)(lVar8 + 0x50) + 0x18,local_124);
        if ((sVar1 - 0x9cU & 0xfff7) == 0) {
          FUN_00fda408(&local_c0);
        }
        else {
          FUN_00fda5a0(&local_b0,&local_c0,local_128);
        }
        auVar9 = FUN_007e2c9c(param_3,&local_b0,&local_d0,CONCAT71(uStack_ef,local_f0),local_e8,0,0)
        ;
        local_a0 = auVar9;
        if ((uint)local_90._12_4_ <= (uint)local_90._8_4_) {
          FUN_00ffe354(local_90,auStack_80,0,0x10);
        }
        *(undefined1 (*) [16])(local_90._0_8_ + (ulong)(uint)local_90._8_4_ * 0x10) = local_a0;
        local_90._8_4_ = local_90._8_4_ + 1;
        if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
          operator_delete__(local_b0);
        }
        if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
          operator_delete__(local_c0);
        }
        if (local_d0 == 0) goto LAB_00871540;
        lVar7 = lVar7 + 0x28;
        FUN_00ef1b74(&local_d0);
      } while (lVar7 != lVar6);
    }
LAB_00871648:
    auVar9 = FUN_007e1d48(param_3,0x74,&local_e0,CONCAT71(uStack_ff,local_100),local_f8,
                          local_90._0_8_,local_90._8_8_ & 0xffffffff,0);
    if (local_e0 != 0) {
      FUN_00ef1b74(&local_e0);
    }
    if ((undefined1 *)local_90._0_8_ == auStack_80) {
      return auVar9;
    }
    free((void *)local_90._0_8_);
    return auVar9;
  }
LAB_008716c4:
  return ZEXT816(0);
}

