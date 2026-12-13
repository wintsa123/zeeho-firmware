// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0071eaa8
// address: 0x71eaa8
// body: available
// range: 0x71eaa8-0x71ee3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0071eaa8(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined1 (*pauVar6) [16];
  ulong in_x7;
  byte *pbVar7;
  long *unaff_x23;
  undefined8 *puVar8;
  int unaff_w24;
  ulong unaff_x25;
  int *__s2;
  uint unaff_w27;
  undefined8 uVar9;
  long unaff_x28;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  undefined2 uVar13;
  ulong local_88;
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  long local_60;
  undefined4 local_58;
  undefined1 (*local_50) [16];
  undefined8 local_48;
  undefined1 local_40 [64];
  
  pbVar7 = *(byte **)(param_2 + 0x28);
  __s2 = *(int **)(param_2 + 0x50);
  bVar3 = *pbVar7;
  local_48 = *(undefined8 *)(pbVar7 + 8);
  local_50 = (undefined1 (*) [16])CONCAT71(local_50._1_7_,bVar3);
  if (bVar3 == 0) {
    in_x7 = FUN_00b44b50(&local_50);
    in_x7 = in_x7 & 0xffffffff;
    goto LAB_0071eafc;
  }
  switch(bVar3) {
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
    in_x7 = 1;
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
    in_x7 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    in_x7 = 3;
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
    in_x7 = 4;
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
    in_x7 = 8;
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
    in_x7 = 0x10;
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
    in_x7 = 0x20;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    in_x7 = 0x40;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    in_x7 = 0x80;
    break;
  case 0x17:
    in_x7 = 0x200;
    break;
  case 0x18:
    in_x7 = 0x400;
    break;
  case 0x22:
    in_x7 = 0x100;
    break;
  default:
    goto switchD_0071ed34_default;
  }
LAB_0071eafc:
  local_70 = *pbVar7;
  unaff_w27 = (uint)local_70;
  unaff_x23 = *(long **)(param_2 + 0x20);
  local_68 = *(undefined8 *)(pbVar7 + 8);
  unaff_x28 = *unaff_x23;
  unaff_w24 = (int)*(short *)(unaff_x28 + 0x18);
  if (*(short *)(unaff_x28 + 0x18) == 0x31) {
    pbVar7 = (byte *)0x1;
    auVar12 = FUN_007e7714(param_1,param_2);
    *param_3 = auVar12;
  }
  else {
    pbVar7 = (byte *)0x0;
    unaff_x25 = in_x7;
    if (*(short *)(unaff_x23[5] + 0x18) == 0x31) {
switchD_0071ed34_default:
      iVar2 = *__s2;
      if (-1 < iVar2) {
        iVar4 = memcmp(__s2 + 1,__s2,(long)__s2 + (unaff_x25 * 4 - (long)(__s2 + 1)));
        uVar1 = (uint)(iVar4 == 0 && unaff_w24 == 0x79);
        pbVar7 = (byte *)(ulong)uVar1;
        if (uVar1 != 0) {
          lVar5 = *(long *)(*(long *)(*(long *)(unaff_x28 + 0x20) + 0x28) + 0x50);
          if (*(uint *)(lVar5 + 0x20) < 0x41) {
            iVar4 = (int)*(undefined8 *)(lVar5 + 0x18);
          }
          else {
            iVar4 = (int)**(undefined8 **)(lVar5 + 0x18);
          }
          local_60 = *(long *)(param_2 + 0x40);
          if (local_60 != 0) {
            FUN_00ef4498(&local_60,local_60,2);
            unaff_w27 = (uint)local_70;
          }
          local_58 = *(undefined4 *)(param_2 + 0x3c);
          if (unaff_w27 == 0) {
            auVar10 = FUN_00b45f20();
            uVar9 = auVar10._8_8_;
            local_88 = auVar10._0_8_;
            bVar3 = auVar10[0];
          }
          else {
            bVar3 = FUN_0062d624(&local_70);
            uVar9 = 0;
          }
          puVar8 = *(undefined8 **)(*unaff_x23 + 0x20);
          auVar10 = FUN_007e2ee4(param_1,(long)(iVar2 + iVar4),&local_60,5,0,0,0);
          uVar13 = 0;
          auVar11 = FUN_007e3d8c(param_1,0x76,&local_60,local_88 & 0xffffffffffffff00 | (ulong)bVar3
                                 ,uVar9,*puVar8,puVar8[1]);
          local_50 = (undefined1 (*) [16])local_40;
          local_48 = 0x400000000;
          if (4 < unaff_x25) {
            FUN_00ffe354(&local_50,local_50,unaff_x25,0x10);
          }
          local_48 = CONCAT44(local_48._4_4_,(int)in_x7);
          pauVar6 = local_50;
          if (local_50 + unaff_x25 != local_50) {
            do {
              if (pauVar6 != (undefined1 (*) [16])0x0) {
                *pauVar6 = auVar11;
              }
              pauVar6 = pauVar6 + 1;
            } while (local_50 + unaff_x25 != pauVar6);
            unaff_x25 = in_x7 & 0xffffffff;
          }
          auVar12 = FUN_007e1d48(param_1,0x74,&local_60,CONCAT71(uStack_6f,local_70),local_68,
                                 local_50,unaff_x25,0,auVar10,uVar13);
          *param_3 = auVar12;
          if (local_50 != (undefined1 (*) [16])local_40) {
            free(local_50);
          }
          if (local_60 != 0) {
            FUN_00ef1b74(&local_60);
          }
        }
      }
    }
  }
  return (ulong)pbVar7 & 0xffffffff;
}

