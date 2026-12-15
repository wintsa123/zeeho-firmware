// 功能：功能未能确认；可见对 BIO_printf、BIO_ctrl 的调用。
// rea decompile_all
// name: FUN_00457f58
// address: 0x457f58
// body: available
// range: 0x457f58-0x458197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4580b8 to 0x41df90 <EXTERNAL>::BIO_ctrl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00457f58(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,ulong param_5,
                 undefined8 param_6,BIO *param_7)

{
  byte *pbVar1;
  char *param3;
  char *param4;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char *param6;
  char *pcVar5;
  char *extraout_x8;
  char *extraout_x8_00;
  char *pcVar6;
  char *extraout_x8_01;
  char *extraout_x9;
  char *extraout_x9_00;
  int extraout_w10;
  ulong uVar7;
  
  puVar3 = &UNK_00477757;
  if (param_1 == 0) {
    puVar3 = &UNK_0047775b;
  }
  puVar2 = &DAT_00492000;
  puVar4 = &DAT_00477000;
  param3 = (char *)FUN_00456920(puVar3,param_2,&PTR_s_SSL_3_0_00492628,&DAT_00477761);
  pcVar6 = extraout_x8;
  if ((extraout_w10 - 0x300U < 5 || extraout_w10 == 0xfeff) || (extraout_w10 == 0x100)) {
    switch(param_3) {
    case 0x14:
      pcVar5 = "";
      param4 = ", ChangeCipherSpec";
      param6 = "";
      break;
    case 0x15:
      puVar3 = &DAT_00477000;
      if (param_5 == 2) {
        if (*param_4 == '\x01') {
          param6 = ", warning";
        }
        else {
          param6 = ", fatal";
          if (*param_4 != '\x02') {
            param6 = ", ???";
          }
        }
        pcVar5 = (char *)FUN_00456920(param_4[1],puVar2 + 0x7d8,&DAT_00477760);
        pcVar6 = extraout_x8_00;
        param3 = extraout_x9;
      }
      else {
        pcVar5 = "";
        param6 = ", ???";
      }
      param4 = puVar3 + 0x78a;
      break;
    case 0x16:
      pcVar5 = 
      "a);\n        BN_free(p);\n        BN_free(q);\n        BN_free(g);\n        return NULL;\n    }\n    return dsa;\n}\n"
      ;
      puVar3 = &DAT_00477000;
      if (param_5 == 0) {
        pcVar5 = "";
        param6 = puVar4 + 0x761;
      }
      else {
        param6 = (char *)FUN_00456920(*param_4,puVar2 + 0x9f8,puVar4 + 0x761);
        pcVar5 = pcVar5 + 0x83f;
        pcVar6 = extraout_x8_01;
        param3 = extraout_x9_00;
      }
      param4 = puVar3 + 0x792;
      break;
    case 0x17:
      pcVar5 = "";
      param4 = ", ApplicationData";
      param6 = "";
      break;
    default:
      goto switchD_00457ff8_default;
    }
  }
  else {
switchD_00457ff8_default:
    pcVar5 = "";
    param6 = "";
    param4 = "";
  }
  BIO_printf(param_7,"%s %s%s [length %04lx]%s%s\n",pcVar6,param3,param4,param_5,param6,pcVar5);
  if (param_5 != 0) {
    uVar7 = 0;
    BIO_printf(param_7,"   ");
    do {
      if (((uVar7 & 0xf) == 0) && (uVar7 != 0)) {
        BIO_printf(param_7,"\n   ");
      }
      pbVar1 = (byte *)(param_4 + uVar7);
      uVar7 = uVar7 + 1;
      BIO_printf(param_7," %02x",(uint)*pbVar1);
    } while (param_5 != uVar7);
    BIO_printf(param_7,"\n");
  }
  BIO_ctrl(param_7,0xb,0,(void *)0x0);
  return;
}

