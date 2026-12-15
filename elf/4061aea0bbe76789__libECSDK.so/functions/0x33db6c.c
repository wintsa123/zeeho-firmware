// 功能：功能未能确认；可见对 strtol、strlen 的调用。
// rea decompile_all
// name: FUN_0033db6c
// address: 0x33db6c
// body: available
// range: 0x33db6c-0x33db6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033db6c(long param_1,long param_2,undefined8 param_3,int param_4)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  bool bVar10;
  char *pcStack_28;
  long lStack_20;
  long lStack_18;
  char *pcStack_10;
  undefined8 uStack_8;
  
  pcStack_28 = (char *)0x0;
  lStack_20 = 0;
  lStack_18 = 0;
  uVar4 = FUN_0034ade8();
  uStack_8 = 0;
  iVar3 = FUN_0034b630(uVar4,0,param_3,0x208);
  if (iVar3 != 0) {
    uVar9 = 5;
    FUN_0033cde0(param_1,"Unsupported proxy syntax in \'%s\'",param_3);
    goto LAB_0033dd54;
  }
  iVar3 = FUN_0034af98(uVar4,1,&uStack_8,0);
  if (iVar3 == 0) {
    iVar3 = FUN_003447b8("https",uStack_8);
    if (iVar3 != 0) {
LAB_0033ddd0:
      uVar9 = 4;
      FUN_0033cde0(param_1,
                   "Unsupported proxy \'%s\', libcurl is built without the HTTPS-proxy support.",
                   param_3);
      goto LAB_0033dd54;
    }
    iVar3 = FUN_003447b8("socks5h",uStack_8);
    if (iVar3 == 0) {
      iVar3 = FUN_003447b8("socks5",uStack_8);
      if (iVar3 != 0) {
        param_4 = 5;
        goto LAB_0033dc04;
      }
      iVar3 = FUN_003447b8("socks4a",uStack_8);
      if (iVar3 != 0) {
        param_4 = 6;
        goto LAB_0033dc04;
      }
      iVar3 = FUN_003447b8("socks4",uStack_8);
      if ((iVar3 != 0) || (iVar3 = FUN_003447b8("socks",uStack_8), iVar3 != 0)) {
        param_4 = 4;
        goto LAB_0033dc04;
      }
      iVar3 = FUN_003447b8(&LAB_0042a6b8,uStack_8);
      if (iVar3 == 0) {
        uVar9 = 7;
        FUN_0033cde0(param_1,"Unsupported proxy scheme for \'%s\'",param_3);
        goto LAB_0033dd54;
      }
      if (param_4 == 2) goto LAB_0033ddd0;
      puVar8 = (undefined8 *)(param_2 + 0x150);
      bVar10 = false;
      if (param_4 - 4U < 4) goto LAB_0033dc04;
    }
    else {
      param_4 = 7;
LAB_0033dc04:
      puVar8 = (undefined8 *)(param_2 + 0x110);
      bVar10 = true;
    }
    *(int *)(puVar8 + 5) = param_4;
    FUN_0034af98(uVar4,2,&lStack_20,0x40);
    FUN_0034af98(uVar4,3,&lStack_18,0x40);
    if ((lStack_20 != 0) || (lStack_18 != 0)) {
      (*(code *)PTR_free_004f1838)(puVar8[6]);
      puVar1 = PTR_free_004f1838;
      puVar8[6] = lStack_20;
      (*(code *)puVar1)(puVar8[7]);
      puVar8[7] = 0;
      if ((lStack_18 == 0) && (lStack_18 = (*(code *)PTR_strdup_004f1848)(""), lStack_18 == 0))
      goto LAB_0033dd50;
      puVar8[7] = lStack_18;
      *(byte *)(param_2 + 0x38d) = *(byte *)(param_2 + 0x38d) | 2;
    }
    FUN_0034af98(uVar4,6,&pcStack_28,0);
    if (pcStack_28 == (char *)0x0) {
      lVar5 = *(long *)(param_1 + 0x668);
      if (lVar5 != 0) goto LAB_0033dce0;
      lVar5 = 0x438;
LAB_0033dce4:
      lVar7 = *(long *)(param_2 + 400);
      puVar8[4] = lVar5;
      if ((bVar10 || lVar7 < 0) || (*(long *)(param_2 + 0x110) == 0)) {
        *(long *)(param_2 + 400) = lVar5;
      }
    }
    else {
      lVar5 = strtol(pcStack_28,(char **)0x0,10);
      (*(code *)PTR_free_004f1838)(pcStack_28);
LAB_0033dce0:
      if (-1 < lVar5) goto LAB_0033dce4;
    }
    iVar3 = FUN_0034af98(uVar4,5,&pcStack_10,0x40);
    if (iVar3 == 0) {
      (*(code *)PTR_free_004f1838)(*puVar8);
      pcVar2 = pcStack_10;
      *puVar8 = pcStack_10;
      if (*pcStack_10 == '[') {
        sVar6 = strlen(pcStack_10);
        pcVar2[sVar6 - 1] = '\0';
        pcStack_10 = pcStack_10 + 1;
        FUN_0033dab8(uVar4,param_2,param_2 + 0xb8);
      }
      puVar8[2] = pcStack_10;
      uVar9 = 0;
      goto LAB_0033dd54;
    }
  }
LAB_0033dd50:
  uVar9 = 0x1b;
LAB_0033dd54:
  (*(code *)PTR_free_004f1838)(uStack_8);
  FUN_0034ae00(uVar4);
  return uVar9;
}

