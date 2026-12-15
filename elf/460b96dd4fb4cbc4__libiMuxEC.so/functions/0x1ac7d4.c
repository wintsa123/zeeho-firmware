// 功能：功能未能确认；可见对 imux_log、sysconf_get_config_dir_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001ac7d4
// address: 0x1ac7d4
// body: available
// range: 0x1ac7d4-0x1ac7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ac96c) */
/* WARNING: Removing unreachable block (ram,0x001ac97c) */

void FUN_001ac7d4(Muxer *param_1,long param_2,Muxer param_3)

{
  code **ppcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  imuxClientManager *this;
  undefined8 uVar4;
  code **ppcStack_80;
  code *apcStack_70 [4];
  undefined1 auStack_50 [16];
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  code **ppcStack_20;
  size_t sStack_18;
  code *pcStack_10;
  undefined8 uStack_8;
  
  imux_log(3,"[Muxer] start");
  pcStack_10 = (code *)0x0;
  if (*(code **)(param_2 + 0x10) == (code *)0x0) {
    uVar4 = 0;
  }
  else {
    (**(code **)(param_2 + 0x10))(&ppcStack_20,param_2,2);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uStack_8 = *(undefined8 *)(param_2 + 0x18);
  }
  pcStack_10 = *(code **)(param_1 + 0xf0);
  uVar2 = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = uVar4;
  *(undefined8 *)(param_1 + 0xf8) = uStack_8;
  ppcVar1 = *(code ***)(param_1 + 0xe0);
  uVar4 = *(undefined8 *)(param_1 + 0xe8);
  *(code ***)(param_1 + 0xe0) = ppcStack_20;
  *(size_t *)(param_1 + 0xe8) = sStack_18;
  ppcStack_20 = ppcVar1;
  sStack_18 = uVar4;
  uStack_8 = uVar2;
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)(&ppcStack_20,&ppcStack_20,3);
  }
  param_1[0x38] = param_3;
  if (param_3 == (Muxer)0x0) {
    ppcStack_80 = apcStack_70;
    apcStack_70[0] = (code *)((ulong)apcStack_70[0] & 0xffffffffffffff00);
    sysconf_get_config_dir_abi_cxx11_();
    imux_log(4,"[Muxer] rm lockdown = %s",apcStack_70[2]);
    puStack_40 = auStack_30;
    lStack_38 = 0;
    auStack_30[0] = 0;
    std::__cxx11::string::reserve((ulong)&puStack_40);
    if (0x7fffffffffffffffU - lStack_38 < 3) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&puStack_40,0x2e8cb0);
    std::__cxx11::string::_M_append((char *)&puStack_40,(ulong)apcStack_70[2]);
    if (0x7fffffffffffffffU - lStack_38 < 8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined8 *)std::__cxx11::string::_M_append((char *)&puStack_40,0x2e8cb8);
    ppcStack_20 = &pcStack_10;
    if ((code **)*puVar3 == (code **)(puVar3 + 2)) {
      pcStack_10 = (code *)puVar3[2];
      uStack_8 = puVar3[3];
    }
    else {
      pcStack_10 = (code *)puVar3[2];
      ppcStack_20 = (code **)*puVar3;
    }
    sStack_18 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    if (ppcStack_20 == &pcStack_10) {
      if (sStack_18 != 0) {
        if (sStack_18 == 1) {
          apcStack_70[0] = (code *)CONCAT71(apcStack_70[0]._1_7_,pcStack_10._0_1_);
        }
        else {
          memcpy(ppcStack_80,ppcStack_20,sStack_18);
        }
      }
      *(undefined1 *)((long)ppcStack_80 + sStack_18) = 0;
    }
    else {
      apcStack_70[0] = pcStack_10;
      ppcStack_80 = ppcStack_20;
      ppcStack_20 = &pcStack_10;
    }
    sStack_18 = 0;
    *(undefined1 *)ppcStack_20 = 0;
    if (ppcStack_20 != &pcStack_10) {
      operator_delete(ppcStack_20);
    }
    if (puStack_40 != auStack_30) {
      operator_delete(puStack_40);
    }
    imux_log(4,"[Muxer] rm command begin");
    system((char *)ppcStack_80);
    imux_log(4,"[Muxer] rm command end");
    if (apcStack_70[2] != (code *)auStack_50) {
      operator_delete(apcStack_70[2]);
    }
    if (ppcStack_80 != apcStack_70) {
      operator_delete(ppcStack_80);
    }
  }
  this = operator_new(0x50);
  CarbitECSDK::imuxClientManager::imuxClientManager(this,param_1);
  *(imuxClientManager **)(param_1 + 0x40) = this;
  tihmstar::Manager::startLoop((Manager *)this);
  tihmstar::Manager::startLoop((Manager *)param_1);
  return;
}

