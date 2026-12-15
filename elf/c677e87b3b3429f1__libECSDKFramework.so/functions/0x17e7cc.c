// 功能：功能未能确认；可见对 Json::OurReader::getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_0017e7cc
// address: 0x17e7cc
// body: available
// range: 0x17e7cc-0x17e7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0017e7cc(long *param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plStack_68;
  undefined1 *apuStack_60 [2];
  undefined1 auStack_50 [16];
  ulong *puStack_40;
  long lStack_38;
  ulong uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *(undefined1 *)(param_1 + 2) = 0;
  lVar2 = *(long *)(param_2 + 0x60);
  lVar4 = *(long *)(param_2 + 0x70);
  plStack_68 = *(long **)(param_2 + 0x78);
  lVar3 = *(long *)(param_2 + 0x80);
  *param_1 = (long)(param_1 + 2);
  param_1[1] = 0;
  do {
    do {
      if (lVar3 == lVar2) {
        return param_1;
      }
      Json::OurReader::getLocationLineAndColumn_abi_cxx11_(param_2);
      puVar1 = (undefined8 *)
               std::__cxx11::string::_M_replace((ulong)apuStack_60,0,(char *)0x0,0x1a2518);
      puStack_40 = (ulong *)*puVar1;
      if (puStack_40 == puVar1 + 2) {
        uStack_30 = puVar1[2];
        uStack_28 = puVar1[3];
        puStack_40 = &uStack_30;
      }
      else {
        uStack_30 = puVar1[2];
      }
      lStack_38 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      if (lStack_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_40,0x1a2520);
      if ((undefined8 *)*puVar1 == puVar1 + 2) {
        uStack_10 = puVar1[2];
        uStack_8 = puVar1[3];
        puStack_20 = &uStack_10;
      }
      else {
        uStack_10 = puVar1[2];
        puStack_20 = (undefined8 *)*puVar1;
      }
      uStack_18 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      std::__cxx11::string::_M_append((char *)param_1,(ulong)puStack_20);
      if (puStack_20 != &uStack_10) {
        operator_delete(puStack_20);
      }
      if (puStack_40 != &uStack_30) {
        operator_delete(puStack_40);
      }
      if (apuStack_60[0] != auStack_50) {
        operator_delete(apuStack_60[0]);
      }
      lStack_38 = 0;
      uStack_30 = uStack_30 & 0xffffffffffffff00;
      puStack_40 = &uStack_30;
      std::__cxx11::string::reserve((ulong)&puStack_40);
      if (0x7fffffffffffffffU - lStack_38 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&puStack_40,0x1a2528);
      std::__cxx11::string::_M_append((char *)&puStack_40,*(ulong *)(lVar2 + 0x18));
      if (lStack_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_40,0x1a2520);
      if ((undefined8 *)*puVar1 == puVar1 + 2) {
        uStack_10 = puVar1[2];
        uStack_8 = puVar1[3];
        puStack_20 = &uStack_10;
      }
      else {
        uStack_10 = puVar1[2];
        puStack_20 = (undefined8 *)*puVar1;
      }
      uStack_18 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      std::__cxx11::string::_M_append((char *)param_1,(ulong)puStack_20);
      if (puStack_20 != &uStack_10) {
        operator_delete(puStack_20);
      }
      if (puStack_40 != &uStack_30) {
        operator_delete(puStack_40);
      }
      if (*(long *)(lVar2 + 0x38) != 0) {
        Json::OurReader::getLocationLineAndColumn_abi_cxx11_(param_2);
        puVar1 = (undefined8 *)
                 std::__cxx11::string::_M_replace((ulong)apuStack_60,0,(char *)0x0,0x1a2530);
        if ((ulong *)*puVar1 == puVar1 + 2) {
          uStack_30 = puVar1[2];
          uStack_28 = puVar1[3];
          puStack_40 = &uStack_30;
        }
        else {
          uStack_30 = puVar1[2];
          puStack_40 = (ulong *)*puVar1;
        }
        lStack_38 = puVar1[1];
        *puVar1 = puVar1 + 2;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        if (0x7fffffffffffffffU - lStack_38 < 0xd) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_40,0x1a2538);
        if ((undefined8 *)*puVar1 == puVar1 + 2) {
          uStack_10 = puVar1[2];
          uStack_8 = puVar1[3];
          puStack_20 = &uStack_10;
        }
        else {
          uStack_10 = puVar1[2];
          puStack_20 = (undefined8 *)*puVar1;
        }
        uStack_18 = puVar1[1];
        *puVar1 = puVar1 + 2;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        std::__cxx11::string::_M_append((char *)param_1,(ulong)puStack_20);
        if (puStack_20 != &uStack_10) {
          operator_delete(puStack_20);
        }
        if (puStack_40 != &uStack_30) {
          operator_delete(puStack_40);
        }
        if (apuStack_60[0] != auStack_50) {
          operator_delete(apuStack_60[0]);
        }
      }
      lVar2 = lVar2 + 0x40;
    } while (lVar4 != lVar2);
    plStack_68 = plStack_68 + 1;
    lVar2 = *plStack_68;
    lVar4 = lVar2 + 0x200;
  } while( true );
}

