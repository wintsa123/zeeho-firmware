// 功能：功能未能确认；可见对 snprintf、memcpy 的调用。
// rea decompile_all
// name: FUN_00512fc0
// address: 0x512fc0
// body: available
// range: 0x512fc0-0x51384b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00512fc0(undefined8 *param_1,int param_2,undefined4 param_3,char *param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *param5;
  void *pvVar5;
  undefined4 uVar6;
  int local_f8;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  int local_c8;
  int local_c4;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_c8 = 0;
  local_c4 = 0;
  if (param_1 == (undefined8 *)0x0) {
LAB_0051318c:
    uVar6 = 1;
  }
  else {
    local_20 = param_5;
    local_18 = param_6;
    local_10 = param_7;
    local_8 = param_8;
    FUN_00512da0(param_1,param_3,&local_c8,&local_c4);
    if (param_2 == 0x5a) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    else {
      *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + 1;
    }
    if (*(int *)((long)param_1 + 0x2c) == 0) {
      lVar2 = param_1[2];
      pvVar5 = (void *)param_1[1];
      lVar3 = param_1[3];
      lVar4 = lVar2;
      while( true ) {
        param5 = "<unknown>";
        switch(param_2) {
        case 0:
          param5 = "????";
          break;
        case 1:
          param5 = "Warning";
          break;
        case 2:
          param5 = "";
          break;
        case 3:
          param5 = "P0001";
          break;
        case 4:
          param5 = "P0002";
          break;
        case 5:
          param5 = "P0003";
          break;
        case 6:
          param5 = "P0004";
          break;
        case 7:
          param5 = "P0005";
          break;
        case 8:
          param5 = "P0006";
          break;
        case 9:
          param5 = "P0007";
          break;
        case 10:
          param5 = "P0008";
          break;
        case 0xb:
          param5 = "P0009";
          break;
        case 0xc:
          param5 = "L0001";
          break;
        case 0xd:
          param5 = "L0002";
          break;
        case 0xe:
          param5 = "L0003";
          break;
        case 0xf:
          param5 = "L0004";
          break;
        case 0x10:
          param5 = "L0005";
          break;
        case 0x11:
          param5 = "L0006";
          break;
        case 0x12:
          param5 = "S0001";
          break;
        case 0x13:
          param5 = "S0002";
          break;
        case 0x14:
          param5 = "S0003";
          break;
        case 0x15:
          param5 = "S0004";
          break;
        case 0x16:
          param5 = "S0005";
          break;
        case 0x17:
          param5 = "S0006";
          break;
        case 0x18:
          param5 = "S0007";
          break;
        case 0x19:
          param5 = "S0008";
          break;
        case 0x1a:
          param5 = "S0009";
          break;
        case 0x1b:
          param5 = "S0010";
          break;
        case 0x1c:
          param5 = "S0011";
          break;
        case 0x1d:
          param5 = "S0012";
          break;
        case 0x1e:
          param5 = "S0013";
          break;
        case 0x1f:
          param5 = "S0014";
          break;
        case 0x20:
          param5 = "S0015";
          break;
        case 0x21:
          param5 = "S0016";
          break;
        case 0x22:
          param5 = "S0017";
          break;
        case 0x23:
          param5 = "S0018";
          break;
        case 0x24:
          param5 = "S0019";
          break;
        case 0x25:
          param5 = "S0020";
          break;
        case 0x26:
          param5 = "S0021";
          break;
        case 0x27:
          param5 = "S0022";
          break;
        case 0x28:
          param5 = "S0023";
          break;
        case 0x29:
          param5 = "S0024";
          break;
        case 0x2a:
          param5 = "S0025";
          break;
        case 0x2b:
          param5 = "S0026";
          break;
        case 0x2c:
          param5 = "S0027";
          break;
        case 0x2d:
          param5 = "S0028";
          break;
        case 0x2e:
          param5 = "S0029";
          break;
        case 0x2f:
          param5 = "S0030";
          break;
        case 0x30:
          param5 = "S0031";
          break;
        case 0x31:
          param5 = "S0032";
          break;
        case 0x32:
          param5 = "S0033";
          break;
        case 0x33:
          param5 = "S0034";
          break;
        case 0x34:
          param5 = "S0035";
          break;
        case 0x35:
          param5 = "S0037";
          break;
        case 0x36:
          param5 = "S0038";
          break;
        case 0x37:
          param5 = "S0039";
          break;
        case 0x38:
          param5 = "S0040";
          break;
        case 0x39:
          param5 = "S0041";
          break;
        case 0x3a:
          param5 = "S0042";
          break;
        case 0x3b:
          param5 = "S0043";
          break;
        case 0x3c:
          param5 = "S0044";
          break;
        case 0x3d:
          param5 = "S0045";
          break;
        case 0x3e:
          param5 = "S0046";
          break;
        case 0x3f:
          param5 = "S0047";
          break;
        case 0x40:
          param5 = "S0048";
          break;
        case 0x41:
          param5 = "S0049";
          break;
        case 0x42:
          param5 = "S0050";
          break;
        case 0x43:
          param5 = "S0051";
          break;
        case 0x44:
          param5 = "S0052";
          break;
        case 0x45:
          param5 = "S0053";
          break;
        case 0x46:
          param5 = "S0054";
          break;
        case 0x47:
          param5 = "S0055";
          break;
        case 0x48:
          param5 = "S0056";
          break;
        case 0x49:
          param5 = "S0057";
          break;
        case 0x4a:
          param5 = "S0058";
          break;
        case 0x4b:
          param5 = "S0059";
          break;
        case 0x4c:
          param5 = "S0060";
          break;
        case 0x4d:
          param5 = "L0001";
          break;
        case 0x4e:
          param5 = "L0002";
          break;
        case 0x4f:
          param5 = "L0003";
          break;
        case 0x50:
          param5 = "L0004";
          break;
        case 0x51:
          param5 = "L0005";
          break;
        case 0x52:
          param5 = "L0006";
          break;
        case 0x53:
          param5 = "L0003";
          break;
        case 0x54:
          param5 = "L0004";
          break;
        case 0x55:
          param5 = "L0006";
          break;
        case 0x56:
          param5 = "L0007";
          break;
        case 0x57:
          param5 = "L0008";
          break;
        case 0x58:
          param5 = "L0009";
          break;
        case 0x59:
          param5 = "F0001";
          break;
        case 0x5a:
          param5 = "F0002";
          break;
        case 0x5b:
          param5 = "F0003";
          break;
        case 0x5c:
          param5 = "F0004";
          break;
        case 0x5d:
          param5 = "S0001";
          break;
        case 0x5e:
          param5 = "S0001";
          break;
        case 0x5f:
          param5 = "S0001";
          break;
        case 0x60:
          param5 = "S0001";
          break;
        case 0x61:
          param5 = "S0001";
          break;
        case 0x62:
          param5 = "S0001";
          break;
        case 99:
          param5 = "S0001";
          break;
        case 100:
          param5 = "S0001";
          break;
        case 0x65:
          param5 = "S0001";
          break;
        case 0x66:
          param5 = "S0001";
          break;
        case 0x67:
          param5 = "S0001";
          break;
        case 0x68:
          param5 = "S0001";
          break;
        case 0x69:
          param5 = "S0001";
          break;
        case 0x6a:
          param5 = "S0001";
          break;
        case 0x6b:
          param5 = "L0099";
          break;
        case 0x6c:
          param5 = "L0099";
          break;
        case 0x6d:
          param5 = "M0001";
          break;
        case 0x6e:
          param5 = "SPV01";
          break;
        case 0x6f:
          param5 = "SPV02";
          break;
        case 0x70:
          param5 = "JSN01";
        }
        iVar1 = snprintf((char *)((long)pvVar5 + lVar4),lVar3 - lVar4,"%d:%d: %s: ",local_c8,
                         local_c4,param5);
        if (iVar1 < 0) {
          lVar3 = param_1[3];
        }
        else {
          lVar3 = param_1[3];
          if ((ulong)(long)iVar1 < (ulong)(lVar3 - param_1[2])) {
            pvVar5 = (void *)param_1[1];
            param_1[2] = (long)iVar1 + param_1[2];
            goto LAB_005131b4;
          }
        }
        pvVar5 = (void *)FUN_003d5880(*param_1,lVar3 * 2);
        if (pvVar5 == (void *)0x0) break;
        memcpy(pvVar5,(void *)param_1[1],param_1[3]);
        param_1[1] = pvVar5;
        lVar4 = param_1[2];
        lVar3 = param_1[3] * 2;
        param_1[3] = lVar3;
      }
LAB_00513144:
      param_1[2] = lVar2;
      *(undefined4 *)((long)param_1 + 0x2c) = 1;
      return 0;
    }
    uVar6 = 0;
  }
  return uVar6;
