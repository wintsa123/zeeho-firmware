// 功能：功能未能确认；可见对 getpid、fopen 的调用。
// rea decompile_all
// name: FUN_0053fa80
// address: 0x53fa80
// body: available
// range: 0x53fa80-0x53fff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053fa80(void)

{
  char cVar1;
  int iVar2;
  __pid_t _Var3;
  undefined8 uVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  FILE *__stream;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  FILE *local_1010;
  uint *local_1008;
  ulong local_1000 [128];
  undefined4 local_c00 [2];
  long local_bf8;
  char acStack_a00 [2560];
  
  uVar4 = FUN_005399c0();
  iVar2 = FUN_00539b80(&local_1010,2,uVar4,0);
  if (iVar2 == 0) {
    _Var3 = getpid();
    local_1000[0] = local_1000[0] & 0xffffffffffffff00;
    iVar2 = FUN_0053e5e0(local_c00,0x200,"/proc/%d/cmdline",_Var3);
    if ((iVar2 < 0x200) && (__stream = fopen((char *)local_c00,"r"), __stream != (FILE *)0x0)) {
      pcVar12 = fgets((char *)local_c00,0x200,__stream);
      fclose(__stream);
      if (pcVar12 != (char *)0x0) {
        pcVar12 = (char *)local_c00;
        uVar11 = 0;
        do {
          cVar1 = *pcVar12;
          if (cVar1 == '\0') {
            *(undefined1 *)((long)local_1000 + uVar11) = 0;
            break;
          }
          if (cVar1 == '/') {
            uVar10 = 0;
          }
          else {
            uVar10 = (ulong)((int)uVar11 + 1);
            if (uVar11 < 0x400) {
              *(char *)((long)local_1000 + uVar11) = cVar1;
            }
            if (cVar1 == '\0') break;
          }
          pcVar12 = pcVar12 + 1;
          uVar11 = uVar10;
        } while (pcVar12 != acStack_a00);
      }
    }
    lVar14 = 1;
LAB_0053fc1c:
    uVar11 = 0;
    sVar5 = fread(&local_1008,1,1,local_1010);
    while (sVar5 == 1) {
      if ((char)local_1008 == '\n') {
        if (uVar11 == 0) goto LAB_0053fdd8;
        goto LAB_0053fd1c;
      }
      if (uVar11 < 0xbff) {
        *(char *)((long)local_c00 + uVar11) = (char)local_1008;
      }
      uVar11 = uVar11 + 1;
      sVar5 = fread(&local_1008,1,1,local_1010);
    }
    iVar2 = feof(local_1010);
    if (iVar2 != 0) {
      if (uVar11 == 0) goto LAB_0053fcb8;
LAB_0053fd1c:
      if ((char)local_c00[0] == '#') goto LAB_0053fdd8;
      if (0xbff < uVar11) {
        uVar6 = FUN_0053f240(3);
        FUN_0053f360(&DAT_011cafa8,uVar6,"In file: ../cdbg/src/mali_cdbg_env.c  line: 809",
                     "cdbgp_env_read_in_default_environment",
                     "Parse error on line %zu of %s: Line too long to be processed.",lVar14,uVar4);
        lVar14 = lVar14 + 1;
        goto LAB_0053fc1c;
      }
      *(undefined1 *)((long)local_c00 + uVar11) = 0;
      puVar7 = (undefined1 *)FUN_0053ea40(local_c00,0x3d);
      if (puVar7 == (undefined1 *)0x0) {
        pcVar12 = "Key delimiter not found";
LAB_0053fda4:
        uVar6 = FUN_0053f240(3);
        FUN_0053f360(&DAT_011cafa8,uVar6,"In file: ../cdbg/src/mali_cdbg_env.c  line: 891",
                     "cdbgp_env_read_in_default_environment","Parse error on line %zu of %s: %s.",
                     lVar14,uVar4,pcVar12);
      }
      else {
        pcVar12 = puVar7 + 1;
        pcVar9 = (char *)local_c00;
        pcVar13 = (char *)0x0;
        while( true ) {
          pcVar8 = (char *)FUN_0053ea40(pcVar9,0x3a);
          pcVar9 = pcVar8 + 1;
          if ((pcVar12 <= pcVar8) || (pcVar8 == (char *)0x0)) break;
          pcVar13 = pcVar8;
        }
        if (pcVar13 == (char *)0x0) {
          uVar11 = strlen(pcVar12);
          pcVar9 = (char *)0x0;
          pcVar13 = (char *)local_c00;
        }
        else {
          uVar11 = strlen(pcVar12);
          if ((char *)0x3ff < pcVar13 + 1 + (-1 - (long)local_c00)) {
            pcVar12 = "Process name too long";
            goto LAB_0053fda4;
          }
          pcVar9 = (char *)local_c00;
          pcVar13 = pcVar13 + 1;
        }
        if ((char *)0x3ff < pcVar12 + (-1 - (long)pcVar13)) {
          pcVar12 = "Key too long";
          goto LAB_0053fda4;
        }
        if (0x3ff < uVar11) {
          pcVar12 = "Value too long";
          goto LAB_0053fda4;
        }
        if (pcVar9 == (char *)0x0) {
          *puVar7 = 0;
          local_1008 = (uint *)0x0;
          iVar2 = FUN_0053c680(&DAT_013de5d0,pcVar13,&local_1008);
          if ((iVar2 == 0) && ((*local_1008 & 1) != 0)) goto LAB_0053fdd8;
          iVar2 = FUN_0053f960(pcVar13,pcVar12);
          if (iVar2 != 0) goto LAB_0053ff3c;
          lVar14 = lVar14 + 1;
          goto LAB_0053fc1c;
        }
        pcVar13[-1] = '\0';
        *puVar7 = 0;
        iVar2 = FUN_0053e6a0(local_1000,pcVar9,0x3ff);
        if (iVar2 != 0) goto LAB_0053fdd8;
        iVar2 = FUN_0053f960(pcVar13,pcVar12);
        if (iVar2 != 0) {
LAB_0053ff3c:
          uVar6 = FUN_0053f240(3);
          FUN_0053f360(&DAT_011cafa8,uVar6,"In file: ../cdbg/src/mali_cdbg_env.c  line: 866",
                       "cdbgp_env_read_in_default_environment",
                       "Error on line %zu of %s: Could not set environment variable %s=%s.",lVar14,
                       uVar4,pcVar13,pcVar12);
          lVar14 = lVar14 + 1;
          goto LAB_0053fc1c;
        }
        local_1008 = (uint *)0x0;
        iVar2 = FUN_0053c680(&DAT_013de5d0,pcVar13,&local_1008);
        if (iVar2 == 0) {
          *local_1008 = *local_1008 | 1;
          lVar14 = lVar14 + 1;
          goto LAB_0053fc1c;
        }
      }
LAB_0053fdd8:
      lVar14 = lVar14 + 1;
      goto LAB_0053fc1c;
    }
    uVar6 = FUN_0053f240(3);
    FUN_0053f360(&DAT_011cafa8,uVar6,"In file: ../cdbg/src/mali_cdbg_env.c  line: 825",
                 "cdbgp_env_read_in_default_environment","Unknown read error on line %zu of %s.",
                 lVar14,uVar4);
LAB_0053fcb8:
    fclose(local_1010);
  }
  if (_environ == 0) {
    local_bf8 = 0;
    local_c00[0] = 0x97969a97;
    uVar4 = FUN_0053f240(3);
    FUN_0053f360(&DAT_011cafa8,uVar4,"In file: ../cdbg/src/mali_cdbg_env.c  line: 713",
                 "cdbgp_populate_from_system_environment",
                 "Initialization of a handle to the system environment failed (%d)",3);
  }
  else {
    local_c00[0] = 0x656e766f;
    local_bf8 = _environ;
    do {
      local_1008 = (uint *)0x400;
      local_1000[0] = 0x400;
      cVar1 = FUN_00539a20(local_c00,&DAT_013dddd0,&local_1008,&DAT_013de1d0,local_1000);
      if (cVar1 == '\0') {
        return;
      }
    } while ((((0x3fe < (long)local_1008 - 1U) || (0x3ff < local_1000[0])) ||
             (iVar2 = memcmp(&DAT_013dddd0,&DAT_011cb5c8,4), iVar2 != 0)) ||
            (iVar2 = FUN_0053f960(&DAT_013dddd0,&DAT_013de1d0), iVar2 == 0));
    uVar4 = FUN_0053f240(3);
    FUN_0053f360(&DAT_011cafa8,uVar4,"In file: ../cdbg/src/mali_cdbg_env.c  line: 736",
                 "cdbgp_populate_from_system_environment",
                 "Failed to set variable %s=%s from environment",&DAT_013dddd0,&DAT_013de1d0);
  }
  return;
}

