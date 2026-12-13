// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0100e744
// address: 0x100e744
// body: available
// range: 0x100e744-0x100e9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100e744(long *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *__ptr;
  ulong uVar4;
  void *__s1;
  long local_60;
  undefined8 local_58;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  FUN_01010fb4(param_1,param_2);
  local_60 = *param_1;
  local_50 = local_40;
  *(undefined4 *)(param_1 + 1) = 0;
  local_44 = 4;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  local_48 = 0;
  local_58 = *(undefined8 *)(local_60 + -0x18);
  FUN_01006598(&local_60,&local_50,0x2d,3,1);
  if (local_48 == 0) {
    iVar3 = *(int *)((long)param_1 + 0x1c);
    __ptr = local_50;
    goto LAB_0100e7cc;
  }
  uVar2 = FUN_0100d1c8(*local_50,local_50[1]);
  *(undefined4 *)(param_1 + 1) = uVar2;
  uVar2 = FUN_0100df9c(*local_50,local_50[1]);
  uVar1 = local_48;
  __ptr = local_50;
  *(undefined4 *)((long)param_1 + 0xc) = uVar2;
  if (1 < local_48) {
    uVar2 = FUN_0100c6cc(local_50[2],local_50[3]);
    *(undefined4 *)(param_1 + 2) = uVar2;
    if (uVar1 != 2) {
      uVar2 = FUN_0100cca0(__ptr[4],__ptr[5]);
      *(undefined4 *)((long)param_1 + 0x14) = uVar2;
      if (uVar1 != 3) {
        uVar2 = FUN_0100c9c4(__ptr[6],__ptr[7]);
        *(undefined4 *)(param_1 + 3) = uVar2;
        iVar3 = FUN_0100c5c4(__ptr[6],__ptr[7]);
        *(int *)((long)param_1 + 0x1c) = iVar3;
        goto LAB_0100e7cc;
      }
    }
    iVar3 = *(int *)((long)param_1 + 0x1c);
    goto LAB_0100e7cc;
  }
  uVar4 = local_50[1];
  __s1 = (void *)*local_50;
  if (uVar4 < 7) {
    if (5 < uVar4) goto LAB_0100e8a4;
LAB_0100e8f0:
    if (uVar4 == 4) {
      uVar2 = 1;
      iVar3 = memcmp(__s1,&DAT_012c2548,4);
      if (iVar3 != 0) {
        uVar2 = 0;
      }
    }
    else {
LAB_0100e8f8:
      if (uVar4 == 6) {
        iVar3 = memcmp(__s1,"mipsel",6);
        if (iVar3 == 0) {
LAB_0100e92c:
          uVar2 = 1;
        }
        else {
          iVar3 = memcmp(__s1,"mipsr6",6);
          if (iVar3 != 0) goto LAB_0100e908;
          uVar2 = 1;
        }
      }
      else if (uVar4 == 8) {
        iVar3 = memcmp(__s1,"mipsr6el",8);
        uVar2 = 0;
        if (iVar3 == 0) goto LAB_0100e92c;
      }
      else {
LAB_0100e908:
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 2;
    iVar3 = memcmp(__s1,"mipsn32",7);
    if (iVar3 != 0) {
LAB_0100e8a4:
      uVar2 = 3;
      iVar3 = memcmp(__s1,"mips64",6);
      if (iVar3 != 0) {
        if (uVar4 < 9) goto LAB_0100e8f0;
        iVar3 = memcmp(__s1,"mipsisa64",9);
        if (iVar3 != 0) {
          iVar3 = memcmp(__s1,"mipsisa32",9);
          if (iVar3 != 0) goto LAB_0100e8f8;
          uVar2 = 1;
        }
      }
    }
  }
  iVar3 = *(int *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_1 + 3) = uVar2;
LAB_0100e7cc:
  if (iVar3 == 0) {
    uVar2 = FUN_0100c91c(param_1);
    *(undefined4 *)((long)param_1 + 0x1c) = uVar2;
  }
  if (__ptr != local_40) {
    free(__ptr);
  }
  return;
}

