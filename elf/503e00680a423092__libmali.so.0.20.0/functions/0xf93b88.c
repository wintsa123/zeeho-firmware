// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f93b88
// address: 0xf93b88
// body: available
// range: 0xf93b88-0xf941b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f93b88(long param_1,long *param_2,undefined8 param_3,long param_4,long param_5)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  undefined1 *puVar4;
  void *__dest;
  undefined2 *__dest_00;
  char *pcVar5;
  long lVar6;
  void *__src;
  ulong uVar7;
  size_t __n;
  char *pcVar8;
  char *local_10;
  ulong local_8;
  
  cVar3 = (**(code **)(*param_2 + 0x38))
                    (param_2,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  if (cVar3 == '\0') {
    if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 10) {
      FUN_0101f278(param_4,"\t.section\t",10);
    }
    else {
      builtin_strncpy(*(char **)(param_4 + 0x18),"\t.section\t",10);
      *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 10;
    }
    local_8 = *(ulong *)(param_1 + 0xa0);
    local_10 = *(char **)(param_1 + 0x98);
    lVar6 = FUN_01006044(&local_10,
                         "0123456789_.abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ",0x40,0);
    uVar2 = local_8;
    __dest_00 = *(undefined2 **)(param_4 + 0x18);
    if (lVar6 == -1) {
      uVar7 = *(long *)(param_4 + 0x10) - (long)__dest_00;
      if (uVar7 < local_8) {
        FUN_0101f278(param_4,local_10,local_8);
        __dest_00 = *(undefined2 **)(param_4 + 0x18);
        uVar7 = *(long *)(param_4 + 0x10) - (long)__dest_00;
      }
      else if (local_8 != 0) {
        memcpy(__dest_00,local_10,local_8);
        __dest_00 = (undefined2 *)(*(long *)(param_4 + 0x18) + uVar2);
        *(undefined2 **)(param_4 + 0x18) = __dest_00;
        uVar7 = *(long *)(param_4 + 0x10) - (long)__dest_00;
      }
    }
    else {
      if (__dest_00 < *(undefined2 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)__dest_00 + 1);
        *(undefined1 *)__dest_00 = 0x22;
      }
      else {
        FUN_0101f140(param_4,0x22);
      }
      pcVar1 = local_10 + local_8;
      if (local_10 < pcVar1) {
        pcVar5 = *(char **)(param_4 + 0x18);
        pcVar8 = local_10;
        do {
          while (cVar3 = *pcVar8, cVar3 == '\"') {
            if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar5) < 2) {
              FUN_0101f278(param_4,&DAT_01309ac0,2);
              pcVar5 = *(char **)(param_4 + 0x18);
            }
            else {
              pcVar5[0] = '\\';
              pcVar5[1] = '\"';
              pcVar5 = (char *)(*(long *)(param_4 + 0x18) + 2);
              *(char **)(param_4 + 0x18) = pcVar5;
            }
LAB_00f93d48:
            pcVar8 = pcVar8 + 1;
            if (pcVar1 <= pcVar8) goto LAB_00f93dc4;
          }
          if (cVar3 != '\\') {
            if (pcVar5 < *(char **)(param_4 + 0x10)) {
              *(char **)(param_4 + 0x18) = pcVar5 + 1;
              *pcVar5 = cVar3;
              pcVar5 = *(char **)(param_4 + 0x18);
            }
            else {
              FUN_0101f140(param_4);
              pcVar5 = *(char **)(param_4 + 0x18);
            }
            goto LAB_00f93d48;
          }
          if (pcVar1 == pcVar8 + 1) {
            if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar5) < 2) {
              FUN_0101f278(param_4,&DAT_01309ac8,2);
              goto LAB_00f94104;
            }
            pcVar5[0] = '\\';
            pcVar5[1] = '\\';
            pcVar5 = (char *)(*(long *)(param_4 + 0x18) + 2);
            *(char **)(param_4 + 0x18) = pcVar5;
            break;
          }
          if (pcVar5 < *(char **)(param_4 + 0x10)) {
            *(char **)(param_4 + 0x18) = pcVar5 + 1;
            *pcVar5 = '\\';
            lVar6 = param_4;
          }
          else {
            lVar6 = FUN_0101f140(param_4);
          }
          pcVar5 = *(char **)(lVar6 + 0x18);
          cVar3 = pcVar8[1];
          if (*(char **)(lVar6 + 0x10) <= pcVar5) {
            FUN_0101f140();
            pcVar5 = *(char **)(param_4 + 0x18);
            pcVar8 = pcVar8 + 1;
            goto LAB_00f93d48;
          }
          pcVar8 = pcVar8 + 2;
          *(char **)(lVar6 + 0x18) = pcVar5 + 1;
          *pcVar5 = cVar3;
          pcVar5 = *(char **)(param_4 + 0x18);
        } while (pcVar8 < pcVar1);
      }
      else {
LAB_00f94104:
        pcVar5 = *(char **)(param_4 + 0x18);
      }
