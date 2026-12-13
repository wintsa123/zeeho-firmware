// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009df1e0
// address: 0x9df1e0
// body: available
// range: 0x9df1e0-0x9df477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009df1e0(long param_1,long param_2,undefined8 param_3,int param_4)

{
  void *__src;
  void *pvVar1;
  uint uVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  size_t __n;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if (param_4 < 0) {
    param_4 = *(int *)(param_2 + 0x60);
  }
  uVar2 = *(uint *)(param_2 + 0x24);
  if (uVar2 == 0) {
    if (((*(byte *)(param_2 + 0x21) >> 5 & 1) != 0) ||
       (((1 < (*(byte *)(param_2 + 0x20) & 0xf) - 7 && ((*(byte *)(param_2 + 0x17) >> 5 & 1) != 0))
        && (cVar3 = FUN_009de014(param_2), cVar3 == '\0')))) {
      return 1;
    }
    if (param_4 < 0) {
      param_4 = *(int *)(*(long *)(param_2 + 0x18) + 0xc) + -1;
    }
    return param_4 + 1;
  }
  local_50 = auStack_40;
  lVar7 = *(long *)(*(long *)(param_2 + 0x18) + 0x10);
  local_48 = 0;
  __src = (void *)(lVar7 + 8);
  pvVar1 = (void *)(lVar7 + (ulong)*(uint *)(*(long *)(param_2 + 0x18) + 0xc) * 8);
  __n = (long)pvVar1 - (long)__src;
  local_44 = 8;
  uVar6 = (long)__n >> 3;
  if (uVar6 < 9) {
    lVar7 = 0;
  }
  else {
    FUN_00ffe354(&local_50,local_50,uVar6,8);
    lVar7 = (ulong)local_48 << 3;
  }
  if (__src != pvVar1) {
    memcpy(local_50 + lVar7,__src,__n);
  }
  local_48 = local_48 + (int)uVar6;
  if (uVar2 == 0x21) {
    iVar5 = 4;
    pcVar4 = *(code **)(**(long **)(param_1 + 0x18) + 0xa0);
    if (pcVar4 == (code *)&LAB_005c526c) goto LAB_009df370;
  }
  else {
    if (uVar2 != 0x1f) {
      if (uVar2 < 0x26) {
        if (uVar2 < 0x23) {
          if (uVar2 < 0x15) {
            if ((uVar2 < 0x12) && ((uVar2 < 3 || ((4 < uVar2 && (1 < uVar2 - 0xe)))))) {
LAB_009df2ac:
              iVar5 = 1;
              goto LAB_009df370;
            }
          }
          else if (uVar2 != 0x17) {
            if (uVar2 < 0x17) goto LAB_009df2ac;
            if (2 < uVar2 - 0x1b) {
              iVar5 = 1;
              goto LAB_009df370;
            }
          }
        }
      }
      else if (uVar2 != 0xb5) {
        if (uVar2 < 0xb6) {
          if (uVar2 < 0x52) goto LAB_009df2ac;
          if ((0x53 < uVar2) && (5 < uVar2 - 0x78)) {
            iVar5 = 1;
            goto LAB_009df370;
          }
        }
        else if (uVar2 != 0xc3) {
          if (uVar2 < 0xc4) {
            if (uVar2 != 0xba) {
              iVar5 = 1;
              goto LAB_009df370;
            }
          }
          else if ((uVar2 != 0xd2) && (uVar2 != 0xe0)) goto LAB_009df2ac;
        }
      }
      iVar5 = 0;
      goto LAB_009df370;
    }
    iVar5 = 4;
    pcVar4 = *(code **)(**(long **)(param_1 + 0x18) + 0xa8);
    if (pcVar4 == (code *)&LAB_005c5274) goto LAB_009df370;
  }
  cVar3 = (*pcVar4)();
  iVar5 = 4;
  if (cVar3 != '\0') {
    iVar5 = 1;
  }
LAB_009df370:
  if (local_50 == auStack_40) {
    return iVar5;
  }
  free(local_50);
  return iVar5;
}

