// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f60b34
// address: 0xf60b34
// body: available
// range: 0xf60b34-0xf6112f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf60cb0 to 0xf9438c FUN_00f9438c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f60b34(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 ,int param_6,int param_7,undefined8 param_8,void *param_9,ulong param_10)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  void *__src;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  size_t __n;
  
  lVar6 = *(long *)(param_1 + 0x108);
  puVar3 = *(undefined4 **)(lVar6 + 0x18);
  if ((ulong)(*(long *)(lVar6 + 0x10) - (long)puVar3) < 6) {
    uVar2 = FUN_0101f278(lVar6,&DAT_01307a08,6);
    lVar6 = FUN_0101f034(uVar2,param_2);
    pcVar4 = *(char **)(lVar6 + 0x18);
    if (pcVar4 != *(char **)(lVar6 + 0x10)) goto LAB_00f60bd0;
  }
  else {
    *puVar3 = 0x6f6c2e09;
    *(undefined4 *)((long)puVar3 + 2) = 0x9636f6c;
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 6;
    lVar6 = FUN_0101f034(lVar6,param_2);
    pcVar4 = *(char **)(lVar6 + 0x18);
    if (pcVar4 != *(char **)(lVar6 + 0x10)) {
LAB_00f60bd0:
      *pcVar4 = ' ';
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
      goto LAB_00f60be8;
    }
  }
  lVar6 = FUN_0101f278(lVar6," ",1);
LAB_00f60be8:
  lVar6 = FUN_0101f034(lVar6,param_3);
  if (*(char **)(lVar6 + 0x10) == *(char **)(lVar6 + 0x18)) {
    lVar6 = FUN_0101f278(lVar6," ",1);
  }
  else {
    **(char **)(lVar6 + 0x18) = ' ';
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
  }
  FUN_0101f034(lVar6,param_4);
  if (*(char *)(*(long *)(param_1 + 0x110) + 0x168) != '\0') {
    if ((param_5 >> 1 & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0xc) {
        FUN_0101f278(lVar6," basic_block",0xc);
      }
      else {
        builtin_strncpy(*(char **)(lVar6 + 0x18)," basic_block",0xc);
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0xc;
      }
    }
    if ((param_5 >> 2 & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0xd) {
        FUN_0101f278(lVar6," prologue_end",0xd);
      }
      else {
        builtin_strncpy(*(char **)(lVar6 + 0x18)," prologue_end",0xd);
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0xd;
      }
    }
    if ((param_5 >> 3 & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0xf) {
        FUN_0101f278(lVar6," epilogue_begin",0xf);
      }
      else {
        builtin_strncpy(*(char **)(lVar6 + 0x18)," epilogue_begin",0xf);
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0xf;
      }
    }
    if (((*(byte *)(*(long *)(param_1 + 8) + 0x44a) ^ param_5) & 1) != 0) {
      lVar6 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 9) {
        FUN_0101f278(lVar6," is_stmt ",9);
      }
      else {
        builtin_strncpy(*(char **)(lVar6 + 0x18)," is_stmt ",9);
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 9;
      }
      if ((param_5 & 1) == 0) {
        lVar6 = *(long *)(param_1 + 0x108);
        if (*(char **)(lVar6 + 0x10) == *(char **)(lVar6 + 0x18)) {
          FUN_0101f278(lVar6,"0",1);
        }
        else {
          **(char **)(lVar6 + 0x18) = '0';
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
        }
      }
      else {
        lVar6 = *(long *)(param_1 + 0x108);
        if (*(char **)(lVar6 + 0x10) == *(char **)(lVar6 + 0x18)) {
          FUN_0101f278(lVar6,"1",1);
        }
        else {
          **(char **)(lVar6 + 0x18) = '1';
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
        }
      }
    }
    if (param_6 != 0) {
      lVar6 = *(long *)(param_1 + 0x108);
      puVar3 = *(undefined4 **)(lVar6 + 0x18);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)puVar3) < 5) {
        lVar6 = FUN_0101f278(lVar6,&DAT_01307a40,5);
      }
      else {
        *puVar3 = 0x61736920;
        *(undefined4 *)((long)puVar3 + 1) = 0x20617369;
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 5;
      }
      FUN_0101f034(lVar6,param_6);
    }
    if (param_7 != 0) {
      lVar6 = *(long *)(param_1 + 0x108);
      if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0xf) {
        lVar6 = FUN_0101f278(lVar6," discriminator ",0xf);
      }
      else {
        builtin_strncpy(*(char **)(lVar6 + 0x18)," discriminator ",0xf);
        *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0xf;
      }
      FUN_0101f034(lVar6,param_7);
    }
  }
  if ((*(byte *)(param_1 + 0x2a0) & 1) != 0) {
    FUN_00fee0a4(*(undefined8 *)(param_1 + 0x108),0x28);
    lVar6 = *(long *)(param_1 + 0x108);
    puVar5 = *(undefined1 **)(lVar6 + 0x10);
    puVar1 = *(undefined1 **)(lVar6 + 0x18);
    __n = *(size_t *)(*(long *)(param_1 + 0x110) + 0x38);
    __src = *(void **)(*(long *)(param_1 + 0x110) + 0x30);
    if ((ulong)((long)puVar5 - (long)puVar1) < __n) {
      lVar6 = FUN_0101f278(lVar6,__src,__n);
      puVar1 = *(undefined1 **)(lVar6 + 0x18);
      puVar5 = *(undefined1 **)(lVar6 + 0x10);
    }
    else if (__n != 0) {
      memcpy(puVar1,__src,__n);
      puVar5 = *(undefined1 **)(lVar6 + 0x10);
      puVar1 = (undefined1 *)(*(long *)(lVar6 + 0x18) + __n);
      *(undefined1 **)(lVar6 + 0x18) = puVar1;
    }
    if (puVar1 < puVar5) {
      *(undefined1 **)(lVar6 + 0x18) = puVar1 + 1;
      *puVar1 = 0x20;
    }
    else {
      lVar6 = FUN_0101f140(lVar6,0x20);
    }
    puVar5 = *(undefined1 **)(lVar6 + 0x10);
    puVar1 = *(undefined1 **)(lVar6 + 0x18);
    if ((ulong)((long)puVar5 - (long)puVar1) < param_10) {
      lVar6 = FUN_0101f278(lVar6,param_9,param_10);
      puVar1 = *(undefined1 **)(lVar6 + 0x18);
      puVar5 = *(undefined1 **)(lVar6 + 0x10);
    }
    else if (param_10 != 0) {
      memcpy(puVar1,param_9,param_10);
      puVar5 = *(undefined1 **)(lVar6 + 0x10);
      puVar1 = (undefined1 *)(*(long *)(lVar6 + 0x18) + param_10);
      *(undefined1 **)(lVar6 + 0x18) = puVar1;
    }
    if (puVar1 < puVar5) {
      *(undefined1 **)(lVar6 + 0x18) = puVar1 + 1;
      *puVar1 = 0x3a;
    }
    else {
      lVar6 = FUN_0101f140(lVar6,0x3a);
    }
    lVar6 = FUN_0101f034(lVar6,param_3);
    puVar1 = *(undefined1 **)(lVar6 + 0x18);
    if (puVar1 < *(undefined1 **)(lVar6 + 0x10)) {
      *(undefined1 **)(lVar6 + 0x18) = puVar1 + 1;
      *puVar1 = 0x3a;
    }
    else {
      lVar6 = FUN_0101f140(lVar6,0x3a);
    }
    FUN_0101f034(lVar6,param_4);
  }
  FUN_00f56abc(param_1);
  FUN_00f9438c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

