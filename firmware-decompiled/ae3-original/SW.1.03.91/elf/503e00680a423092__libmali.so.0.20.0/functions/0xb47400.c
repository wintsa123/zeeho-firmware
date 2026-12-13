// 功能：功能未能确认；可见对 std::string::append、std::string::_Rep::_S_create 的调用。
// rea decompile_all
// name: FUN_00b47400
// address: 0xb47400
// body: available
// range: 0xb47400-0xb47ba7 inclusive
// range: 0xb47bac-0xb47c53 inclusive
// range: 0xb47cdc-0xb47f63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00b47400(string *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  string *psVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  ulong uVar7;
  undefined **ppuVar8;
  long lVar9;
  char *__src;
  char *unaff_x22;
  char *__n;
  char *unaff_x23;
  undefined8 *unaff_x24;
  allocator aaStack_28 [8];
  undefined8 *local_20;
  char local_18 [8];
  undefined8 local_10;
  char local_4 [4];
  
  ppuVar8 = &PTR___progname_013b6000;
  *(undefined1 **)param_1 = &DAT_0140e830;
  bVar1 = *param_2;
  switch(bVar1) {
  case 1:
    std::string::append(param_1,"ch",2);
    break;
  case 2:
    std::string::append(param_1,"i1",2);
    break;
  case 3:
    std::string::append(param_1,"i8",2);
    break;
  case 4:
    std::string::append(param_1,"i16",3);
    break;
  case 5:
    std::string::append(param_1,"i32",3);
    break;
  case 6:
    std::string::append(param_1,"i64",3);
    break;
  case 7:
    std::string::append(param_1,"i128",4);
    break;
  case 8:
    std::string::append(param_1,"f16",3);
    break;
  case 9:
    std::string::append(param_1,"f32",3);
    break;
  case 10:
    std::string::append(param_1,"f64",3);
    break;
  case 0xb:
    std::string::append(param_1,"f80",3);
    break;
  case 0xc:
    std::string::append(param_1,"f128",4);
    break;
  case 0xd:
    std::string::append(param_1,"ppcf128",7);
    break;
  default:
    if (bVar1 == 0) {
      if (*(char *)(*(long *)(param_2 + 8) + 8) != '\x10') goto LAB_00b4744c;
    }
    else if (0x68 < (byte)(bVar1 - 0xe)) {
LAB_00b4744c:
      std::string::append(param_1,"i",1);
      uVar2 = (uint)*param_2;
      if (*param_2 == 0) {
        lVar9 = *(long *)(param_2 + 8);
        if (*(char *)(lVar9 + 8) == '\v') {
          uVar2 = *(uint *)(lVar9 + 8) >> 8;
        }
        else {
          iVar3 = FUN_00f04b50(*(undefined8 *)(lVar9 + 0x18));
          uVar2 = iVar3 * (int)*(undefined8 *)(lVar9 + 0x20);
        }
        if ((ulong)uVar2 == 0) {
          __src = local_4;
          local_4[0] = '0';
        }
        else {
          __src = local_4 + 1;
          uVar7 = (ulong)uVar2;
          do {
            uVar6 = uVar7 / 10;
            __src = __src + -1;
            *__src = (char)uVar7 + (char)uVar6 * -10 + '0';
            uVar7 = uVar6;
          } while (uVar6 != 0);
          if (__src == local_4 + 1) {
            local_20 = (undefined8 *)&DAT_0140e830;
            goto LAB_00b474dc;
          }
        }
        __n = local_4 + (1 - (long)__src);
        puVar4 = (undefined8 *)std::string::_Rep::_S_create((ulong)__n,0,aaStack_28);
        local_20 = puVar4 + 3;
        if (__n == (char *)0x1) {
          *(char *)(puVar4 + 3) = *__src;
        }
        else {
          local_20 = memcpy(local_20,__src,(size_t)__n);
        }
        if (puVar4 != &std::string::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(puVar4 + 2) = 0;
          *puVar4 = __n;
          *(char *)((long)puVar4 + (long)(__n + 0x18)) = '\0';
        }
LAB_00b474dc:
        std::string::append(param_1,(string *)&local_20);
        if (local_20 + -3 == &std::string::_Rep::_S_empty_rep_storage) {
          return param_1;
        }
        FUN_00b448cc(local_20 + -3,local_18);
        return param_1;
      }
      goto switchD_00b47dec_default;
    }
    std::string::append(param_1,"v",1);
    if (*param_2 == 0) {
      iVar3 = (int)*(ulong *)(*(long *)(param_2 + 8) + 0x20);
      if (iVar3 == 0) {
        unaff_x22 = local_4;
        local_4[0] = '0';
        goto LAB_00b47d10;
      }
      uVar7 = *(ulong *)(*(long *)(param_2 + 8) + 0x20) & 0xffffffff;
      if (iVar3 == 0) goto LAB_00b47e34;
    }
    else {
      uVar2 = *param_2 - 0xe;
      switch(uVar2) {
      case 0:
      case 0xb:
      case 0x15:
      case 0x1e:
      case 0x26:
      case 0x2d:
      case 0x2e:
      case 0x34:
      case 0x3a:
      case 0x40:
      case 0x46:
      case 0x51:
      case 0x57:
      case 0x60:
      case 0x65:
        uVar7 = 1;
        break;
      case 1:
      case 0xc:
      case 0x16:
      case 0x1f:
      case 0x27:
      case 0x2f:
      case 0x35:
      case 0x3b:
      case 0x41:
      case 0x47:
      case 0x4c:
      case 0x52:
      case 0x58:
      case 0x5d:
      case 0x61:
      case 0x66:
        uVar7 = 2;
        break;
      case 2:
      case 0xd:
      case 0x17:
      case 0x20:
      case 0x28:
      case 0x4d:
      case 0x53:
      case 0x59:
        uVar7 = 3;
        break;
      case 3:
      case 0xe:
      case 0x18:
      case 0x21:
      case 0x29:
      case 0x30:
      case 0x36:
      case 0x3c:
      case 0x42:
      case 0x48:
      case 0x4e:
      case 0x54:
      case 0x5a:
      case 0x5e:
      case 0x62:
      case 0x67:
        uVar7 = 4;
        break;
      case 4:
      case 0xf:
      case 0x19:
      case 0x22:
      case 0x2a:
      case 0x31:
      case 0x37:
      case 0x3d:
      case 0x43:
      case 0x49:
      case 0x4f:
      case 0x55:
      case 0x5b:
      case 0x5f:
      case 99:
      case 0x68:
        uVar7 = 8;
        break;
      case 5:
      case 0x10:
      case 0x1a:
      case 0x23:
      case 0x2b:
      case 0x32:
      case 0x38:
      case 0x3e:
      case 0x44:
      case 0x4a:
      case 0x50:
      case 0x56:
      case 0x5c:
      case 100:
        uVar7 = 0x10;
        break;
      case 6:
      case 0x11:
      case 0x1b:
      case 0x24:
      case 0x2c:
      case 0x33:
      case 0x39:
      case 0x3f:
      case 0x45:
      case 0x4b:
        uVar7 = 0x20;
        break;
      case 7:
      case 0x12:
      case 0x1c:
      case 0x25:
        uVar7 = 0x40;
        break;
      case 8:
      case 0x13:
      case 0x1d:
        uVar7 = 0x80;
        break;
      case 9:
        uVar7 = 0x200;
        break;
      case 10:
        uVar7 = 0x400;
        break;
      case 0x14:
        uVar7 = 0x100;
        break;
      default:
switchD_00b47dec_default:
                    /* WARNING: Could not recover jumptable at 0x00b47c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        psVar5 = (string *)
                 (*(code *)(&UNK_00b47c54 +
                           (long)*(short *)(&DAT_012a1930 + (ulong)(uVar2 - 1) * 2) * 4))();
        return psVar5;
      }
    }
    unaff_x23 = local_18;
    unaff_x22 = local_4 + 1;
    do {
      uVar6 = uVar7 / 10;
      unaff_x22 = unaff_x22 + -1;
      *unaff_x22 = (char)uVar7 + (char)uVar6 * -10 + '0';
      uVar7 = uVar6;
    } while (uVar6 != 0);
    if (unaff_x22 == local_4 + 1) {
LAB_00b47e34:
      puVar4 = (undefined8 *)&DAT_0140e830;
      goto LAB_00b47d4c;
    }
LAB_00b47d10:
    unaff_x23 = local_4 + (1 - (long)unaff_x22);
    unaff_x24 = (undefined8 *)std::string::_Rep::_S_create((ulong)unaff_x23,0,aaStack_28);
    puVar4 = unaff_x24 + 3;
    if (unaff_x23 != (char *)0x1) goto switchD_00b47eb8_default;
    *(char *)(unaff_x24 + 3) = *unaff_x22;
LAB_00b47d40:
    if (unaff_x24 != (undefined8 *)ppuVar8[0x36]) {
      *(undefined4 *)(unaff_x24 + 2) = 0;
      *unaff_x24 = unaff_x23;
      ((char *)((long)unaff_x24 + (long)unaff_x23))[0x18] = '\0';
    }
LAB_00b47d4c:
    local_20 = puVar4;
    std::string::append(param_1,(string *)&local_20);
    ppuVar8 = (undefined **)ppuVar8[0x36];
    if ((undefined **)(local_20 + -3) != ppuVar8) {
      FUN_00b448cc(local_20 + -3,local_18);
    }
    if (*param_2 == 0) {
      local_18[0] = FUN_00b4550c(*(undefined8 *)(*(long *)(param_2 + 8) + 0x18),0);
      local_10 = extraout_x1;
      goto LAB_00b47d90;
    }
    switch(*param_2) {
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
      local_18[0] = '\x02';
      local_10 = 0;
LAB_00b47d90:
      FUN_00b468a0(local_18,param_1);
      return param_1;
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
      local_18[0] = '\x03';
      local_10 = 0;
      goto LAB_00b47d90;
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
      local_18[0] = '\x04';
      local_10 = 0;
      goto LAB_00b47d90;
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
      local_18[0] = '\x05';
      local_10 = 0;
      goto LAB_00b47d90;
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
      local_18[0] = '\x06';
      local_10 = 0;
      goto LAB_00b47d90;
    case 0x3b:
      local_18[0] = '\a';
      local_10 = 0;
      goto LAB_00b47d90;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_18[0] = '\b';
      local_10 = 0;
      goto LAB_00b47d90;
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
      local_18[0] = '\t';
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
      local_18[0] = '\n';
      break;
    default:
      goto switchD_00b47eb8_default;
    }
    local_10 = 0;
    goto LAB_00b47d90;
  case 0xf:
    std::string::append(param_1,"v2i1",4);
    break;
  case 0x10:
    std::string::append(param_1,"v3i1",4);
    break;
  case 0x11:
    std::string::append(param_1,"v4i1",4);
    break;
  case 0x12:
    std::string::append(param_1,"v8i1",4);
    break;
  case 0x13:
    std::string::append(param_1,"v16i1",5);
    break;
  case 0x14:
    std::string::append(param_1,"v32i1",5);
    break;
  case 0x15:
    std::string::append(param_1,"v64i1",5);
    break;
  case 0x19:
    std::string::append(param_1,"v1i8",4);
    break;
  case 0x1a:
    std::string::append(param_1,"v2i8",4);
    break;
  case 0x1b:
    std::string::append(param_1,"v3i8",4);
    break;
  case 0x1c:
    std::string::append(param_1,"v4i8",4);
    break;
  case 0x1d:
    std::string::append(param_1,"v8i8",4);
    break;
  case 0x1e:
    std::string::append(param_1,"v16i8",5);
    break;
  case 0x1f:
    std::string::append(param_1,"v32i8",5);
    break;
  case 0x20:
    std::string::append(param_1,"v64i8",5);
    break;
  case 0x23:
    std::string::append(param_1,"v1i16",5);
    break;
  case 0x24:
    std::string::append(param_1,"v2i16",5);
    break;
  case 0x25:
    std::string::append(param_1,"v3i16",5);
    break;
  case 0x26:
    std::string::append(param_1,"v4i16",5);
    break;
  case 0x27:
    std::string::append(param_1,"v8i16",5);
    break;
  case 0x28:
    std::string::append(param_1,"v16i16",6);
    break;
  case 0x29:
    std::string::append(param_1,"v32i16",6);
    break;
  case 0x2c:
    std::string::append(param_1,"v1i32",5);
    break;
  case 0x2d:
    std::string::append(param_1,"v2i32",5);
    break;
  case 0x2e:
    std::string::append(param_1,"v3i32",5);
    break;
  case 0x2f:
    std::string::append(param_1,"v4i32",5);
    break;
  case 0x30:
    std::string::append(param_1,"v8i32",5);
    break;
  case 0x31:
    std::string::append(param_1,"v16i32",6);
    break;
  case 0x34:
    std::string::append(param_1,"v1i64",5);
    break;
  case 0x35:
    std::string::append(param_1,"v2i64",5);
    break;
  case 0x36:
    std::string::append(param_1,"v3i64",5);
    break;
  case 0x37:
    std::string::append(param_1,"v4i64",5);
    break;
  case 0x38:
    std::string::append(param_1,"v8i64",5);
    break;
  case 0x39:
    std::string::append(param_1,"v16i64",6);
    break;
  case 0x5a:
    std::string::append(param_1,"v2f16",5);
    break;
  case 0x5b:
    std::string::append(param_1,"v3f16",5);
    break;
  case 0x5c:
    std::string::append(param_1,"v4f16",5);
    break;
  case 0x5d:
    std::string::append(param_1,"v8f16",5);
    break;
  case 0x5e:
    std::string::append(param_1,"v16f16",6);
    break;
  case 0x5f:
    std::string::append(param_1,"v1f32",5);
    break;
  case 0x60:
    std::string::append(param_1,"v2f32",5);
    break;
  case 0x61:
    std::string::append(param_1,"v3f32",5);
    break;
  case 0x62:
    std::string::append(param_1,"v4f32",5);
    break;
  case 99:
    std::string::append(param_1,"v8f32",5);
    break;
  case 100:
    std::string::append(param_1,"v16f32",6);
    break;
  case 0x65:
    std::string::append(param_1,"v1f64",5);
    break;
  case 0x66:
    std::string::append(param_1,"v2f64",5);
    break;
  case 0x67:
    std::string::append(param_1,"v3f64",5);
    break;
  case 0x68:
    std::string::append(param_1,"v4f64",5);
    break;
  case 0x69:
    std::string::append(param_1,"v8f64",5);
    break;
  case 0x6a:
    std::string::append(param_1,"v16f64",6);
    break;
  case 0x77:
    std::string::append(param_1,"x86mmx",6);
    break;
  case 0x78:
    std::string::append(param_1,"glue",4);
    break;
  case 0x79:
    std::string::append(param_1,"isVoid",6);
    break;
  case 0x7a:
    std::string::append(param_1,"Untyped",7);
    break;
  case 0xf9:
    std::string::append(param_1,"Metadata",8);
  }
  return param_1;
switchD_00b47eb8_default:
  puVar4 = memcpy(puVar4,unaff_x22,(size_t)unaff_x23);
  goto LAB_00b47d40;
}

