// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_00da21a8
// address: 0xda21a8
// body: available
// range: 0xda21a8-0xda2463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long *******
FUN_00da21a8(long *******param_1,long *******param_2,char param_3,char param_4,undefined8 *param_5,
            int param_6)

{
  byte bVar1;
  char cVar2;
  long *******ppppppplVar3;
  long *******ppppppplVar4;
  long *******ppppppplVar5;
  long ******pppppplVar6;
  long *******local_28;
  long *******local_20 [2];
  long *******local_10;
  long *******local_8;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    if (*(byte *)(param_2 + 2) < 0x11) {
      ppppppplVar3 = (long *******)FUN_00d78008(0xc,param_1,param_2,*param_5);
      if (ppppppplVar3 != (long *******)0x0) {
        return ppppppplVar3;
      }
      goto LAB_00da21e4;
    }
    ppppppplVar3 = param_1;
  }
  else {
LAB_00da21e4:
    bVar1 = *(byte *)(param_2 + 2);
    ppppppplVar3 = param_2;
    param_2 = param_1;
  }
  local_28 = ppppppplVar3;
  if (bVar1 != 9) {
    cVar2 = FUN_00d969d4(ppppppplVar3);
    local_28 = param_2;
    if (cVar2 == '\0') {
      cVar2 = FUN_00e469f0(param_2,ppppppplVar3,0);
      if (cVar2 == '\0') {
        local_28 = (long *******)0x0;
        if (*(char *)(ppppppplVar3 + 2) == '&') {
          ppppppplVar5 = (long *******)ppppppplVar3[-6];
          if (ppppppplVar5 != (long *******)0x0) {
            local_28 = ppppppplVar5;
            if (((long *******)ppppppplVar3[-3] != (long *******)0x0) &&
               ((long *******)ppppppplVar3[-3] == param_2)) {
              return ppppppplVar5;
            }
          }
        }
        else if ((*(char *)(ppppppplVar3 + 2) == '\x05') &&
                (*(short *)((long)ppppppplVar3 + 0x12) == 0xe)) {
          ppppppplVar5 = (long *******)
                         ppppppplVar3
                         [((ulong)*(uint *)((long)ppppppplVar3 + 0x14) & 0xfffffff) * -3];
          if (ppppppplVar5 != (long *******)0x0) {
            ppppppplVar4 = (long *******)
                           (ppppppplVar3 +
                           ((ulong)*(uint *)((long)ppppppplVar3 + 0x14) & 0xfffffff) * -3)[3];
            local_28 = ppppppplVar5;
            if ((ppppppplVar4 != (long *******)0x0) && (ppppppplVar4 == param_2)) {
              return ppppppplVar5;
            }
          }
        }
        local_10 = (long *******)&local_28;
        local_8 = ppppppplVar3;
        cVar2 = FUN_00c23074(&local_10,param_2);
        if (cVar2 == '\0') {
          pppppplVar6 = *param_2;
          local_20[0] = ppppppplVar3;
          cVar2 = FUN_00c2ff38(local_20,param_2);
          if (cVar2 == '\0') {
            local_10 = param_2;
            cVar2 = FUN_00c2ff38(&local_10,ppppppplVar3);
            if (cVar2 == '\0') {
              if ((param_3 != '\0') || (param_4 != '\0')) {
                cVar2 = FUN_00d97d14(local_20,ppppppplVar3);
                if (cVar2 != '\0') {
                  local_10 = (long *******)&local_28;
                  cVar2 = FUN_00d97ef4(&local_10,param_2);
                  if (cVar2 != '\0') {
                    return local_28;
                  }
                }
                if ((param_4 != '\0') &&
                   (cVar2 = FUN_00802a30(&local_10,ppppppplVar3), cVar2 != '\0')) {
                  return ppppppplVar3;
                }
              }
              if (param_6 != 0) {
                pppppplVar6 = *param_2;
                if (*(char *)(pppppplVar6 + 1) == '\x10') {
                  pppppplVar6 = (long ******)*pppppplVar6[2];
                }
                cVar2 = FUN_00f04408(pppppplVar6,1);
                if ((cVar2 != '\0') &&
                   (ppppppplVar5 = (long *******)
                                   FUN_00da2080(param_2,ppppppplVar3,param_5,param_6 + -1),
                   ppppppplVar5 != (long *******)0x0)) {
                  return ppppppplVar5;
                }
              }
              local_28 = (long *******)FUN_00da1ca8(0xc,param_2,ppppppplVar3,param_5,param_6);
              goto LAB_00da2260;
            }
          }
          local_28 = (long *******)FUN_00e983f4(pppppplVar6);
        }
      }
      else {
        local_28 = (long *******)FUN_00e98624(*param_2);
      }
    }
  }
LAB_00da2260:
  return local_28;
}

