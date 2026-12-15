// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0044e6e8
// address: 0x44e6e8
// body: available
// range: 0x44e6e8-0x44e78f inclusive
// range: 0x44e7e4-0x44e7ff inclusive
// range: 0x44e904-0x44e943 inclusive
// range: 0x44ea08-0x44ea2b inclusive
// range: 0x44eac0-0x44eae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044e6e8(long param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint *puVar5;
  ulong uVar6;
  code *pcVar7;
  
  uVar6 = (ulong)param_4;
  if (param_4 < 4) goto LAB_0044e904;
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2))
  goto LAB_0044ea08;
  pcVar7 = *(code **)(param_1 + 0x98);
  puVar5 = param_2 + 1;
  uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar3 = FUN_0046c6ac(&DAT_00496950,"unknown (0x%08x)",uVar1);
  (*pcVar7)(param_1,"\n\t subtype %s",uVar3);
  switch(uVar1) {
  case 0:
  case 2:
    if (param_4 == 0xc) {
      if ((*(long *)(param_1 + 0x80) != 0) && (puVar5 <= (uint *)(*(long *)(param_1 + 0x80) + -1)))
      {
        (**(code **)(param_1 + 0x98))(param_1,", index %u",(char)param_2[1]);
        uVar6 = *(ulong *)(param_1 + 0x80);
        if ((2 < uVar6) &&
           ((((long)param_2 + 5U <= uVar6 - 3 && (uVar6 != 3)) &&
            (param_2 + 2 <= (uint *)(uVar6 - 4))))) {
          pcVar7 = *(code **)(param_1 + 0x98);
          uVar3 = FUN_00410814(param_1);
          (*pcVar7)(param_1,", mask %s",uVar3);
code_r0x0044e7e0:
          return param_2 + 3;
        }
      }
      goto LAB_0044ea08;
    }
    break;
  case 1:
    if (param_4 == 0xc) {
      if ((*(long *)(param_1 + 0x80) != 0) && (puVar5 <= (uint *)(*(long *)(param_1 + 0x80) + -1)))
      {
        (**(code **)(param_1 + 0x98))(param_1,", index %u",(char)param_2[1]);
        if ((6 < *(ulong *)(param_1 + 0x80)) &&
           ((long)param_2 + 5U <= *(ulong *)(param_1 + 0x80) - 7)) goto code_r0x0044e7e0;
      }
      goto LAB_0044ea08;
    }
    break;
  case 3:
  case 4:
  case 5:
    if (param_4 == 8) {
      if ((*(long *)(param_1 + 0x80) == 0) || ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar5))
      goto LAB_0044ea08;
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar3 = FUN_0046c6ac(&UNK_00496b80,"bogus (%u)",(char)param_2[1]);
      (*pcVar7)(param_1,", report_mirror_ports %s",uVar3);
      if ((*(ulong *)(param_1 + 0x80) < 3) || (*(ulong *)(param_1 + 0x80) - 3 < (long)param_2 + 5U))
      goto LAB_0044ea08;
      goto code_r0x0044e8f4;
    }
    break;
  case 6:
    if (7 < param_4) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5))
      goto LAB_0044ea08;
      uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,", service %u",uVar1 >> 0x10 | uVar1 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1,", data \'");
      iVar2 = FUN_0046c14c(param_1,param_2 + 2,param_4 - 8,param_3);
      pcVar7 = *(code **)(param_1 + 0x98);
      if (iVar2 == 0) {
        (*pcVar7)(param_1,"\'");
        return (uint *)((long)(param_2 + 2) + (ulong)(param_4 - 8));
      }
      goto code_r0x0044ea00;
    }
    break;
  case 7:
    (**(code **)(param_1 + 0x98))(param_1,", data \'");
    iVar2 = FUN_0046c14c(param_1,puVar5,param_4 - 4,param_3);
    pcVar7 = *(code **)(param_1 + 0x98);
    if (iVar2 == 0) {
      (*pcVar7)(param_1,"\'");
      return (uint *)((long)puVar5 + (ulong)(param_4 - 4));
    }
code_r0x0044ea00:
    (*pcVar7)(param_1);
    goto LAB_0044ea08;
  case 8:
    if (param_4 == 8) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5))
      goto LAB_0044ea08;
      pcVar4 = ", status 0x%08x";
      uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      pcVar7 = *(code **)(param_1 + 0x98);
code_r0x0044e978:
      (*pcVar7)(param_1,pcVar4,uVar1);
code_r0x0044e8f4:
      return param_2 + 2;
    }
    break;
  case 9:
  case 0xd:
  case 0x13:
  case 0x15:
  case 0x1b:
    if (param_4 == 4) {
      return puVar5;
    }
    break;
  default:
    uVar6 = (ulong)(param_4 - 4);
    if ((uVar6 <= *(ulong *)(param_1 + 0x80)) &&
       (puVar5 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar6))) {
      return (uint *)((long)puVar5 + uVar6);
    }
    goto LAB_0044ea08;
  case 0x11:
    if (param_4 == 8) {
      if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar5))
      goto LAB_0044ea08;
      pcVar4 = ", vport_no %u";
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      goto code_r0x0044e978;
    }
  }
LAB_0044e904:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
  if ((uVar6 <= *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar6))) {
    return (uint *)((long)param_2 + uVar6);
  }
LAB_0044ea08:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

