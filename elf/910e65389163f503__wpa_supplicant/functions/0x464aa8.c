// 功能：功能未能确认；可见对 strlen、fopen64 的调用。
// rea decompile_all
// name: FUN_00464aa8
// address: 0x464aa8
// body: available
// range: 0x464aa8-0x464d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00464aa8(long param_1)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  long lVar4;
  undefined8 *__ptr;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  undefined2 local_88;
  undefined2 uStack_86;
  undefined2 uStack_84;
  char local_80 [17];
  char local_6f;
  char acStack_6e [110];
  
  lVar1 = param_1 + 0x108;
  if (*(long *)(param_1 + 0x150) != 0) {
    if (*(long *)(param_1 + 0x148) == 0) {
      FUN_004161dc(2,"Deriving WPA PSK based on passphrase");
      lVar4 = FUN_0041b438(0x38);
      *(long *)(param_1 + 0x148) = lVar4;
      if (lVar4 == 0) {
        FUN_004161dc(5,"Unable to alloc space for PSK");
        return 0xffffffff;
      }
      FUN_00416304(2,"SSID",lVar1,*(undefined8 *)(param_1 + 0x128));
      pcVar7 = *(char **)(param_1 + 0x150);
      sVar5 = strlen(pcVar7);
      FUN_00416330(2,"PSK (ASCII passphrase)",pcVar7,sVar5);
      FUN_00487118(*(undefined8 *)(param_1 + 0x150),lVar1,*(undefined8 *)(param_1 + 0x128),0x1000,
                   *(long *)(param_1 + 0x148) + 0xc,0x20);
      FUN_004162d4(2,"PSK (from passphrase)",*(long *)(param_1 + 0x148) + 0xc,0x20);
    }
    else {
      FUN_004161dc(2,"Using pre-configured WPA PSK instead of passphrase");
    }
    *(undefined4 *)(*(long *)(param_1 + 0x148) + 8) = 1;
  }
  pcVar7 = *(char **)(param_1 + 0x158);
  if (pcVar7 == (char *)0x0) {
    return 0;
  }
  iVar8 = 0;
  __stream = fopen64(pcVar7,"r");
  if (__stream == (FILE *)0x0) {
    FUN_004161dc(5,"WPA PSK file \'%s\' not found.",pcVar7);
    return 0xffffffff;
  }
LAB_00464b18:
  do {
    do {
      pcVar3 = fgets(local_80,0x80,__stream);
      if (pcVar3 == (char *)0x0) {
        uVar6 = 0;
LAB_00464c7c:
        fclose(__stream);
        return uVar6;
      }
      iVar8 = iVar8 + 1;
    } while (local_80[0] == '#');
    for (pcVar3 = local_80; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == '\n') {
        *pcVar3 = '\0';
        break;
      }
    }
  } while (local_80[0] == '\0');
  iVar2 = FUN_004149cc(local_80,&local_88);
  if (iVar2 == 0) {
    __ptr = (undefined8 *)FUN_0041b438(0x38);
    if (__ptr == (undefined8 *)0x0) {
      FUN_004161dc(5,"WPA PSK allocation failed");
    }
    else {
      iVar2 = FUN_00464774(&local_88);
      if (iVar2 == 0) {
        *(uint *)((long)__ptr + 0x2c) = CONCAT22(uStack_86,local_88);
        *(uint *)((long)__ptr + 0x2e) = CONCAT22(uStack_84,uStack_86);
      }
      else {
        *(undefined4 *)(__ptr + 1) = 1;
      }
      if (local_6f != '\0') {
        sVar5 = strlen(acStack_6e);
        if (((int)sVar5 != 0x40) ||
           (iVar2 = FUN_00414b54(acStack_6e,(long)__ptr + 0xc,0x20), iVar2 != 0)) {
          if (0x37 < (int)sVar5 - 8U) {
            FUN_004161dc(5,"Invalid PSK \'%s\' on line %d in \'%s\'",acStack_6e,iVar8,pcVar7);
            goto LAB_00464ce0;
          }
          FUN_00487118(acStack_6e,lVar1,*(undefined8 *)(param_1 + 0x128),0x1000,(long)__ptr + 0xc,
                       0x20);
        }
        *__ptr = *(undefined8 *)(param_1 + 0x148);
        *(undefined8 **)(param_1 + 0x148) = __ptr;
        goto LAB_00464b18;
      }
      FUN_004161dc(5,"No PSK on line %d in \'%s\'",iVar8,pcVar7);
LAB_00464ce0:
      free(__ptr);
    }
  }
  else {
    FUN_004161dc(5,"Invalid MAC address \'%s\' on line %d in \'%s\'",local_80,iVar8,pcVar7);
  }
  uVar6 = 0xffffffff;
  goto LAB_00464c7c;
}

