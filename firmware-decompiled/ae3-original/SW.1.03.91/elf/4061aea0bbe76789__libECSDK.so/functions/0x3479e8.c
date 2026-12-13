// 功能：功能未能确认；可见对 getaddrinfo、freeaddrinfo 的调用。
// rea decompile_all
// name: FUN_003479e8
// address: 0x3479e8
// body: available
// range: 0x3479e8-0x347bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003479e8(char *param_1,char *param_2,addrinfo *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  long lVar8;
  addrinfo *paVar9;
  int *piVar10;
  int *piVar11;
  addrinfo *local_8;
  
  *param_4 = 0;
  iVar5 = getaddrinfo(param_1,param_2,param_3,&local_8);
  if (iVar5 != 0) {
    return iVar5;
  }
  if (local_8 != (addrinfo *)0x0) {
    piVar10 = (int *)0x0;
    paVar9 = local_8;
    piVar11 = (int *)0x0;
    do {
      while (((paVar9->ai_family != 2 || (paVar9->ai_addr == (sockaddr *)0x0)) ||
             (paVar9->ai_addrlen < 0x10))) {
LAB_00347a50:
        paVar9 = paVar9->ai_next;
        if (paVar9 == (addrinfo *)0x0) goto LAB_00347b00;
      }
      piVar6 = (int *)(*(code *)PTR_malloc_004f1830)(0x30);
      if (piVar6 == (int *)0x0) {
LAB_00347b48:
        if (local_8 != (addrinfo *)0x0) {
          freeaddrinfo(local_8);
        }
        iVar5 = -10;
        FUN_00347820(piVar10);
        piVar10 = (int *)0x0;
        goto LAB_00347b18;
      }
      iVar1 = paVar9->ai_protocol;
      iVar5 = paVar9->ai_flags;
      iVar2 = paVar9->ai_family;
      piVar6[2] = paVar9->ai_socktype;
      piVar6[3] = iVar1;
      puVar4 = PTR_malloc_004f1830;
      *piVar6 = iVar5;
      piVar6[1] = iVar2;
      piVar6[4] = 0x10;
      piVar6[6] = 0;
      piVar6[7] = 0;
      piVar6[8] = 0;
      piVar6[9] = 0;
      piVar6[10] = 0;
      piVar6[0xb] = 0;
      puVar7 = (undefined8 *)(*(code *)puVar4)(0x10);
      *(undefined8 **)(piVar6 + 8) = puVar7;
      if (puVar7 == (undefined8 *)0x0) {
        (*(code *)PTR_free_004f1838)(piVar6);
        goto LAB_00347b48;
      }
      uVar3 = *(undefined8 *)(paVar9->ai_addr->sa_data + 6);
      *puVar7 = *(undefined8 *)paVar9->ai_addr;
      puVar7[1] = uVar3;
      if (paVar9->ai_canonname != (char *)0x0) {
        lVar8 = (*(code *)PTR_strdup_004f1848)();
        *(long *)(piVar6 + 6) = lVar8;
        if (lVar8 == 0) {
          (*(code *)PTR_free_004f1838)(*(undefined8 *)(piVar6 + 8));
          (*(code *)PTR_free_004f1838)(piVar6);
          goto LAB_00347b48;
        }
      }
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar6;
      }
      if (piVar11 != (int *)0x0) {
        *(int **)(piVar11 + 10) = piVar6;
        piVar11 = piVar6;
        goto LAB_00347a50;
      }
      paVar9 = paVar9->ai_next;
      piVar11 = piVar6;
    } while (paVar9 != (addrinfo *)0x0);
LAB_00347b00:
    if (local_8 != (addrinfo *)0x0) {
      freeaddrinfo(local_8);
    }
    iVar5 = 0;
    if (piVar10 != (int *)0x0) goto LAB_00347b18;
  }
  iVar5 = -2;
  piVar10 = (int *)0x0;
LAB_00347b18:
  *param_4 = piVar10;
  return iVar5;
}

