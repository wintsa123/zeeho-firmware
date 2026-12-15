// 功能：功能未能确认；可见对 function、plist_new_dict 的调用。
// rea decompile_all
// name: FUN_001ae01c
// address: 0x1ae01c
// body: available
// range: 0x1ae01c-0x1ae01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_001ae01c(long *param_1)

{
  char *__s;
  code **ppcVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  code *pcStack_88;
  function<void()> afStack_80 [16];
  code *pcStack_70;
  code *pcStack_68;
  code **ppcStack_60;
  size_t sStack_58;
  code *apcStack_50 [2];
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  code **ppcStack_20;
  size_t sStack_18;
  code *pcStack_10;
  undefined1 *puStack_8;
  
  ppcStack_20 = &pcStack_88;
  pcStack_88 = (code *)0x0;
  pcStack_10 = FUN_001ac388;
  puStack_8 = &LAB_001ac630;
  std::function<void()>::function(afStack_80,(function *)&ppcStack_20);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&ppcStack_20,(function *)&ppcStack_20,3);
  }
  lVar2 = *param_1;
  uVar8 = *(undefined8 *)(lVar2 + 0x80);
  __s = *(char **)(lVar2 + 0x90);
  uVar7 = *(undefined8 *)(lVar2 + 0x98);
  pcVar3 = (code *)plist_new_dict();
  pcStack_88 = pcVar3;
  uVar4 = plist_new_bool(0);
  plist_dict_set_item(pcVar3,"Blacklisted",uVar4);
  pcVar3 = pcStack_88;
  uVar4 = plist_new_string(uVar8);
  plist_dict_set_item(pcVar3,"BundleID",uVar4);
  pcVar3 = pcStack_88;
  uVar4 = plist_new_uint(0);
  plist_dict_set_item(pcVar3,"ConnType",uVar4);
  ppcStack_60 = apcStack_50;
  apcStack_50[0] = (code *)((ulong)apcStack_50[0] & 0xffffffffffffff00);
  sStack_58 = 0;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x20,"%lu",&puStack_40,*(undefined8 *)(*param_1 + 0x58));
  if (lStack_38 == 0x7fffffffffffffff) goto LAB_001ae350;
  puVar5 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_40,0x2e8df8);
  pcVar3 = apcStack_50[0];
  ppcVar1 = ppcStack_60;
  ppcStack_20 = &pcStack_10;
  if ((code **)*puVar5 == (code **)(puVar5 + 2)) {
    pcStack_10 = (code *)puVar5[2];
    puStack_8 = (undefined1 *)puVar5[3];
  }
  else {
    pcStack_10 = (code *)puVar5[2];
    ppcStack_20 = (code **)*puVar5;
  }
  sStack_18 = puVar5[1];
  *puVar5 = puVar5 + 2;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  if (ppcStack_20 == &pcStack_10) {
    if (sStack_18 != 0) {
      if (sStack_18 == 1) {
        *(undefined1 *)ppcStack_60 = pcStack_10._0_1_;
      }
      else {
        memcpy(ppcStack_60,ppcStack_20,sStack_18);
      }
    }
    *(undefined1 *)((long)ppcStack_60 + sStack_18) = 0;
    sStack_58 = sStack_18;
  }
  else {
    sStack_58 = sStack_18;
    if (ppcStack_60 != apcStack_50) {
      ppcStack_60 = ppcStack_20;
      apcStack_50[0] = pcStack_10;
      if (ppcVar1 != (code **)0x0) {
        ppcStack_20 = ppcVar1;
        pcStack_10 = pcVar3;
        goto LAB_001ae1cc;
      }
    }
    apcStack_50[0] = pcStack_10;
    ppcStack_60 = ppcStack_20;
    ppcStack_20 = &pcStack_10;
  }
LAB_001ae1cc:
  sStack_18 = 0;
  *(undefined1 *)ppcStack_20 = 0;
  if (ppcStack_20 != &pcStack_10) {
    operator_delete(ppcStack_20);
  }
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  sVar6 = strlen(__s);
  if (sVar6 <= 0x7fffffffffffffff - sStack_58) {
    std::__cxx11::string::_M_append((char *)&ppcStack_60,(ulong)__s);
    pcVar3 = pcStack_88;
    uVar4 = plist_new_string(ppcStack_60);
    plist_dict_set_item(pcVar3,"ID String",uVar4);
    if (ppcStack_60 != apcStack_50) {
      operator_delete(ppcStack_60);
    }
    pcVar3 = pcStack_88;
    uVar4 = plist_new_string(__s);
    plist_dict_set_item(pcVar3,"ProgName",uVar4);
    pcVar3 = pcStack_88;
    uVar7 = plist_new_uint(uVar7);
    plist_dict_set_item(pcVar3,"kLibUSBMuxVersion",uVar7);
    pcVar3 = pcStack_88;
    pcStack_88 = (code *)0x0;
    if (pcStack_70 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*pcStack_68)(afStack_80);
    if (pcStack_70 != (code *)0x0) {
      (*pcStack_70)(afStack_80,afStack_80,3);
    }
    return pcVar3;
  }
LAB_001ae350:
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

