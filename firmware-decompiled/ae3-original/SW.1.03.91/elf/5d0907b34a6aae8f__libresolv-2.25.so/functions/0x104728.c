// 功能：功能未能确认；可见对 ns_initparse、strerror 的调用。
// rea decompile_all
// name: FUN_00104728
// address: 0x104728
// body: available
// range: 0x104728-0x104c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00104728(long param_1,u_char *param_2,int param_3,FILE *param_4)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  char *pcVar8;
  char *pcStack_60;
  ns_msg anStack_50 [2];
  
  iVar4 = ns_initparse(param_2,param_3,anStack_50);
  if (iVar4 < 0) {
    puVar3 = PTR_00120fa8;
    lVar2 = tpidr_el0;
    pcVar8 = strerror(*(int *)(puVar3 + lVar2));
    uVar5 = fprintf(param_4,";; ns_initparse: %s\n",pcVar8);
    return uVar5;
  }
  uVar6 = *(ulong *)(param_1 + 0x180);
  uVar5 = anStack_50[0]._flags & 0xf;
  uVar1 = (int)(anStack_50[0]._flags & 0x7800) >> 0xb;
  if ((uVar6 == 0) || ((uVar6 & 0x800) != 0 || (anStack_50[0]._flags & 0xf) != 0)) {
    pcVar8 = (&_res_opcodes)[uVar1];
    if ((anStack_50[0]._flags & 0xf) == 0) {
      pcStack_60 = "NOERROR";
    }
    else {
      pcStack_60 = "FORMERR";
      puVar7 = &DAT_00120c30;
      do {
        if (uVar5 == *puVar7) goto LAB_00104828;
        pcStack_60 = *(char **)(puVar7 + 8);
        puVar7 = puVar7 + 6;
      } while (pcStack_60 != (char *)0x0);
      pcStack_60 = &DAT_00121258;
      sprintf(&DAT_00121258,"%d",uVar5);
    }
LAB_00104828:
    fprintf(param_4,";; ->>HEADER<<- opcode: %s, status: %s, id: %d\n",pcVar8,pcStack_60,
            (uint)anStack_50[0]._id);
    uVar6 = *(ulong *)(param_1 + 0x180);
    if ((uVar6 == 0) || (((uint)uVar6 >> 0xb & 1) != 0)) {
      _IO_putc(0x3b,param_4);
      uVar6 = *(ulong *)(param_1 + 0x180);
      if (uVar6 == 0) goto LAB_00104860;
    }
    if (((uint)uVar6 >> 9 & 1) == 0) goto LAB_00104928;
LAB_00104860:
    fwrite("; flags:",1,8,param_4);
    uVar5 = (uint)anStack_50[0]._flags;
    if ((int)(anStack_50[0]._flags & 0x8000) >> 0xf == 0) {
      if ((int)(anStack_50[0]._flags & 0x400) >> 10 == 0) goto LAB_001048a8;
LAB_00104b00:
      fwrite(&DAT_0010e280,1,3,param_4);
      uVar5 = (uint)anStack_50[0]._flags;
      if ((int)(uVar5 & 0x200) >> 9 != 0) goto LAB_00104b30;
LAB_001048bc:
      if ((int)(uVar5 & 0x100) >> 8 == 0) goto LAB_001048d0;
LAB_00104b60:
      fwrite(&DAT_0010e290,1,3,param_4);
      uVar5 = (uint)anStack_50[0]._flags;
      if ((int)(uVar5 & 0x80) >> 7 != 0) goto LAB_00104b90;
LAB_001048e4:
      if ((int)(uVar5 & 0x40) >> 6 == 0) goto LAB_001048f8;
LAB_00104bc0:
      fwrite(&DAT_0010e2a0,1,3,param_4);
      uVar5 = (uint)anStack_50[0]._flags;
      if ((int)(uVar5 & 0x20) >> 5 != 0) goto LAB_00104bf0;
LAB_0010490c:
      if ((int)(uVar5 & 0x10) >> 4 == 0) goto LAB_00104920;
LAB_00104aac:
      fwrite(&DAT_0010e2b0,1,3,param_4);
      uVar6 = *(ulong *)(param_1 + 0x180);
    }
    else {
      fwrite(&DAT_0010e278,1,3,param_4);
      uVar5 = (uint)anStack_50[0]._flags;
      if ((int)(uVar5 & 0x400) >> 10 != 0) goto LAB_00104b00;
LAB_001048a8:
      if ((int)(uVar5 & 0x200) >> 9 == 0) goto LAB_001048bc;
LAB_00104b30:
      fwrite(&DAT_0010e288,1,3,param_4);
      uVar5 = (uint)anStack_50[0]._flags;
      if ((int)(uVar5 & 0x100) >> 8 != 0) goto LAB_00104b60;
LAB_001048d0:
      if ((int)(uVar5 & 0x80) >> 7 == 0) goto LAB_001048e4;
LAB_00104b90:
      fwrite(&DAT_0010e298,1,3,param_4);
      uVar5 = (uint)anStack_50[0]._flags;
      if ((int)(uVar5 & 0x40) >> 6 != 0) goto LAB_00104bc0;
LAB_001048f8:
      if ((int)(uVar5 & 0x20) >> 5 == 0) goto LAB_0010490c;
LAB_00104bf0:
      fwrite(&DAT_0010e2a8,1,3,param_4);
      if ((int)(anStack_50[0]._flags & 0x10) >> 4 != 0) goto LAB_00104aac;
LAB_00104920:
      uVar6 = *(ulong *)(param_1 + 0x180);
    }
    if (uVar6 != 0) goto LAB_00104928;
LAB_0010492c:
    pcVar8 = (char *)FUN_00104338(0,uVar1);
    fprintf(param_4,"; %s: %d",pcVar8,(uint)(ushort)anStack_50[0]._20_2_);
    pcVar8 = (char *)FUN_00104338(1,uVar1);
    fprintf(param_4,", %s: %d",pcVar8,(uint)(ushort)anStack_50[0]._22_2_);
    pcVar8 = (char *)FUN_00104338(2,uVar1);
    fprintf(param_4,", %s: %d",pcVar8,(uint)(ushort)(undefined2)anStack_50[0]._sect);
    pcVar8 = (char *)FUN_00104338(3,uVar1);
    fprintf(param_4,", %s: %d",pcVar8,(uint)(ushort)anStack_50[0]._sect._2_2_);
    uVar6 = *(ulong *)(param_1 + 0x180);
    if (uVar6 != 0) goto LAB_001049c0;
  }
  else {
    if (((uint)uVar6 >> 9 & 1) != 0) goto LAB_00104860;
LAB_00104928:
    if (((uint)uVar6 >> 8 & 1) != 0) goto LAB_0010492c;
LAB_001049c0:
    if ((uVar6 & 0xb00) == 0) goto LAB_001049cc;
  }
  _IO_putc(10,param_4);
LAB_001049cc:
  param_1 = param_1 + 0x180;
  FUN_001043c8(param_1,anStack_50,0,0x10,param_4);
  FUN_001043c8(param_1,anStack_50,1,0x20,param_4);
  FUN_001043c8(param_1,anStack_50,2,0x40,param_4);
  FUN_001043c8(param_1,anStack_50,3,0x80,param_4);
  if ((anStack_50[0]._20_2_ == 0 && anStack_50[0]._22_2_ == 0) &&
      (ushort)((undefined2)anStack_50[0]._sect | anStack_50[0]._sect._2_2_) == 0) {
    uVar5 = _IO_putc(10,param_4);
    return uVar5;
  }
  return (uint)(ushort)((undefined2)anStack_50[0]._sect | anStack_50[0]._sect._2_2_);
}

