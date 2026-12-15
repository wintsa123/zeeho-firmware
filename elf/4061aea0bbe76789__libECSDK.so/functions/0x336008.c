// 功能：功能未能确认；可见复制指定字节数的内存、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00336008
// address: 0x336008
// body: available
// range: 0x336008-0x33604b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00336008(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char *pcVar7;
  void *__dest;
  long lVar8;
  size_t sVar9;
  undefined8 *unaff_x19;
  undefined8 *puVar10;
  long unaff_x21;
  void *unaff_x22;
  int unaff_w24;
  int unaff_w26;
  
  sVar9 = (param_1 - (long)unaff_x22) + 1;
  __dest = (void *)(*(code *)*param_2)((param_1 - (long)unaff_x22) + 2);
  unaff_x19[3] = __dest;
  if (__dest == (void *)0x0) {
LAB_00335860:
    FUN_00334c98();
    return (undefined8 *)0x0;
  }
  memcpy(__dest,unaff_x22,sVar9);
  *(undefined1 *)(unaff_x19[3] + sVar9) = 0;
  lVar8 = FUN_00334fa0(unaff_x19[3]);
  unaff_x19[4] = lVar8;
  if ((lVar8 == 0) || (unaff_x19[1] == 0)) goto LAB_00335860;
  bVar3 = *(byte *)(unaff_x19 + 0xc);
  if ((bVar3 & 1) == 0) {
    if ((bVar3 >> 1 & 1) != 0) {
      if (*(char *)(unaff_x19 + 0xb) == '\0') goto LAB_00335c28;
LAB_0033599c:
      pcVar5 = (char *)unaff_x19[3];
      if ((((pcVar5 == (char *)0x0) || (*pcVar5 != '/')) || (pcVar5[1] != '\0')) ||
         (*(char *)(unaff_x19 + 8) != '\0')) goto LAB_00335c28;
    }
  }
  else {
    if (*(char *)(unaff_x19 + 0xb) == '\0') goto LAB_00335c28;
    if ((bVar3 >> 1 & 1) != 0) goto LAB_0033599c;
  }
  if (((*(char *)(unaff_x21 + 0x808) != '\0') || (*(char *)(unaff_x21 + 0x818) == '\0')) ||
     (unaff_x19[6] != 0)) {
    iVar4 = *(int *)(unaff_x21 + 0x81c);
    *(char *)((long)unaff_x19 + 0x59) = *(char *)(unaff_x21 + 0x808);
    iVar4 = iVar4 + 1;
    *(int *)(unaff_x21 + 0x81c) = iVar4;
    *(int *)((long)unaff_x19 + 0x5c) = iVar4;
    if (unaff_w26 == 0) {
      FUN_00334d48();
    }
    lVar8 = FUN_003351a0(unaff_x19[5]);
    puVar10 = *(undefined8 **)(unaff_x21 + lVar8 * 8);
    if (puVar10 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)FUN_00336070();
      return puVar10;
    }
    do {
      iVar4 = FUN_003447b8(puVar10[1],unaff_x19[1]);
      if (iVar4 == 0) {
LAB_00335a28:
        puVar6 = (undefined8 *)*puVar10;
      }
      else {
        if (puVar10[5] != 0) {
          if (((unaff_x19[5] != 0) && (iVar4 = FUN_003447b8(), iVar4 != 0)) &&
             (*(char *)(puVar10 + 8) == *(char *)(unaff_x19 + 8))) goto LAB_00335a54;
          goto LAB_00335a28;
        }
        if (unaff_x19[5] != 0) goto LAB_00335a28;
LAB_00335a54:
        pcVar5 = (char *)puVar10[4];
        lVar8 = unaff_x19[4];
        if (pcVar5 != (char *)0x0) {
          if (lVar8 == 0) goto LAB_00335a28;
          if ((*(char *)(puVar10 + 0xb) == '\0') ||
             (*(char *)(unaff_x19 + 0xb) != '\0' || unaff_w24 != 0)) {
            iVar4 = FUN_003447b8(pcVar5,lVar8);
            if (iVar4 == 0) goto LAB_00335a28;
          }
          else {
            pcVar7 = strchr(pcVar5 + 1,0x2f);
            sVar9 = (long)pcVar7 - (long)pcVar5;
            if (pcVar7 == (char *)0x0) {
              sVar9 = strlen(pcVar5);
            }
            iVar4 = FUN_00344888(pcVar5,lVar8,sVar9);
            if (iVar4 != 0) break;
          }
LAB_00335a88:
          if ((*(char *)((long)unaff_x19 + 0x59) != '\0') ||
             (*(char *)((long)puVar10 + 0x59) == '\0')) {
            uVar1 = *puVar10;
            uVar2 = puVar10[1];
            *(undefined4 *)((long)unaff_x19 + 0x5c) = *(undefined4 *)((long)puVar10 + 0x5c);
            *unaff_x19 = uVar1;
            (*(code *)PTR_free_004f1838)(uVar2);
            (*(code *)PTR_free_004f1838)(puVar10[2]);
            (*(code *)PTR_free_004f1838)(puVar10[5]);
            (*(code *)PTR_free_004f1838)(puVar10[3]);
            (*(code *)PTR_free_004f1838)(puVar10[4]);
            (*(code *)PTR_free_004f1838)(puVar10[7]);
            (*(code *)PTR_free_004f1838)(puVar10[9]);
            (*(code *)PTR_free_004f1838)(puVar10[10]);
            memcpy(puVar10,unaff_x19,0x68);
            (*(code *)PTR_free_004f1838)();
            puVar6 = puVar10;
            do {
              puVar6 = (undefined8 *)*puVar6;
            } while (puVar6 != (undefined8 *)0x0);
            if (*(char *)(unaff_x21 + 0x808) == '\0') {
              return puVar10;
            }
            FUN_0033cca8();
            return puVar10;
          }
          break;
        }
        if (lVar8 == 0) goto LAB_00335a88;
        puVar6 = (undefined8 *)*puVar10;
      }
      if (puVar6 == (undefined8 *)0x0) {
        if (*(char *)(unaff_x21 + 0x808) != '\0') {
          FUN_0033cca8();
        }
        *puVar10 = unaff_x19;
        *(long *)(unaff_x21 + 0x810) = *(long *)(unaff_x21 + 0x810) + 1;
        return unaff_x19;
      }
      puVar10 = puVar6;
    } while( true );
  }
LAB_00335c28:
  FUN_00334c98();
  return (undefined8 *)0x0;
}

