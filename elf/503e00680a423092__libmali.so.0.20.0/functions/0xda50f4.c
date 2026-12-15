// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00da50f4
// address: 0xda50f4
// body: available
// range: 0xda50f4-0xda53d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da50f4(long *param_1,long *param_2,undefined8 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *local_18;
  long **local_10;
  long *local_8;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 < 0x11) {
    plVar6 = param_1;
    if (0x10 < *(byte *)(param_2 + 2)) goto joined_r0x00da5268;
    plVar6 = (long *)FUN_00d78008(0x10,param_1,param_2,*param_3);
    if (plVar6 != (long *)0x0) {
      return plVar6;
    }
  }
  bVar1 = *(byte *)(param_2 + 2);
  plVar6 = param_2;
  param_2 = param_1;
joined_r0x00da5268:
  if ((bVar1 == 9) || (cVar3 = FUN_00d969d4(plVar6), cVar3 != '\0')) {
    plVar6 = (long *)FUN_00e98624(*param_2);
    return plVar6;
  }
  cVar3 = FUN_009be04c(&local_10,plVar6);
  plVar5 = param_2;
  if (cVar3 == '\0') {
    local_18 = (long *)0x0;
    if (*(char *)(param_3 + 5) != '\0') {
      uVar4 = (uint)*(byte *)(param_2 + 2);
      if (*(byte *)(param_2 + 2) < 0x18) {
        if (uVar4 == 5) {
          uVar2 = *(ushort *)((long)param_2 + 0x12);
          if ((((uVar2 - 0x12 < 2) || ((uVar2 - 0x19 & 0xffff) < 2)) &&
              ((*(byte *)((long)param_2 + 0x11) >> 1 & 1) != 0)) && (uVar2 - 0x12 < 2)) {
            plVar5 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
            if (((plVar5 != (long *)0x0) &&
                (plVar7 = (long *)(param_2 +
                                  ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3],
                local_18 = plVar5, plVar7 != (long *)0x0)) && (plVar7 == plVar6)) {
              return plVar5;
            }
          }
        }
      }
      else if (((uVar4 - 0x2a < 2) || ((uVar4 - 0x31 & 0xff) < 2)) &&
              (((*(byte *)((long)param_2 + 0x11) >> 1 & 1) != 0 &&
               ((uVar4 - 0x2a < 2 && (plVar5 = (long *)FUN_00d96588(param_2), plVar5 != (long *)0x0)
                ))))) {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          plVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar7 = (long *)param_2[-1];
        }
        local_18 = plVar5;
        if ((long *)plVar7[3] == plVar6) {
          return plVar5;
        }
      }
      local_10 = &local_18;
      local_8 = param_2;
      cVar3 = FUN_00d9817c(&local_10,plVar6);
      if (cVar3 != '\0') {
        return local_18;
      }
    }
    if (param_4 != 0) {
      lVar8 = *param_2;
      if (*(char *)(lVar8 + 8) == '\x10') {
        lVar8 = **(long **)(lVar8 + 0x10);
      }
      cVar3 = FUN_00f04408(lVar8,1);
      if ((cVar3 != '\0') &&
         (plVar5 = (long *)FUN_00da42cc(param_2,plVar6,param_3,param_4 + -1), plVar5 != (long *)0x0)
         ) {
        return plVar5;
      }
    }
    plVar5 = (long *)FUN_00da1ca8(0x10,param_2,plVar6,param_3,param_4);
    if ((plVar5 == (long *)0x0) &&
       (plVar5 = (long *)FUN_00da2978(0x10,param_2,plVar6,0xc,param_3,param_4),
       plVar5 == (long *)0x0)) {
      cVar3 = (char)param_2[2];
      if ((cVar3 == 'P') || ((char)plVar6[2] == 'P')) {
        plVar5 = (long *)FUN_00da2c30(0x10,param_2,plVar6,param_3,param_4);
        if (plVar5 != (long *)0x0) {
          return plVar5;
        }
        cVar3 = (char)param_2[2];
      }
      if ((cVar3 == 'N') || ((char)plVar6[2] == 'N')) {
        plVar5 = (long *)FUN_00da2ee0(0x10,param_2,plVar6,param_3,param_4);
      }
      else {
        plVar5 = (long *)0x0;
      }
    }
  }
  return plVar5;
}

