// 功能：功能未能确认；可见对 memcmp、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0043528c
// address: 0x43528c
// body: available
// range: 0x43528c-0x4354d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0043528c(uint param_1,int param_2,char *param_3,void *param_4,int param_5,ushort param_6)

{
  uint uVar1;
  BIO *pBVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  char *param2;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__dest;
  size_t sVar8;
  
  uVar1 = (param_1 + param_2) % 0x101;
  for (puVar6 = (undefined8 *)(&DAT_00492ee0)[uVar1]; puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)*puVar6) {
    if ((*(ushort *)((long)puVar6 + 0x1c) == param_1) && (*(int *)(puVar6 + 3) == param_2))
    goto LAB_00435324;
  }
  puVar6 = (undefined8 *)FUN_00451df8(0x20,"hash bucket");
  uVar3 = DAT_00493750;
  *puVar6 = DAT_00493748;
  puVar6[1] = uVar3;
  uVar3 = DAT_00493760;
  puVar6[2] = DAT_00493758;
  puVar6[3] = uVar3;
  *puVar6 = (&DAT_00492ee0)[uVar1];
  *(short *)((long)puVar6 + 0x1c) = (short)param_1;
  (&DAT_00492ee0)[uVar1] = puVar6;
  *(int *)(puVar6 + 3) = param_2;
LAB_00435324:
  puVar7 = (undefined8 *)0x0;
  sVar8 = (size_t)DAT_004936e8;
  for (__dest = (undefined8 *)puVar6[1]; pBVar2 = bio_err, __dest != (undefined8 *)0x0;
      __dest = (undefined8 *)*__dest) {
    if ((param_4 != (void *)0x0) &&
       (iVar4 = memcmp(param_4,(void *)((long)__dest + 0x13),sVar8), pBVar2 = bio_err, iVar4 == 0))
    {
      param2 = (char *)FUN_004558fc();
      pcVar5 = "certificate";
      if (param_1 != 0) {
        pcVar5 = "CRL";
      }
      BIO_printf(pBVar2,"%s: warning: skipping duplicate %s in %s\n",param2,pcVar5,param_3);
      return 0;
    }
    iVar4 = strcmp(param_3,(char *)__dest[1]);
    if ((iVar4 == 0) && (puVar7 = __dest, param_4 == (void *)0x0)) goto LAB_0043548c;
  }
  __dest = puVar7;
  if (puVar7 == (undefined8 *)0x0) {
    if (0xff < *(ushort *)((long)puVar6 + 0x1e)) {
      pcVar5 = (char *)FUN_004558fc();
      BIO_printf(pBVar2,"%s: error: hash table overflow for %s\n",pcVar5,param_3);
      return 1;
    }
    __dest = (undefined8 *)FUN_00451df8(0x58,"collision bucket");
    memcpy(__dest,&DAT_004936f0,0x58);
    *(undefined2 *)(__dest + 2) = 0xffff;
    pcVar5 = CRYPTO_strdup(param_3,"apps/rehash.c",0x97);
    __dest[1] = pcVar5;
    if ((undefined8 *)puVar6[2] != (undefined8 *)0x0) {
      *(undefined8 *)puVar6[2] = __dest;
    }
    if (puVar6[1] == 0) {
      puVar6[1] = __dest;
    }
    puVar6[2] = __dest;
  }
LAB_0043548c:
  if (param_6 < *(ushort *)(__dest + 2)) {
    *(ushort *)(__dest + 2) = param_6;
  }
  if ((param_5 != 0) && (*(char *)((long)__dest + 0x12) == '\0')) {
    *(undefined1 *)((long)__dest + 0x12) = 1;
    sVar8 = (size_t)DAT_004936e8;
    *(short *)((long)puVar6 + 0x1e) = *(short *)((long)puVar6 + 0x1e) + 1;
    memcpy((void *)((long)__dest + 0x13),param_4,sVar8);
  }
  return 0;
}

