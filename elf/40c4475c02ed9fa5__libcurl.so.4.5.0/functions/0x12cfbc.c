// 功能：功能未能确认；可见对 getaddrinfo、memcpy 的调用。
// rea decompile_all
// name: FUN_0012cfbc
// address: 0x12cfbc
// body: available
// range: 0x12cfbc-0x12d15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012cfbc(char *param_1,char *param_2,addrinfo *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  void *__dest;
  long lVar4;
  addrinfo *paVar5;
  int *piVar6;
  size_t __n;
  int *piVar7;
  addrinfo *local_8;
  
  *param_4 = 0;
  iVar2 = getaddrinfo(param_1,param_2,param_3,&local_8);
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
    piVar7 = (int *)0x0;
    for (paVar5 = local_8; paVar5 != (addrinfo *)0x0; paVar5 = paVar5->ai_next) {
      piVar3 = piVar7;
      if (paVar5->ai_family == 2) {
        __n = 0x10;
LAB_0012d068:
        if (((paVar5->ai_addr != (sockaddr *)0x0) && (paVar5->ai_addrlen != 0)) &&
           (__n <= paVar5->ai_addrlen)) {
          piVar3 = (int *)(*(code *)PTR_malloc_00161b18)(0x30);
          puVar1 = PTR_malloc_00161b18;
          if (piVar3 != (int *)0x0) {
            *piVar3 = paVar5->ai_flags;
            piVar3[1] = paVar5->ai_family;
            piVar3[2] = paVar5->ai_socktype;
            piVar3[3] = paVar5->ai_protocol;
            piVar3[4] = (int)__n;
            piVar3[6] = 0;
            piVar3[7] = 0;
            piVar3[8] = 0;
            piVar3[9] = 0;
            piVar3[10] = 0;
            piVar3[0xb] = 0;
            __dest = (void *)(*(code *)puVar1)(__n);
            *(void **)(piVar3 + 8) = __dest;
            if (__dest != (void *)0x0) {
              memcpy(__dest,paVar5->ai_addr,__n);
              if (paVar5->ai_canonname != (char *)0x0) {
                lVar4 = (*(code *)PTR_strdup_00161b30)();
                *(long *)(piVar3 + 6) = lVar4;
                if (lVar4 == 0) {
                  (*(code *)PTR_free_00161b20)(*(undefined8 *)(piVar3 + 8));
                  goto LAB_0012d0dc;
                }
              }
              if (piVar6 == (int *)0x0) {
                piVar6 = piVar3;
              }
              if (piVar7 != (int *)0x0) {
                *(int **)(piVar7 + 10) = piVar3;
              }
              goto LAB_0012d148;
            }
LAB_0012d0dc:
            (*(code *)PTR_free_00161b20)(piVar3);
          }
          iVar2 = -10;
          break;
        }
      }
      else if (paVar5->ai_family == 10) {
        __n = 0x1c;
        goto LAB_0012d068;
      }
LAB_0012d148:
      piVar7 = piVar3;
    }
    if (local_8 != (addrinfo *)0x0) {
      freeaddrinfo(local_8);
    }
    if (iVar2 == 0) {
      iVar2 = 0;
      if (piVar6 == (int *)0x0) {
        iVar2 = -2;
      }
    }
    else {
      FUN_0012cf5c(piVar6);
      piVar6 = (int *)0x0;
    }
    *param_4 = piVar6;
  }
  return iVar2;
}

