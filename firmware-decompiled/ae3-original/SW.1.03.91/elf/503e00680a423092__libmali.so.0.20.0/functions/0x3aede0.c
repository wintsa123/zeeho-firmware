// 功能：功能未能确认；可见对 ioctl、mmap 的调用。
// rea decompile_all
// name: FUN_003aede0
// address: 0x3aede0
// body: available
// range: 0x3aede0-0x3af03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_003aede0(undefined8 *param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *__pipedes;
  uint local_4;
  
  __pipedes = (int *)0x0;
  iVar3 = 0;
LAB_003aee28:
  switch(iVar3 + -1) {
  case 0:
    __pipedes[0x10] = 0;
    iVar1 = FUN_003af420(param_2,param_3,param_4,param_5,param_6,param_7,__pipedes + 2);
    if (iVar1 != 0) goto LAB_003aeea4;
    break;
  case 1:
    iVar1 = ioctl(__pipedes[2],0x4004beff,&local_4);
    if ((iVar1 == 0) && (local_4 == 1)) break;
    goto LAB_003aeea0;
  case 2:
    iVar1 = ioctl(__pipedes[2],0x8004be01,&local_4);
    if (iVar1 != 0) goto LAB_003aeea0;
    *(ulong *)(__pipedes + 8) = (ulong)local_4;
    break;
  case 3:
    iVar1 = ioctl(__pipedes[2],0x8004be00,__pipedes + 10);
    if (iVar1 != 0) goto LAB_003aeea0;
    goto joined_r0x003aee4c;
  case 4:
    __pipedes[6] = param_3;
    piVar2 = mmap((void *)0x0,(ulong)param_3 * *(long *)(__pipedes + 8),1,2,__pipedes[2],0);
    *(int **)(__pipedes + 4) = piVar2;
    goto joined_r0x003aee40;
  case 5:
    __pipedes[0x2c] = 0;
    iVar1 = pipe(__pipedes);
    goto joined_r0x003aefc4;
  case 6:
    iVar1 = osup_sync_object_init(__pipedes + 0x12);
joined_r0x003aefc4:
    if (iVar1 == 0) goto joined_r0x003aee4c;
    goto LAB_003aeea0;
  default:
    __pipedes = malloc(0xb8);
    piVar2 = __pipedes;
joined_r0x003aee40:
    if (piVar2 == (int *)0x0) {
LAB_003aeea0:
      iVar1 = 3;
LAB_003aeea4:
      switch(iVar3 + -1) {
      case 7:
      case 8:
        osup_sync_object_term(__pipedes + 0x12);
      case 6:
        close(*__pipedes);
        close(__pipedes[1]);
      case 5:
        munmap(*(void **)(__pipedes + 4),(ulong)(uint)__pipedes[6] * *(long *)(__pipedes + 8));
      case 1:
      case 2:
      case 3:
      case 4:
        close(__pipedes[2]);
      case 0:
        free(__pipedes);
        return iVar1;
      default:
        return iVar1;
      }
    }
joined_r0x003aee4c:
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      *param_1 = __pipedes;
      return 0;
    }
    goto LAB_003aee28;
  }
  iVar3 = iVar3 + 1;
  goto LAB_003aee28;
}