LAB_00f93dc4:
      if (pcVar5 < *(char **)(param_4 + 0x10)) {
        *(char **)(param_4 + 0x18) = pcVar5 + 1;
        *pcVar5 = '\"';
        __dest_00 = *(undefined2 **)(param_4 + 0x18);
        uVar7 = *(long *)(param_4 + 0x10) - (long)__dest_00;
      }
      else {
        FUN_0101f140(param_4,0x22);
        __dest_00 = *(undefined2 **)(param_4 + 0x18);
        uVar7 = *(long *)(param_4 + 0x10) - (long)__dest_00;
      }
    }
    if (uVar7 < 2) {
      FUN_0101f278(param_4,&DAT_01309a60,2);
      puVar4 = *(undefined1 **)(param_4 + 0x18);
    }
    else {
      *__dest_00 = 0x222c;
      puVar4 = (undefined1 *)(*(long *)(param_4 + 0x18) + 2);
      *(undefined1 **)(param_4 + 0x18) = puVar4;
    }
    if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
      *puVar4 = 0x22;
    }
    else {
      FUN_0101f140(param_4,0x22);
    }
    puVar4 = *(undefined1 **)(param_4 + 0x18);
    if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
      *puVar4 = 0x2c;
    }
    else {
      FUN_0101f140(param_4,0x2c);
    }
    puVar4 = *(undefined1 **)(param_4 + 0x18);
    if (*(char *)param_2[6] == '@') {
      if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
        *puVar4 = 0x25;
      }
      else {
        FUN_0101f140(param_4,0x25);
      }
    }
    else if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
      *puVar4 = 0x40;
    }
    else {
      FUN_0101f140(param_4,0x40);
    }
    if (*(int *)(param_1 + 0xa8) != -1) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 8) {
        lVar6 = FUN_0101f278(param_4,",unique,",8);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),",unique,",8);
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 8;
        lVar6 = param_4;
      }
      FUN_0101f034(lVar6,*(undefined4 *)(param_1 + 0xa8));
    }
    puVar4 = *(undefined1 **)(param_4 + 0x18);
    if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
      *puVar4 = 10;
    }
    else {
      FUN_0101f140(param_4,10);
    }
    if (param_5 == 0) {
      return;
    }
    if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 0xd) {
      FUN_0101f278(param_4,"\t.subsection\t",0xd);
    }
    else {
      builtin_strncpy(*(char **)(param_4 + 0x18),"\t.subsection\t",0xd);
      *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 0xd;
    }
  }
  else {
    puVar4 = *(undefined1 **)(param_4 + 0x18);
    if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
      *puVar4 = 9;
      __dest = *(void **)(param_4 + 0x18);
      __n = *(ulong *)(param_1 + 0xa0);
      __src = *(void **)(param_1 + 0x98);
      lVar6 = param_4;
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < __n) goto LAB_00f93f80;
LAB_00f93c0c:
      if (__n != 0) {
        memcpy(__dest,__src,__n);
        *(size_t *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + __n;
      }
    }
    else {
      lVar6 = FUN_0101f140(param_4,9);
      __n = *(ulong *)(param_1 + 0xa0);
      __src = *(void **)(param_1 + 0x98);
      __dest = *(void **)(lVar6 + 0x18);
      if (__n <= (ulong)(*(long *)(lVar6 + 0x10) - (long)__dest)) goto LAB_00f93c0c;
LAB_00f93f80:
      FUN_0101f278(lVar6,__src,__n);
    }
    if (param_5 == 0) goto LAB_00f93c48;
    puVar4 = *(undefined1 **)(param_4 + 0x18);
    if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
      *puVar4 = 9;
    }
    else {
      FUN_0101f140(param_4,9);
    }
  }
  FUN_00f7f73c(param_5,param_4,param_2,0);
LAB_00f93c48:
  puVar4 = *(undefined1 **)(param_4 + 0x18);
  if (puVar4 < *(undefined1 **)(param_4 + 0x10)) {
    *(undefined1 **)(param_4 + 0x18) = puVar4 + 1;
    *puVar4 = 10;
    return;
  }
  FUN_0101f140(param_4,10);
  return;
}

