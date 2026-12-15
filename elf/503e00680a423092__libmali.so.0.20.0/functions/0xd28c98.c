// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d28c98
// address: 0xd28c98
// body: available
// range: 0xd28c98-0xd291af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d28c98(long param_1,long *param_2,int param_3,long param_4)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  char acStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar3 = FUN_00e784cc(param_2 + 7,0xffffffff,0x35);
  if ((cVar3 != '\0') || (cVar3 = FUN_00ed17cc(param_2,0x35), cVar3 != '\0'))
  goto switchD_00d28d50_caseD_46;
  bVar1 = *(byte *)(param_2 + 2);
  if ((bVar1 < 0x18) || (param_2 == (long *)0x0)) {
    if ((bVar1 == 5) && (param_2 != (long *)0x0)) {
      uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
      goto LAB_00d28d18;
    }
  }
  else {
    uVar5 = bVar1 - 0x18;
LAB_00d28d18:
    if (uVar5 == 0x35) {
LAB_00d28d80:
      local_58 = *(undefined4 *)(param_4 + 0x28);
      uVar7 = *(undefined8 *)(param_4 + 0x20);
      uVar4 = FUN_00ecdfec(param_2);
      *(undefined4 *)(param_4 + 0x28) = uVar4;
      if (0x162 < param_3) {
        if (param_3 < 0x194) {
          if ((0x191 < param_3) || (param_3 == 0x166)) goto LAB_00d28e54;
        }
        else if (param_3 == 0x197) {
LAB_00d28e54:
          local_18[0] = acStack_68;
          if ((*(long *)(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 8) !=
               0) && (*(long *)(*(long *)(param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                  0xfffffff) * -3] + 8) + 8) == 0)) {
            cVar3 = FUN_00c246d0(local_18);
            if (cVar3 != '\0') {
              lVar6 = param_2[-3];
              if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\0')) {
                local_20 = 1;
                local_1f = 1;
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0xd29140);
                (*pcVar2)();
              }
              local_20 = 1;
              local_1f = 1;
              lVar6 = FUN_00d1eddc(param_4,*(undefined8 *)(lVar6 + 0x18),lVar6,acStack_68,1,
                                   auStack_30);
              local_38 = 1;
              local_37 = 1;
              if (*(byte *)(lVar6 + 0x10) < 0x11) {
                lVar6 = FUN_00e9b234();
              }
              else {
                local_8 = 1;
                local_7 = 1;
                lVar6 = FUN_00ed4170(lVar6,local_18,0);
                uVar4 = *(undefined4 *)(param_4 + 0x28);
                if (*(long *)(param_4 + 0x20) != 0) {
                  FUN_00efbf54(lVar6,3);
                }
                FUN_00ecdf6c(lVar6,uVar4);
                FUN_00d1e364(lVar6,auStack_48,*(undefined8 *)(param_4 + 8),
                             *(undefined8 *)(param_4 + 0x10));
                FUN_003b8320(param_4,lVar6);
              }
              goto LAB_00d28e9c;
            }
          }
        }
        goto LAB_00d28e98;
      }
      if (0x160 < param_3) goto LAB_00d28e54;
      if ((param_3 < 0xa5) || ((0xa6 < param_3 && (param_3 != 0xaa)))) {
LAB_00d28e98:
        lVar6 = 0;
      }
      else {
        local_18[0] = acStack_68;
        cVar3 = FUN_00c246d0(local_18,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                              -3]);
        if (cVar3 == '\0') goto LAB_00d28e98;
        lVar6 = param_2[-3];
        if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\0')) {
          local_18[0] = "cos";
          local_7 = 1;
          local_8 = 3;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd28ef4);
          (*pcVar2)();
        }
        local_7 = 1;
        local_18[0] = "cos";
        local_8 = 3;
        lVar6 = FUN_00d1eddc(param_4,*(undefined8 *)(lVar6 + 0x18),lVar6,acStack_68,1,local_18);
      }
