// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006c315c
// address: 0x6c315c
// body: available
// range: 0x6c315c-0x6c33cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006c315c(int *param_1,int *param_2,byte param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  char *__s;
  char *__s_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  iVar2 = *param_1;
  if (iVar2 == *param_2) {
    uVar11 = (ulong)*(byte *)(param_1 + 2);
    uVar8 = 0xfffffffc;
    if ((iVar2 == 1) <= param_3) {
      uVar8 = 0xfffffffe;
    }
    uVar10 = (uint)*(byte *)(param_2 + 2);
    if (*(byte *)(param_1 + 2) == 0) {
      uVar7 = 0;
      if (uVar10 != 0) goto LAB_006c31c4;
    }
    else {
      uVar9 = 0;
      uVar7 = (uint)param_1[2] >> 8 & 0xfff;
      if (uVar10 != 0) {
LAB_006c31c4:
        uVar9 = (uint)param_2[2] >> 8 & 0xfff;
      }
      if (((uVar7 ^ uVar9) & uVar8) != 0) goto LAB_006c317c;
    }
    if (iVar2 == 0) {
      bVar1 = *(long *)(param_1 + 10) == *(long *)(param_2 + 10);
    }
    else {
      if (iVar2 != 1) {
        do {
          piVar6 = param_2;
          piVar3 = param_1;
          if ((uint)uVar11 != uVar10) goto LAB_006c317c;
          uVar8 = (uint)uVar11 - 1;
          uVar11 = (ulong)uVar8;
          param_1 = piVar3;
          param_2 = piVar6;
          if (uVar8 < 0xb) {
            param_1 = (int *)((long)(char)(&switchD_006c323c::switchdataD_0122078c)[uVar11] * 4 +
                             0x6c3240);
            param_2 = (int *)0x6c3240;
            switch(uVar11) {
            default:
              return *(long *)(piVar3 + 6) == *(long *)(piVar6 + 6);
            case 1:
              break;
            case 3:
              return *(int *)(*(long *)(piVar3 + 6) + 0x30) ==
                     *(int *)(*(long *)(piVar6 + 6) + 0x30);
            case 4:
            case 7:
              return piVar3[6] == piVar6[6];
            case 5:
            case 6:
              return (long)piVar3[6] + CONCAT44(piVar3[8],piVar3[3]) ==
                     (long)piVar6[6] + CONCAT44(piVar6[8],piVar6[3]);
            case 8:
              __s_00 = *(char **)(piVar3 + 6);
              if (__s_00 == (char *)0x0) {
                __s = *(char **)(piVar6 + 6);
                sVar4 = 0;
                if (__s == (char *)0x0) {
                  return true;
                }
LAB_006c3320:
                sVar5 = strlen(__s);
              }
              else {
                sVar4 = strlen(__s_00);
                __s = *(char **)(piVar6 + 6);
                if (__s != (char *)0x0) goto LAB_006c3320;
                sVar5 = 0;
              }
              if (sVar4 == sVar5) {
                if (sVar4 == 0) {
                  return true;
                }
                iVar2 = memcmp(__s_00,__s,sVar4);
                if (iVar2 == 0) {
                  return true;
                }
              }
              goto LAB_006c317c;
            case 9:
              auVar12 = FUN_00f0c9c8(*(undefined8 *)(piVar3 + 6));
              auVar13 = FUN_00f0c9c8(*(undefined8 *)(piVar6 + 6));
              sVar4 = auVar13._8_8_;
              if ((sVar4 == auVar12._8_8_) &&
                 ((sVar4 == 0 || (iVar2 = memcmp(auVar12._0_8_,auVar13._0_8_,sVar4), iVar2 == 0))))
              {
                return CONCAT44(piVar3[8],piVar3[3]) == CONCAT44(piVar6[8],piVar6[3]);
              }
              goto LAB_006c317c;
            case 10:
              auVar12 = FUN_00f0c9c8(*(undefined8 *)(piVar3 + 6));
              sVar4 = auVar12._8_8_;
              auVar13 = FUN_00f0c9c8(*(undefined8 *)(piVar6 + 6));
              if (sVar4 == auVar13._8_8_) {
                if (sVar4 == 0) {
                  return true;
                }
                iVar2 = memcmp(auVar12._0_8_,auVar13._0_8_,sVar4);
                if (iVar2 == 0) {
                  return true;
                }
              }
              goto LAB_006c317c;
            }
          }
        } while( true );
      }
      bVar1 = param_1[10] == param_2[10];
    }
  }
  else {
LAB_006c317c:
    bVar1 = false;
  }
  return bVar1;
}