LAB_005131b4:
  uStack_d8 = 0xffffff80ffffffe0;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  local_e0 = &local_20;
  iVar1 = vsnprintf((char *)((long)pvVar5 + param_1[2]),lVar3 - param_1[2],param_4,&local_f0);
  if (iVar1 < 0) {
    lVar3 = param_1[3];
  }
  else {
    lVar3 = param_1[3];
    if ((ulong)(long)iVar1 < (ulong)(lVar3 - param_1[2])) {
      lVar4 = param_1[2] + (long)iVar1;
      param_1[2] = lVar4;
      if (param_2 == 0x5a) {
        iVar1 = snprintf((char *)(param_1[1] + lVar4),lVar3 - lVar4,
                         "            Please contact support-mali@arm.com with the shader causing\n            the problem, along with this error message.\n"
                        );
        if (iVar1 < 0) goto LAB_00513820;
        do {
          lVar3 = param_1[3];
          if ((ulong)(long)iVar1 < (ulong)(lVar3 - param_1[2])) {
            param_1[2] = (long)iVar1 + param_1[2];
            return 1;
          }
          while( true ) {
            pvVar5 = (void *)FUN_003d5880(*param_1,lVar3 * 2);
            if (pvVar5 == (void *)0x0) {
              local_f8 = (int)lVar2;
              param_1[2] = (long)local_f8;
              *(undefined4 *)((long)param_1 + 0x2c) = 1;
              return 0;
            }
            memcpy(pvVar5,(void *)param_1[1],param_1[3]);
            param_1[1] = pvVar5;
            lVar3 = param_1[3];
            param_1[3] = lVar3 * 2;
            iVar1 = snprintf((char *)((long)pvVar5 + param_1[2]),lVar3 * 2 - param_1[2],
                             "            Please contact support-mali@arm.com with the shader causing\n            the problem, along with this error message.\n"
                            );
            if (-1 < iVar1) break;
LAB_00513820:
            lVar3 = param_1[3];
          }
        } while( true );
      }
      goto LAB_0051318c;
    }
  }
  pvVar5 = (void *)FUN_003d5880(*param_1,lVar3 * 2);
  if (pvVar5 == (void *)0x0) goto LAB_00513144;
  memcpy(pvVar5,(void *)param_1[1],param_1[3]);
  param_1[1] = pvVar5;
  lVar3 = param_1[3] * 2;
  param_1[3] = lVar3;
  goto LAB_005131b4;
}

