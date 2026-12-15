// 功能：功能未能确认；函数体调用了 FUN_001f87c0、FUN_00208084。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
// address: 0x2044e8
// body: available
// range: 0x2044e8-0x2048bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*, wchar_t const*) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,int *param_7,undefined8 param_8,undefined4 *param_9,
          undefined4 *param_10)

{
  undefined4 *puVar1;
  bool bVar2;
  ctype *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  long *local_38;
  undefined1 local_30 [16];
  char local_19;
  ctype *local_18;
  locale *local_10;
  char local_2;
  char local_1;
  
  local_40 = (undefined4)param_3;
  uStack_3c = (undefined4)((ulong)param_3 >> 0x20);
  local_58 = param_4;
  uStack_50 = param_5;
  local_48 = param_2;
  local_38 = param_1;
  local_10 = (locale *)FUN_001f87c0(param_6);
  local_18 = use_facet<std::ctype<wchar_t>>(local_10);
  *param_7 = 0;
LAB_00204530:
  do {
    if ((param_9 == param_10) || (*param_7 != 0)) goto LAB_002048ac;
    cVar4 = FUN_00208084(&local_48,&local_58);
    if (cVar4 != '\0') {
      iVar5 = FUN_0019c260(2,4);
      *param_7 = iVar5;
LAB_002048ac:
      auVar8._8_4_ = local_40;
      auVar8._0_8_ = local_48;
      auVar8._12_4_ = uStack_3c;
      return auVar8;
    }
    cVar4 = FUN_002083dc(local_18,*param_9,0);
    if (cVar4 == '%') {
      local_2 = '\0';
      puVar1 = param_9 + 1;
      if (puVar1 == param_10) {
        *param_7 = 4;
        goto LAB_002048ac;
      }
      local_19 = FUN_002083dc(local_18,*puVar1,0);
      if ((local_19 == 'E') || (local_19 == 'O')) {
        param_9 = param_9 + 2;
        if (param_9 == param_10) {
          *param_7 = 4;
          goto LAB_002048ac;
        }
        local_2 = local_19;
        local_1 = FUN_002083dc(local_18,*param_9,0);
      }
      else {
        param_9 = puVar1;
        local_1 = local_19;
      }
      auVar8 = (**(code **)(*local_38 + 0x40))
                         (local_38,local_48,CONCAT44(uStack_3c,local_40),local_58,uStack_50,param_6,
                          param_7,param_8,local_1,local_2);
      local_48 = auVar8._0_8_;
      local_30._8_4_ = auVar8._8_4_;
      local_40 = local_30._8_4_;
      param_9 = param_9 + 1;
      local_30 = auVar8;
    }
    else {
      cVar4 = FUN_001f86b4(local_18,0x2000,*param_9);
      pcVar3 = local_18;
      if (cVar4 != '\0') {
        do {
          param_9 = param_9 + 1;
          if (param_9 == param_10) {
LAB_00204780:
            bVar2 = false;
          }
          else {
            cVar4 = FUN_001f86b4(local_18,0x2000,*param_9);
            if (cVar4 == '\0') goto LAB_00204780;
            bVar2 = true;
          }
        } while (bVar2);
        do {
          cVar4 = FUN_0020802c(&local_48,&local_58);
          pcVar3 = local_18;
          if (cVar4 == '\0') {
LAB_002047e4:
            bVar2 = false;
          }
          else {
            uVar6 = FUN_0020805c(&local_48);
            cVar4 = FUN_001f86b4(pcVar3,0x2000,uVar6);
            if (cVar4 == '\0') goto LAB_002047e4;
            bVar2 = true;
          }
          if (!bVar2) goto LAB_00204530;
          istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
        } while( true );
      }
      uVar6 = FUN_0020805c(&local_48);
      iVar5 = FUN_0020841c(pcVar3,uVar6);
      iVar7 = FUN_0020841c(local_18,*param_9);
      pcVar3 = local_18;
      if (iVar5 == iVar7) {
LAB_00204874:
        bVar2 = true;
      }
      else {
        uVar6 = FUN_0020805c(&local_48);
        iVar5 = FUN_00208450(pcVar3,uVar6);
        iVar7 = FUN_00208450(local_18,*param_9);
        if (iVar5 == iVar7) goto LAB_00204874;
        bVar2 = false;
      }
      if (!bVar2) {
        *param_7 = 4;
        goto LAB_002048ac;
      }
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_48);
      param_9 = param_9 + 1;
    }
  } while( true );
}

