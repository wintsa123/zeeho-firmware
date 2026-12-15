// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f91280
// address: 0xf91280
// body: available
// range: 0xf91280-0xf914eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f91280(long param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *__dest;
  char *pcVar5;
  char *pcVar6;
  char *local_10;
  ulong local_8;
  
  local_10 = param_2;
  local_8 = param_3;
  lVar4 = FUN_01006044(&local_10,"0123456789_.abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ",
                       0x40,0);
  uVar3 = local_8;
  __dest = *(undefined1 **)(param_1 + 0x18);
  if (lVar4 == -1) {
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)__dest) < local_8) {
      FUN_0101f278(param_1,local_10,local_8);
    }
    else if (local_8 != 0) {
      memcpy(__dest,local_10,local_8);
      *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + uVar3;
    }
  }
  else {
    if (__dest < *(undefined1 **)(param_1 + 0x10)) {
      *(undefined1 **)(param_1 + 0x18) = __dest + 1;
      *__dest = 0x22;
    }
    else {
      FUN_0101f140(param_1,0x22);
    }
    pcVar1 = local_10 + local_8;
    if (local_10 < pcVar1) {
      pcVar5 = *(char **)(param_1 + 0x18);
      pcVar6 = local_10;
LAB_00f91324:
      do {
        cVar2 = *pcVar6;
        if (cVar2 == '\"') {
          if ((ulong)(*(long *)(param_1 + 0x10) - (long)pcVar5) < 2) {
            FUN_0101f278(param_1,&DAT_01309ac0,2);
            pcVar5 = *(char **)(param_1 + 0x18);
          }
          else {
            pcVar5[0] = '\\';
            pcVar5[1] = '\"';
            pcVar5 = (char *)(*(long *)(param_1 + 0x18) + 2);
            *(char **)(param_1 + 0x18) = pcVar5;
          }
        }
        else if (cVar2 == '\\') {
          if (pcVar6 + 1 == pcVar1) {
            if (1 < (ulong)(*(long *)(param_1 + 0x10) - (long)pcVar5)) {
              pcVar5[0] = '\\';
              pcVar5[1] = '\\';
              pcVar5 = (char *)(*(long *)(param_1 + 0x18) + 2);
              *(char **)(param_1 + 0x18) = pcVar5;
              if (*(char **)(param_1 + 0x10) <= pcVar5) goto LAB_00f9144c;
              goto LAB_00f913a0;
            }
            FUN_0101f278(param_1,&DAT_01309ac8,2);
            goto LAB_00f914c4;
          }
          if (pcVar5 < *(char **)(param_1 + 0x10)) {
            *(char **)(param_1 + 0x18) = pcVar5 + 1;
            *pcVar5 = '\\';
            lVar4 = param_1;
          }
          else {
            lVar4 = FUN_0101f140(param_1);
          }
          pcVar5 = *(char **)(lVar4 + 0x18);
          cVar2 = pcVar6[1];
          if (pcVar5 < *(char **)(lVar4 + 0x10)) {
            pcVar6 = pcVar6 + 2;
            *(char **)(lVar4 + 0x18) = pcVar5 + 1;
            *pcVar5 = cVar2;
            pcVar5 = *(char **)(param_1 + 0x18);
            if (pcVar1 <= pcVar6) break;
            goto LAB_00f91324;
          }
          FUN_0101f140();
          pcVar5 = *(char **)(param_1 + 0x18);
          pcVar6 = pcVar6 + 1;
        }
        else if (pcVar5 < *(char **)(param_1 + 0x10)) {
          *(char **)(param_1 + 0x18) = pcVar5 + 1;
          *pcVar5 = cVar2;
          pcVar5 = *(char **)(param_1 + 0x18);
        }
        else {
          FUN_0101f140(param_1);
          pcVar5 = *(char **)(param_1 + 0x18);
        }
        pcVar6 = pcVar6 + 1;
      } while (pcVar6 < pcVar1);
    }
    else {
LAB_00f914c4:
      pcVar5 = *(char **)(param_1 + 0x18);
    }
    if (*(char **)(param_1 + 0x10) <= pcVar5) {
LAB_00f9144c:
      FUN_0101f140(param_1,0x22);
      return;
    }
LAB_00f913a0:
    *(char **)(param_1 + 0x18) = pcVar5 + 1;
    *pcVar5 = '\"';
  }
  return;
}

