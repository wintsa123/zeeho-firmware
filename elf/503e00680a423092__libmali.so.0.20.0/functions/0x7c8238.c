// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_007c8238
// address: 0x7c8238
// body: available
// range: 0x7c8238-0x7c8557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007c8238(long *param_1,long param_2,long param_3,byte param_4,ulong param_5)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  
code_r0x007c8238:
  do {
    if ((*(byte *)(*param_1 + 0x298) >> 3 & 1) != 0) {
      return 1;
    }
    uVar9 = (ulong)(*(ushort *)(param_2 + 0x48) >> 4) & 1;
    if ((int)uVar9 != 0) {
      return 1;
    }
    iVar8 = (int)param_5;
    if (iVar8 == 6) {
      return uVar9;
    }
    uVar1 = *(ushort *)(param_2 + 0x18);
    if ((uVar1 == 0xb) || (uVar1 == 0x22)) {
      lVar10 = *(long *)(param_2 + 0x50);
      lVar5 = FUN_00fcdc28((long)(short)uVar1,param_2,param_3,*(byte *)(*param_1 + 0x298),param_5,
                           param_5 & 0xffffffff);
      if (*(long *)(lVar10 + 0x20) == lVar5) {
        lVar6 = *(long *)(lVar10 + 0x28) + 8;
      }
      else {
        lVar6 = lVar10 + 0x20;
      }
      if ((*(byte *)(lVar6 + 0x12) & 7) == 1) {
        if (param_4 == 0) {
          return uVar9;
        }
        if (*(long *)(lVar10 + 0x20) == lVar5) {
          lVar10 = *(long *)(lVar10 + 0x28) + 8;
        }
        else {
          lVar10 = lVar10 + 0x20;
        }
        uVar4 = FUN_00fd1de0(lVar10);
        return (ulong)(uVar4 & 0xff ^ 1);
      }
LAB_007c82dc:
      return 1;
    }
    switch(uVar1) {
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0xb2:
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xb8:
    case 0xb9:
    case 0xba:
      return (ulong)param_4;
    default:
      if (((ushort)(uVar1 - 0x2c) < 3) || (0x112 < uVar1)) {
                    /* WARNING: Could not recover jumptable at 0x007c82d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (**(code **)(*(long *)param_1[2] + 0x4a8))
                          ((long *)param_1[2],param_2,param_3,param_1,(ulong)param_4);
        return uVar9;
      }
      return uVar9;
    case 0x6f:
    case 0x70:
      if (param_4 != 0) {
        return 1;
      }
      cVar2 = FUN_007c8238(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1],0,iVar8 + 1);
      if (cVar2 == '\0') {
        return uVar9;
      }
      cVar2 = FUN_007c8238(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0,iVar8 + 1);
      if (cVar2 == '\0') {
        return uVar9;
      }
      lVar10 = *(long *)(param_2 + 0x20);
      param_4 = 0;
      goto LAB_007c83f4;
    case 0x71:
    case 0x76:
    case 0xb0:
    case 0xb1:
      plVar7 = *(long **)(param_2 + 0x20);
      goto LAB_007c8370;
    case 0x73:
    case 0xa8:
    case 0xab:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
      if (param_4 != 0) {
        return 1;
      }
      plVar7 = *(long **)(param_2 + 0x20);
      param_4 = 0;
LAB_007c8370:
      param_5 = (ulong)(iVar8 + 1);
      break;
    case 0x94:
      cVar2 = FUN_007c8238(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),param_4,iVar8 + 1);
      if (cVar2 == '\0') {
        return uVar9;
      }
      lVar10 = *(long *)(param_2 + 0x20);
LAB_007c83f4:
      param_5 = (ulong)(iVar8 + 1);
      param_2 = *(long *)(lVar10 + 0x50);
      param_3 = *(long *)(lVar10 + 0x58);
      goto code_r0x007c8238;
    case 0xa0:
    case 0xa1:
      goto LAB_007c82dc;
    case 0xc3:
    case 0xc4:
      cVar2 = FUN_007c8238(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1],param_4,iVar8 + 1U);
      if (cVar2 != '\0') {
        return 1;
      }
      param_5 = (ulong)(iVar8 + 1U);
      plVar7 = (long *)(*(long *)(param_2 + 0x20) + 0x28);
      break;
    case 0xc5:
    case 0xc6:
      if (param_4 != 0) {
        return 1;
      }
      iVar8 = iVar8 + 1;
      cVar2 = FUN_007c8238(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1],0,iVar8);
      if ((cVar2 != '\0') &&
         (cVar2 = FUN_007c8238(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),1,iVar8),
         cVar2 != '\0')) {
        return 1;
      }
      cVar2 = FUN_007c8238(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0,iVar8);
      if (cVar2 == '\0') {
        return uVar9;
      }
      bVar3 = FUN_007c8238(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1],1,iVar8);
      return (ulong)bVar3;
    case 199:
    case 200:
      cVar2 = FUN_007c8238(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1],param_4,iVar8 + 1U);
      if (cVar2 == '\0') {
        return uVar9;
      }
      param_5 = (ulong)(iVar8 + 1U);
      plVar7 = (long *)(*(long *)(param_2 + 0x20) + 0x28);
    }
    param_2 = *plVar7;
    param_3 = plVar7[1];
  } while( true );
}

