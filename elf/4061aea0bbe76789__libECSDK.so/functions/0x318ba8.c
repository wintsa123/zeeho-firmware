// 功能：功能未能确认；可见对 operator_new__、std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::WriteTextFile
// address: 0x318ba8
// body: available
// range: 0x318ba8-0x318f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::WriteTextFile(ECSDK_MARKUP::MCD_CSTR, std::__cxx11::string const&,
   std::__cxx11::string*, int*, std::__cxx11::string*) */

undefined1
ECSDK_MARKUP::CMarkup::WriteTextFile
          (undefined8 param_1,string *param_2,string *param_3,uint *param_4,string *param_5)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  string *psVar5;
  string *psVar6;
  undefined8 *puVar7;
  int iVar8;
  string *psVar9;
  undefined1 *local_148 [2];
  undefined1 auStack_138 [16];
  undefined8 local_128;
  uint local_120;
  undefined8 local_11c;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  char *local_f8;
  ulong uStack_f0;
  char local_e8 [16];
  undefined1 *local_d8;
  long local_d0;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  string *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  local_f8 = local_e8;
  local_d8 = local_c8;
  uStack_f0 = 0;
  local_e8[0] = '\0';
  local_d0 = 0;
  local_c8[0] = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = (string *)0x0;
  uStack_98 = 0;
                    /* try { // try from 00318c04 to 00318c87 has its CatchHandler @ 00318f1c */
  puVar4 = operator_new__(0x1c8);
  psVar9 = (string *)(puVar4 + 1);
  *puVar4 = 7;
  psVar6 = psVar9;
  do {
    *(string **)psVar6 = psVar6 + 0x10;
    *(undefined8 *)(psVar6 + 8) = 0;
    psVar6[0x10] = (string)0x0;
    *(undefined4 *)(psVar6 + 0x20) = 1;
    *(undefined4 *)(psVar6 + 0x24) = 1;
    *(undefined4 *)(psVar6 + 0x2c) = 0;
    *(undefined4 *)(psVar6 + 0x30) = 0;
    *(undefined4 *)(psVar6 + 0x34) = 0xffffffff;
    *(undefined4 *)(psVar6 + 0x38) = 0;
    psVar5 = psVar6 + 0x40;
    *(undefined4 *)(psVar6 + 0x3c) = 0;
    psVar6 = psVar5;
  } while (psVar5 != (string *)(puVar4 + 0x39));
  if (0 < uStack_98._4_4_) {
    iVar8 = 0;
    psVar6 = psVar9;
    do {
      psVar5 = (string *)((long)local_a0 + (long)(psVar6 + (-8 - (long)puVar4)));
      std::__cxx11::string::_M_assign(psVar6,psVar5);
      *(undefined4 *)(psVar6 + 0x20) = *(undefined4 *)(psVar5 + 0x20);
      iVar8 = iVar8 + 1;
      *(undefined4 *)(psVar6 + 0x24) = *(undefined4 *)(psVar5 + 0x24);
      *(undefined4 *)(psVar6 + 0x28) = *(undefined4 *)(psVar5 + 0x28);
      *(undefined4 *)(psVar6 + 0x2c) = *(undefined4 *)(psVar5 + 0x2c);
      *(undefined4 *)(psVar6 + 0x30) = *(undefined4 *)(psVar5 + 0x30);
      *(undefined4 *)(psVar6 + 0x34) = *(undefined4 *)(psVar5 + 0x34);
      *(undefined4 *)(psVar6 + 0x38) = *(undefined4 *)(psVar5 + 0x38);
      *(undefined4 *)(psVar6 + 0x3c) = *(undefined4 *)(psVar5 + 0x3c);
      psVar6 = psVar6 + 0x40;
    } while (iVar8 < uStack_98._4_4_);
  }
  if (local_a0 != (string *)0x0) {
    puVar7 = (undefined8 *)((long)local_a0 + *(long *)((long)local_a0 + -8) * 8 * 8);
    psVar6 = local_a0;
    puVar1 = puVar7;
    if (local_a0 != (string *)puVar7) {
      do {
        puVar7 = puVar1 + -8;
        if ((undefined8 *)*puVar7 != puVar1 + -6) {
          operator_delete((undefined8 *)*puVar7);
          psVar6 = local_a0;
        }
        puVar1 = puVar7;
      } while (psVar6 != (string *)puVar7);
    }
    operator_delete__(puVar7 + -1);
  }
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_20 = local_10;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_120 = 0x20;
  local_10[0] = 0;
  puVar4[5] = 0x100000001;
  *(undefined8 *)((long)puVar4 + 0x34) = 0;
  *(undefined8 *)((long)puVar4 + 0x3c) = 0xffffffff;
  *(undefined4 *)((long)puVar4 + 0x44) = 0;
  local_128 = 0;
  local_11c = 0x400000000000;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_b8 = 0;
  uStack_98 = CONCAT44(7,(undefined4)uStack_98);
  local_30 = 0;
  local_28 = 0xffffffff;
  uStack_18 = 0;
  if (param_4 != (uint *)0x0) {
    local_120 = *param_4 | 0x20;
  }
  local_a0 = psVar9;
                    /* try { // try from 00318db4 to 00318f17 has its CatchHandler @ 00318f54 */
  cVar2 = FilePos::FileOpen((FilePos *)&local_128,param_1);
  if (param_3 != (string *)0x0) {
    std::__cxx11::string::_M_assign(param_3,(string *)&local_f8);
  }
  uVar3 = 0;
  if (cVar2 != '\0') {
    if ((local_d0 == 0) && (*(long *)(param_2 + 8) != 0)) {
      GetDeclaredEncoding_abi_cxx11_((CMarkup *)local_148,*(undefined8 *)param_2);
      std::__cxx11::string::operator=((string *)&local_d8,(string *)local_148);
      if (local_148[0] != auStack_138) {
        operator_delete(local_148[0]);
      }
      if (local_d0 == 0) {
        std::__cxx11::string::assign((string *)&local_d8,"UTF-8");
      }
    }
    FilePos::FileSpecifyEncoding((FilePos *)&local_128,param_5);
    uVar3 = FilePos::FileWriteText((FilePos *)&local_128,param_2,-1);
    FilePos::FileClose((FilePos *)&local_128);
    if (param_3 != (string *)0x0) {
      std::__cxx11::string::_M_append(param_3,local_f8,uStack_f0);
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = local_120;
    }
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_a0 != (string *)0x0) {
    psVar6 = local_a0 + *(long *)(local_a0 + -8) * 0x40;
    psVar5 = local_a0;
    psVar9 = psVar6;
    if (local_a0 != psVar6) {
      do {
        psVar6 = psVar9 + -0x40;
        if (*(string **)psVar6 != psVar9 + -0x30) {
          operator_delete(*(string **)psVar6);
          psVar5 = local_a0;
        }
        psVar9 = psVar6;
      } while (psVar5 != psVar6);
    }
    operator_delete__(psVar6 + -8);
  }
  if (local_d8 != local_c8) {
    operator_delete(local_d8);
  }
  if (local_f8 != local_e8) {
    operator_delete(local_f8);
  }
  return uVar3;
}