LAB_00d28e9c:
      *(undefined8 *)(param_4 + 0x20) = uVar7;
      *(undefined4 *)(param_4 + 0x28) = local_58;
      if (lVar6 != 0) {
        return lVar6;
      }
    }
    else if ((uVar5 < 0x35) || (2 < uVar5 - 0x3c)) {
      cVar3 = *(char *)(*param_2 + 8);
      if (cVar3 == '\x10') {
        cVar3 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
      }
      if ((byte)(cVar3 - 1U) < 6) goto LAB_00d28d80;
    }
  }
  switch(param_3) {
  case 0x44:
  case 0x45:
  case 0x6a:
  case 0x6b:
    lVar6 = FUN_00d232f8(param_1,param_2,param_4);
    break;
  default:
    goto switchD_00d28d50_caseD_46;
  case 0x78:
  case 0x7a:
  case 0x7e:
  case 0x80:
  case 0x84:
  case 0x89:
  case 0x98:
  case 0xa5:
  case 0xa7:
  case 0xb4:
  case 0xb5:
  case 0xbd:
  case 0x161:
  case 0x163:
  case 0x194:
    if (*(char *)(param_1 + 0x28) != '\0') {
      lVar6 = param_2[-3];
      if (lVar6 == 0) {
        lVar6 = 0;
      }
      else if (*(char *)(lVar6 + 0x10) != '\0') {
        lVar6 = 0;
      }
      auVar8 = FUN_00f0c9c8(lVar6);
      cVar3 = FUN_00d21308(param_1,auVar8._0_8_,auVar8._8_8_);
      if (cVar3 != '\0') {
        lVar6 = FUN_00d25eec(param_2,param_4,0,1);
        return lVar6;
      }
    }
    goto switchD_00d28d50_caseD_46;
  case 0x94:
  case 0x95:
  case 0x96:
    lVar6 = FUN_00d22b54(param_1,param_2,param_4);
    break;
  case 0x9b:
    lVar6 = FUN_00d1f004(param_2,param_4,8);
    break;
  case 0xa2:
    lVar6 = param_2[-3];
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else if (*(char *)(lVar6 + 0x10) != '\0') {
      lVar6 = 0;
    }
    auVar8 = FUN_00f0c9c8(lVar6);
    cVar3 = FUN_00d21308(param_1,auVar8._0_8_,auVar8._8_8_);
    if ((cVar3 != '\0') && (*(char *)(*param_2 + 8) == '\x03')) {
      lVar6 = FUN_00d25cb4(param_2,param_4,1);
      return lVar6;
    }
switchD_00d28d50_caseD_46:
    lVar6 = 0;
    break;
  case 0xb8:
  case 0xb9:
  case 0xba:
    lVar6 = FUN_00d26bf4(param_1,param_2,param_4);
    break;
  case 0xc0:
  case 0xc1:
  case 0xc2:
    lVar6 = FUN_00d1f004(param_2,param_4,0x67);
    break;
  case 0xd3:
    lVar6 = FUN_00d1f004(param_2,param_4,0x68);
    break;
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
    lVar6 = FUN_00d26880(param_1,param_2,param_4);
    break;
  case 0x115:
  case 0x116:
  case 0x119:
  case 0x11c:
  case 0x11f:
    lVar6 = FUN_00d25f80(param_1,param_2,param_4);
    break;
  case 0x136:
    lVar6 = FUN_00d1f004(param_2,param_4,0x96);
    break;
  case 0x142:
  case 0x143:
  case 0x144:
    lVar6 = FUN_00d282b4(param_1,param_2,param_4);
    break;
  case 0x156:
    lVar6 = FUN_00d1f004(param_2,param_4,0xbe);
    break;
  case 0x15a:
    lVar6 = FUN_00d1f004(param_2,param_4,0xbf);
    break;
  case 0x16a:
  case 0x16b:
  case 0x16c:
    lVar6 = FUN_00d26584(param_1,param_2,param_4);
    break;
  case 0x192:
  case 0x193:
  case 0x197:
    lVar6 = FUN_00d26344(param_1,param_2,param_4);
    break;
  case 0x19c:
    lVar6 = FUN_00d1f004(param_2,param_4,0xd5);
  }
  return lVar6;
}

