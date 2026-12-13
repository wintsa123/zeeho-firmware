// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f914ec
// address: 0xf914ec
// body: available
// range: 0xf914ec-0xf924fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf924f8 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f914ec(long param_1,long *param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  size_t __n;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  ulong *local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 local_97;
  char *local_90 [2];
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 auStack_78 [24];
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 auStack_48 [24];
  undefined8 *local_30;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  if ((*(int *)(param_1 + 0xb0) == -1) &&
     (cVar3 = (**(code **)(*param_2 + 0x38))
                        (param_2,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0)),
     cVar3 != '\0')) {
    puVar5 = *(undefined1 **)(param_4 + 0x18);
    if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
      *puVar5 = 9;
      lVar7 = param_4;
    }
    else {
      lVar7 = FUN_0101f140(param_4,9);
    }
    __n = *(size_t *)(param_1 + 0xa0);
    if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(void **)(lVar7 + 0x18)) < __n) {
      FUN_0101f278(lVar7,*(void **)(param_1 + 0x98),__n);
    }
    else if (__n != 0) {
      memcpy(*(void **)(lVar7 + 0x18),*(void **)(param_1 + 0x98),__n);
      *(size_t *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + __n;
    }
    if (param_5 != 0) {
      puVar5 = *(undefined1 **)(param_4 + 0x18);
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 9;
      }
      else {
        FUN_0101f140(param_4,9);
      }
      goto LAB_00f919bc;
    }
  }
  else {
    if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 10) {
      FUN_0101f278(param_4,"\t.section\t",10);
      FUN_00f91280(param_4,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
      cVar3 = (char)param_2[0x23];
    }
    else {
      builtin_strncpy(*(char **)(param_4 + 0x18),"\t.section\t",10);
      *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 10;
      FUN_00f91280(param_4,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
      cVar3 = (char)param_2[0x23];
    }
    if ((cVar3 != '\0') && (uVar4 = *(uint *)(param_1 + 0xac), (uVar4 >> 4 & 1) == 0)) {
      if ((uVar4 >> 1 & 1) == 0) {
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        puVar10 = *(undefined4 **)(param_4 + 0x18);
        if ((ulong)(*(long *)(param_4 + 0x10) - (long)puVar10) < 7) {
          FUN_0101f278(param_4,&DAT_01309ad0,7);
          pcVar8 = *(char **)(param_4 + 0x18);
          uVar4 = *(uint *)(param_1 + 0xac);
        }
        else {
          *puVar10 = 0x6c61232c;
          *(undefined4 *)((long)puVar10 + 3) = 0x636f6c6c;
          pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 7);
          *(char **)(param_4 + 0x18) = pcVar8;
          uVar4 = *(uint *)(param_1 + 0xac);
        }
      }
      if ((uVar4 >> 2 & 1) != 0) {
        if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar8) < 0xb) {
          FUN_0101f278(param_4,",#execinstr",0xb);
          pcVar8 = *(char **)(param_4 + 0x18);
          uVar4 = *(uint *)(param_1 + 0xac);
        }
        else {
          *(undefined8 *)pcVar8 = 0x6e6963657865232c;
          builtin_strncpy((char *)((long)pcVar8 + 7),"nstr",4);
          pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 0xb);
          *(char **)(param_4 + 0x18) = pcVar8;
          uVar4 = *(uint *)(param_1 + 0xac);
        }
      }
      if ((uVar4 & 1) != 0) {
        if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar8) < 7) {
          FUN_0101f278(param_4,",#write",7);
          pcVar8 = *(char **)(param_4 + 0x18);
          uVar4 = *(uint *)(param_1 + 0xac);
        }
        else {
          builtin_strncpy(pcVar8,",#write",7);
          pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 7);
          *(char **)(param_4 + 0x18) = pcVar8;
          uVar4 = *(uint *)(param_1 + 0xac);
        }
      }
      if ((int)uVar4 < 0) {
        if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar8) < 9) {
          FUN_0101f278(param_4,",#exclude",9);
          pcVar8 = *(char **)(param_4 + 0x18);
          uVar4 = *(uint *)(param_1 + 0xac);
        }
        else {
          builtin_strncpy(pcVar8,",#exclude",9);
          pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 9);
          *(char **)(param_4 + 0x18) = pcVar8;
          uVar4 = *(uint *)(param_1 + 0xac);
        }
      }
      if ((uVar4 >> 10 & 1) != 0) {
        if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar8) < 5) {
          FUN_0101f278(param_4,&DAT_01309b00,5);
          pcVar8 = *(char **)(param_4 + 0x18);
        }
        else {
          builtin_strncpy(pcVar8,",#tls",5);
          pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 5);
          *(char **)(param_4 + 0x18) = pcVar8;
        }
      }
      if (pcVar8 < *(char **)(param_4 + 0x10)) {
        *(char **)(param_4 + 0x18) = pcVar8 + 1;
        *pcVar8 = '\n';
        return;
      }
      goto LAB_00f918dc;
    }
    if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(undefined2 **)(param_4 + 0x18)) < 2) {
      FUN_0101f278(param_4,&DAT_01309a60,2);
      puVar5 = *(undefined1 **)(param_4 + 0x18);
    }
    else {
      **(undefined2 **)(param_4 + 0x18) = 0x222c;
      puVar5 = (undefined1 *)(*(long *)(param_4 + 0x18) + 2);
      *(undefined1 **)(param_4 + 0x18) = puVar5;
    }
    uVar4 = *(uint *)(param_1 + 0xac);
    if ((uVar4 >> 1 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 0x61;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x61);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((int)uVar4 < 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)puVar5 + 1);
        *puVar5 = 0x65;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x65);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 >> 2 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)puVar5 + 1);
        *puVar5 = 0x78;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x78);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 >> 9 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)puVar5 + 1);
        *puVar5 = 0x47;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x47);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)puVar5 + 1);
        *puVar5 = 0x77;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x77);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 >> 4 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((long)puVar5 + 1);
        *puVar5 = 0x4d;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x4d);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 >> 5 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 0x53;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x53);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 >> 10 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 0x54;
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x54);
        uVar4 = *(uint *)(param_1 + 0xac);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if ((uVar4 >> 7 & 1) != 0) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 0x6f;
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x6f);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    iVar1 = *(int *)(param_3 + 8);
    if (iVar1 == 0x20) {
      uVar4 = *(uint *)(param_1 + 0xac);
      if ((uVar4 >> 0x1d & 1) != 0) {
        if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
          *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
          *puVar5 = 99;
          uVar4 = *(uint *)(param_1 + 0xac);
          puVar5 = *(undefined1 **)(param_4 + 0x18);
        }
        else {
          FUN_0101f140(param_4,99);
          uVar4 = *(uint *)(param_1 + 0xac);
          puVar5 = *(undefined1 **)(param_4 + 0x18);
        }
      }
      if ((uVar4 >> 0x1c & 1) != 0) {
        if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
          *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
          *puVar5 = 100;
          puVar5 = *(undefined1 **)(param_4 + 0x18);
        }
        else {
          FUN_0101f140(param_4,100);
          puVar5 = *(undefined1 **)(param_4 + 0x18);
        }
      }
    }
    else if ((iVar1 - 1U < 2) || (iVar1 - 0x1cU < 2)) {
      if ((*(uint *)(param_1 + 0xac) >> 0x1d & 1) != 0) {
        if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
          *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
          *puVar5 = 0x79;
          puVar5 = *(undefined1 **)(param_4 + 0x18);
        }
        else {
          FUN_0101f140(param_4,0x79);
          puVar5 = *(undefined1 **)(param_4 + 0x18);
        }
      }
    }
    else if ((iVar1 == 9) && ((*(uint *)(param_1 + 0xac) >> 0x1c & 1) != 0)) {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 0x73;
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
      else {
        FUN_0101f140(param_4,0x73);
        puVar5 = *(undefined1 **)(param_4 + 0x18);
      }
    }
    if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
      *puVar5 = 0x22;
    }
    else {
      FUN_0101f140(param_4,0x22);
    }
    puVar5 = *(undefined1 **)(param_4 + 0x18);
    if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
      *puVar5 = 0x2c;
    }
    else {
      FUN_0101f140(param_4,0x2c);
    }
    puVar5 = *(undefined1 **)(param_4 + 0x18);
    if (*(char *)param_2[6] == '@') {
      if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
        *puVar5 = 0x25;
      }
      else {
        FUN_0101f140(param_4,0x25);
      }
    }
    else if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
      *puVar5 = 0x40;
    }
    else {
      FUN_0101f140(param_4,0x40);
    }
    uVar4 = *(uint *)(param_1 + 0xa8);
    if (uVar4 == 0xe) {
      puVar9 = *(undefined8 **)(param_4 + 0x18);
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)puVar9) < 10) {
        FUN_0101f278(param_4,"init_array",10);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        pcVar8 = "init_array";
LAB_00f91d1c:
        uVar2 = *(undefined2 *)(pcVar8 + 8);
        *puVar9 = *(undefined8 *)pcVar8;
        *(undefined2 *)(puVar9 + 1) = uVar2;
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 10);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else if (uVar4 == 0xf) {
      puVar9 = *(undefined8 **)(param_4 + 0x18);
      if (9 < (ulong)(*(long *)(param_4 + 0x10) - (long)puVar9)) {
        pcVar8 = "fini_array";
        goto LAB_00f91d1c;
      }
      FUN_0101f278(param_4,"fini_array",10);
      pcVar8 = *(char **)(param_4 + 0x18);
    }
    else if (uVar4 == 0x10) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 0xd) {
        FUN_0101f278(param_4,"preinit_array",0xd);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),"preinit_array",0xd);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 0xd);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else if (uVar4 == 8) {
      puVar10 = *(undefined4 **)(param_4 + 0x18);
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)puVar10) < 6) {
        FUN_0101f278(param_4,"nobits",6);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        pcVar8 = "nobits";
LAB_00f92010:
        *puVar10 = *(undefined4 *)pcVar8;
        *(undefined4 *)((long)puVar10 + 2) = *(undefined4 *)(pcVar8 + 2);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 6);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else if (uVar4 == 7) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(undefined4 **)(param_4 + 0x18)) < 4) {
        FUN_0101f278(param_4,&LAB_012f9060,4);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        **(undefined4 **)(param_4 + 0x18) = 0x65746f6e;
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 4);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else if (uVar4 == 1) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 8) {
        FUN_0101f278(param_4,"progbits",8);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),"progbits",8);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 8);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else if (uVar4 == 0x70000001) {
      puVar10 = *(undefined4 **)(param_4 + 0x18);
      if (5 < (ulong)(*(long *)(param_4 + 0x10) - (long)puVar10)) {
        pcVar8 = "unwind";
        goto LAB_00f92010;
      }
      FUN_0101f278(param_4,"unwind",6);
      pcVar8 = *(char **)(param_4 + 0x18);
    }
    else if (uVar4 == 0x7000001e) {
      puVar9 = *(undefined8 **)(param_4 + 0x18);
      if (9 < (ulong)(*(long *)(param_4 + 0x10) - (long)puVar9)) {
        pcVar8 = "0x7000001e";
        goto LAB_00f91d1c;
      }
      FUN_0101f278(param_4,&DAT_01309b08,10);
      pcVar8 = *(char **)(param_4 + 0x18);
    }
    else if (uVar4 == 0x6fff4c00) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 0xb) {
        FUN_0101f278(param_4,"llvm_odrtab",0xb);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),"llvm_odrtab",0xb);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 0xb);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else if (uVar4 == 0x6fff4c01) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 0x13) {
        FUN_0101f278(param_4,"llvm_linker_options",0x13);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),"llvm_linker_options",0x13);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 0x13);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    else {
      if (uVar4 != 0x6fff4c02) {
        local_c0 = (ulong)uVar4;
        local_a8 = &local_c0;
        local_90[0] = "unsupported type 0x";
        local_98 = 0xf;
        local_7f = 1;
        local_80 = 3;
        local_a0 = 0;
        local_97 = 1;
        FUN_00711e40(auStack_78,local_90,&local_a8);
        local_60[0] = " for section ";
        local_4f = 1;
        local_50 = 3;
        FUN_00711e40(auStack_48,auStack_78,local_60);
        local_30 = &local_b8;
        local_b0 = *(undefined8 *)(param_1 + 0xa0);
        local_b8 = *(undefined8 *)(param_1 + 0x98);
        local_1f = 1;
        local_20 = 5;
        FUN_00711e40(auStack_18,auStack_48);
                    /* WARNING: Subroutine does not return */
        FUN_00fec1d0(auStack_18,1);
      }
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 0x17) {
        FUN_0101f278(param_4,"llvm_call_graph_profile",0x17);
        pcVar8 = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),"llvm_call_graph_profile",0x17);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 0x17);
        *(char **)(param_4 + 0x18) = pcVar8;
      }
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      if (*(char **)(param_4 + 0x10) == pcVar8) {
        lVar7 = FUN_0101f278(param_4,&DAT_011b5b90,1);
      }
      else {
        *pcVar8 = ',';
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
        lVar7 = param_4;
      }
      FUN_0101f034(lVar7,*(undefined4 *)(param_1 + 0xb4));
      pcVar8 = *(char **)(param_4 + 0x18);
    }
    uVar4 = *(uint *)(param_1 + 0xac);
    if ((uVar4 >> 9 & 1) != 0) {
      if (*(char **)(param_4 + 0x10) == pcVar8) {
        FUN_0101f278(param_4,&DAT_011b5b90,1);
      }
      else {
        *pcVar8 = ',';
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
      }
      if (((uint)**(undefined8 **)(param_1 + 0xb8) >> 2 & 1) == 0) {
        uVar11 = 0;
        puVar9 = (undefined8 *)0x0;
      }
      else {
        puVar6 = (undefined8 *)(*(undefined8 **)(param_1 + 0xb8))[-1];
        puVar9 = puVar6 + 2;
        uVar11 = *puVar6;
      }
      FUN_00f91280(param_4,puVar9,uVar11);
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 7) {
        FUN_0101f278(param_4,",comdat",7);
        pcVar8 = *(char **)(param_4 + 0x18);
        uVar4 = *(uint *)(param_1 + 0xac);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),",comdat",7);
        pcVar8 = (char *)(*(long *)(param_4 + 0x18) + 7);
        *(char **)(param_4 + 0x18) = pcVar8;
        uVar4 = *(uint *)(param_1 + 0xac);
      }
    }
    if ((uVar4 >> 7 & 1) != 0) {
      if (*(char **)(param_4 + 0x10) == pcVar8) {
        FUN_0101f278(param_4,&DAT_011b5b90,1);
      }
      else {
        *pcVar8 = ',';
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
      }
      if (((uint)**(undefined8 **)(param_1 + 0xc0) >> 2 & 1) == 0) {
        uVar11 = 0;
        puVar9 = (undefined8 *)0x0;
      }
      else {
        puVar6 = (undefined8 *)(*(undefined8 **)(param_1 + 0xc0))[-1];
        puVar9 = puVar6 + 2;
        uVar11 = *puVar6;
      }
      FUN_00f91280(param_4,puVar9,uVar11);
      pcVar8 = *(char **)(param_4 + 0x18);
    }
    if (*(int *)(param_1 + 0xb0) != -1) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)pcVar8) < 8) {
        lVar7 = FUN_0101f278(param_4,",unique,",8);
      }
      else {
        builtin_strncpy(pcVar8,",unique,",8);
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 8;
        lVar7 = param_4;
      }
      FUN_0101f034(lVar7,*(undefined4 *)(param_1 + 0xb0));
      pcVar8 = *(char **)(param_4 + 0x18);
    }
    if (pcVar8 < *(char **)(param_4 + 0x10)) {
      *(char **)(param_4 + 0x18) = pcVar8 + 1;
      *pcVar8 = '\n';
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
LAB_00f919bc:
    FUN_00f7f73c(param_5,param_4,param_2,0);
  }
  puVar5 = *(undefined1 **)(param_4 + 0x18);
  if (puVar5 < *(undefined1 **)(param_4 + 0x10)) {
    *(undefined1 **)(param_4 + 0x18) = puVar5 + 1;
    *puVar5 = 10;
    return;
  }
LAB_00f918dc:
  FUN_0101f140(param_4,10);
  return;
}

