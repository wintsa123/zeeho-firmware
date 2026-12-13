// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_0053f040
// address: 0x53f040
// body: available
// range: 0x53f040-0x53f20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0053f040(void)

{
  size_t __size;
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *__ptr;
  char local_80 [128];
  
  local_80[0] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[0x25] = '\0';
  local_80[0x26] = '\0';
  local_80[0x27] = '\0';
  local_80[0x28] = '\0';
  local_80[0x29] = '\0';
  local_80[0x2a] = '\0';
  local_80[0x2b] = '\0';
  local_80[0x2c] = '\0';
  local_80[0x2d] = '\0';
  local_80[0x2e] = '\0';
  local_80[0x2f] = '\0';
  local_80[0x30] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0x10] = '\0';
  local_80[0x71] = '\0';
  local_80[0x72] = '\0';
  local_80[0x73] = '\0';
  local_80[0x74] = '\0';
  local_80[0x75] = '\0';
  local_80[0x76] = '\0';
  local_80[0x77] = '\0';
  local_80[0x78] = '\0';
  local_80[0x31] = '\0';
  local_80[0x32] = '\0';
  local_80[0x33] = '\0';
  local_80[0x34] = '\0';
  local_80[0x35] = '\0';
  local_80[0x36] = '\0';
  local_80[0x37] = '\0';
  local_80[0x38] = '\0';
  local_80[0x39] = '\0';
  local_80[0x3a] = '\0';
  local_80[0x3b] = '\0';
  local_80[0x3c] = '\0';
  local_80[0x3d] = '\0';
  local_80[0x3e] = '\0';
  local_80[0x3f] = '\0';
  local_80[0x40] = '\0';
  local_80[0x79] = '\0';
  local_80[0x7a] = '\0';
  local_80[0x7b] = '\0';
  local_80[0x7c] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0x20] = '\0';
  local_80[0x7d] = '\0';
  local_80[0x7e] = '\0';
  local_80[0x41] = '\0';
  local_80[0x42] = '\0';
  local_80[0x43] = '\0';
  local_80[0x44] = '\0';
  local_80[0x45] = '\0';
  local_80[0x46] = '\0';
  local_80[0x47] = '\0';
  local_80[0x48] = '\0';
  local_80[0x49] = '\0';
  local_80[0x4a] = '\0';
  local_80[0x4b] = '\0';
  local_80[0x4c] = '\0';
  local_80[0x4d] = '\0';
  local_80[0x4e] = '\0';
  local_80[0x4f] = '\0';
  local_80[0x50] = '\0';
  local_80[0x7f] = 0;
  local_80[0x51] = '\0';
  local_80[0x52] = '\0';
  local_80[0x53] = '\0';
  local_80[0x54] = '\0';
  local_80[0x55] = '\0';
  local_80[0x56] = '\0';
  local_80[0x57] = '\0';
  local_80[0x58] = '\0';
  local_80[0x59] = '\0';
  local_80[0x5a] = '\0';
  local_80[0x5b] = '\0';
  local_80[0x5c] = '\0';
  local_80[0x5d] = '\0';
  local_80[0x5e] = '\0';
  local_80[0x5f] = '\0';
  local_80[0x60] = '\0';
  local_80[0x61] = '\0';
  local_80[0x62] = '\0';
  local_80[99] = '\0';
  local_80[100] = '\0';
  local_80[0x65] = '\0';
  local_80[0x66] = '\0';
  local_80[0x67] = '\0';
  local_80[0x68] = '\0';
  local_80[0x69] = '\0';
  local_80[0x6a] = '\0';
  local_80[0x6b] = '\0';
  local_80[0x6c] = '\0';
  local_80[0x6d] = '\0';
  local_80[0x6e] = '\0';
  local_80[0x6f] = '\0';
  local_80[0x70] = '\0';
  iVar1 = pthread_mutex_init((pthread_mutex_t *)&DAT_013dd450,(pthread_mutexattr_t *)0x0);
  if (iVar1 == 0) {
    pcVar3 = local_80;
    _DAT_013dd3d0 = 0;
    DAT_013dd3d8 = 0;
    DAT_013dd3e0 = 0;
    DAT_013dd3e8 = 0;
    DAT_013dd3f0 = 0;
    DAT_013dd3f8 = 0;
    DAT_013dd400 = 0;
    DAT_013dd408 = 0;
    DAT_013dd410 = 0;
    DAT_013dd418 = 0;
    DAT_013dd420 = 0;
    DAT_013dd428 = 0;
    DAT_013dd430 = 0;
    DAT_013dd438 = 0;
    _DAT_013dd440 = 0;
    DAT_013dd448 = 0;
    iVar1 = FUN_00540080("MALI_CDBG_PERMISSIONS",pcVar3,0x80);
    if (-1 < iVar1) {
      __ptr = (char *)0x0;
      if (0x7f < iVar1) {
        __size = (long)iVar1 + 1;
        pcVar3 = malloc(__size);
        if (pcVar3 == (char *)0x0) {
          FUN_0053f360(&DAT_011cafa8,&DAT_011caba0,
                       "In file: ../cdbg/src/mali_cdbg_control.c  line: 346","cdbgp_control_init",
                       "Failed to allocate %zu bytes for environment variable value",__size);
          pthread_mutex_destroy((pthread_mutex_t *)&DAT_013dd450);
          return 2;
        }
        FUN_00540080("MALI_CDBG_PERMISSIONS",pcVar3,__size);
        __ptr = pcVar3;
      }
      if (*pcVar3 != '\0') {
        FUN_0053ecc0(pcVar3);
      }
      free(__ptr);
      return 0;
    }
    FUN_0053ecc0("ALL_WARN,ALL_ERROR");
    uVar2 = 0;
  }
  else {
    FUN_0053f360(&DAT_011cafa8,&DAT_011caba0,"In file: ../cdbg/src/mali_cdbg_control.c  line: 373",
                 "cdbgp_control_init","Initialization of spin lock failed (%d)",1);
    uVar2 = 3;
  }
  return uVar2;
}

