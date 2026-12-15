// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0043ea00
// address: 0x43ea00
// body: available
// range: 0x43ea00-0x43edfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043ea00(char *param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char local_10 [16];
  
  lVar6 = *(long *)(param_2 + 0x28);
  uVar3 = **(uint **)(*(long *)(lVar6 + 0x20) + 0x10);
  if (*param_1 == '\0') {
    return false;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar7[3];
  uVar2 = *(uint *)(puVar5 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043ea60:
    *(uint *)(puVar5 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar2 + 0xc) = 0xe;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar7[3] = puVar5;
      puVar7[3] = puVar5;
      uVar2 = *(uint *)(puVar5 + 1);
      goto LAB_0043ea60;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return false;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar7[3];
  uVar2 = *(uint *)(puVar5 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043ea9c:
    *(uint *)(puVar5 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar2 + 0xc) = 0x35;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar7[3] = puVar5;
      puVar7[3] = puVar5;
      uVar2 = *(uint *)(puVar5 + 1);
      goto LAB_0043ea9c;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  snprintf(local_10,0x10,"bb%d",(ulong)uVar3);
  if (*param_1 == '\0') {
    return false;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar7[3];
  uVar3 = *(uint *)(puVar5 + 1);
  if (uVar3 < 0x3f4) {
LAB_0043eaf4:
    *(uint *)(puVar5 + 1) = uVar3 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0xb;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar7[3] = puVar5;
      puVar7[3] = puVar5;
      uVar3 = *(uint *)(puVar5 + 1);
      goto LAB_0043eaf4;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  pcVar8 = local_10;
  do {
    cVar1 = *pcVar8;
    if (cVar1 == '\0') break;
    puVar7 = (undefined8 *)puVar5[3];
    uVar3 = *(uint *)(puVar7 + 1);
    if (uVar3 < 0x3f4) {
LAB_0043eb38:
      *(uint *)(puVar7 + 1) = uVar3 + 1;
      *(char *)((long)puVar7 + (ulong)uVar3 + 0xc) = cVar1;
      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
    }
    else {
      puVar7 = (undefined8 *)(*(code *)*puVar5)(0x400);
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar5[3] = puVar7;
        puVar5[3] = puVar7;
        uVar3 = *(uint *)(puVar7 + 1);
        goto LAB_0043eb38;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    pcVar8 = pcVar8 + 1;
  } while (pcVar8 != (char *)0x0);
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar7[3];
  uVar3 = *(uint *)(puVar5 + 1);
  if (uVar3 < 0x3f4) {
LAB_0043eb70:
    *(uint *)(puVar5 + 1) = uVar3 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar7[3] = puVar5;
      puVar7[3] = puVar5;
      uVar3 = *(uint *)(puVar5 + 1);
      goto LAB_0043eb70;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  uVar3 = **(uint **)(lVar6 + 0x10);
  if (*param_1 == '\0') {
    return false;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar7[3];
  uVar2 = *(uint *)(puVar5 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043ebb0:
    *(uint *)(puVar5 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar2 + 0xc) = 0xe;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar7[3] = puVar5;
      puVar7[3] = puVar5;
      uVar2 = *(uint *)(puVar5 + 1);
      goto LAB_0043ebb0;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return false;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar7[3];
  uVar2 = *(uint *)(puVar5 + 1);
  if (0x3f3 < uVar2) {
    puVar5 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar5 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar7 + 0x24) = 1;
      goto LAB_0043ec0c;
    }
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0;
    *(undefined8 **)puVar7[3] = puVar5;
    puVar7[3] = puVar5;
    uVar2 = *(uint *)(puVar5 + 1);
  }
  *(uint *)(puVar5 + 1) = uVar2 + 1;
  *(undefined1 *)((long)puVar5 + (ulong)uVar2 + 0xc) = 0x35;
  *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
LAB_0043ec0c:
  snprintf(local_10,0x10,"bb%d",(ulong)uVar3);
  iVar4 = FUN_0043e0a0(param_1,0xb,local_10,"");
  return iVar4 != 0;
}

