// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00303f0c
// address: 0x303f0c
// body: available
// range: 0x303f0c-0x303f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00303f0c(undefined8 *param_1,long *param_2,string *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  uchar *__s;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uStack_80;
  Base64 aBStack_78 [24];
  char *pcStack_60;
  ulong uStack_58;
  char acStack_50 [16];
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  uchar *puStack_20;
  ulong uStack_18;
  uchar auStack_10 [16];
  
  uVar4 = param_2[1];
  uVar5 = param_1[1];
  uVar6 = 3000;
  if (DAT_00551268 - 2U < 2) {
    uVar6 = 900;
  }
  uVar8 = uVar6 - uVar5;
  if (uVar6 < uVar5 || uVar6 - uVar5 == 0) {
    uVar8 = uVar6;
  }
  if (uVar4 == 0) {
    std::__cxx11::string::_M_append(param_3,(char *)*param_1,uVar5);
    if (*(long *)(param_3 + 8) != 0x7fffffffffffffff) {
      std::__cxx11::string::_M_append(param_3,"\n",1);
      return;
    }
LAB_003042c4:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  bVar1 = 7 < uVar8;
  bVar2 = bVar1 && param_4 == '\x01';
  if (bVar2) {
    uVar8 = (uVar8 - 3 >> 2) * 3;
  }
  uVar6 = 0;
  uVar7 = uVar8;
  if (uVar4 < uVar8) {
    uVar7 = uVar4;
  }
  std::__cxx11::string::_M_append(param_3,(char *)*param_1,uVar5);
  uVar5 = param_2[1];
  if (!bVar1 || param_4 != '\x01') goto LAB_00304184;
  do {
    uStack_58 = 0;
    acStack_50[0] = '\0';
    pcStack_60 = acStack_50;
    if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar6,uVar5);
    }
    uVar4 = uVar5 - uVar6;
    if (uVar7 < uVar5 - uVar6) {
      uVar4 = uVar7;
    }
    puStack_40 = auStack_30;
    FUN_00303e30(&puStack_40,*param_2 + uVar6,*param_2 + uVar6 + uVar4);
    puStack_20 = auStack_10;
    FUN_00303e30(&puStack_20,puStack_40,puStack_40 + lStack_38);
    if (uStack_18 != 0) {
      uVar5 = 0;
      do {
        puStack_20[uVar5] = "ECSDK_LOG_XOR_KEY_V1"[uVar5 % 0x14] ^ puStack_20[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < uStack_18);
    }
    CarbitECSDK::Base64::Base64(aBStack_78);
    uStack_80 = ((uStack_18 + 2) / 3) * 4;
    bVar1 = bVar2;
    if (uStack_80 == 0) {
      uStack_58 = 0;
      *pcStack_60 = '\0';
    }
    else {
      uVar5 = uStack_80 + 1;
      __s = operator_new(uVar5);
      memset(__s,0,uVar5);
      iVar3 = CarbitECSDK::Base64::Encode(aBStack_78,puStack_20,uStack_18,__s,&uStack_80);
      if (iVar3 == 0) {
        std::__cxx11::string::_M_replace((string *)&pcStack_60,0,uStack_58,(char *)__s,uStack_80);
        operator_delete(__s);
      }
      else {
        operator_delete(__s);
        bVar1 = false;
      }
    }
    CarbitECSDK::Base64::~Base64(aBStack_78);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (puStack_40 != auStack_30) {
      operator_delete(puStack_40);
    }
    if (bVar1) {
      if (0x7fffffffffffffffU - *(long *)(param_3 + 8) < 3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append(param_3,"E1|",3);
      std::__cxx11::string::_M_append(param_3,pcStack_60,uStack_58);
    }
    else {
      uVar5 = param_2[1];
      if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
                   uVar6,uVar5);
      }
      uVar4 = uVar5 - uVar6;
      if (uVar7 < uVar5 - uVar6) {
        uVar4 = uVar7;
      }
      std::__cxx11::string::_M_append(param_3,(char *)(*param_2 + uVar6),uVar4);
    }
    if (pcStack_60 != acStack_50) {
      operator_delete(pcStack_60);
    }
    while( true ) {
      if (*(long *)(param_3 + 8) == 0x7fffffffffffffff) goto LAB_003042c4;
      std::__cxx11::string::_M_append(param_3,"\n",1);
      uVar6 = uVar6 + uVar7;
      if ((ulong)param_2[1] <= uVar6) {
        return;
      }
      uVar5 = param_2[1] - uVar6;
      uVar7 = uVar8;
      if (uVar5 < uVar8) {
        uVar7 = uVar5;
      }
      std::__cxx11::string::_M_append(param_3,(char *)*param_1,param_1[1]);
      uVar5 = param_2[1];
      if (bVar2) break;
LAB_00304184:
      if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
                   uVar6,uVar5);
      }
      uVar4 = uVar5 - uVar6;
      if (uVar7 < uVar5 - uVar6) {
        uVar4 = uVar7;
      }
      std::__cxx11::string::_M_append(param_3,(char *)(*param_2 + uVar6),uVar4);
    }
  } while( true );
}

