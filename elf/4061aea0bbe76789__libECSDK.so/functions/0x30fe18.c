// 功能：功能未能确认；可见对 x_GetTagName_abi_cxx11_、std::__cxx11::string::assign 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::GetTagName[abi:cxx11]
// address: 0x30fe18
// body: available
// range: 0x30fe18-0x31017b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::GetTagName[abi:cxx11]() const */

void ECSDK_MARKUP::CMarkup::GetTagName_abi_cxx11_(void)

{
  char cVar1;
  uint uVar2;
  long *in_x0;
  long lVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  string *in_x8;
  undefined1 *local_70 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_40 [16];
  undefined8 local_30;
  int local_28;
  long local_20;
  undefined4 local_18;
  undefined8 local_8;
  
  in_x8[0x10] = (string)0x0;
  iVar8 = *(int *)((long)in_x0 + 0x5c);
  *(string **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  if (iVar8 == 0) {
    if (*(int *)((long)in_x0 + 0x44) != 0) {
      x_GetTagName_abi_cxx11_((int)in_x0);
      std::__cxx11::string::operator=(in_x8,(string *)&local_30);
      if (local_30 != &local_20) {
        operator_delete(local_30);
        return;
      }
    }
  }
  else {
    iVar8 = *(int *)((long)in_x0 + 0x54);
    if (iVar8 != 0x10) {
      if (iVar8 < 0x11) {
        if (iVar8 != 4) {
          if (iVar8 == 8) {
            std::__cxx11::string::assign(in_x8,"#cdata-section");
            return;
          }
          if (iVar8 != 2) {
            return;
          }
        }
        std::__cxx11::string::assign(in_x8,"#text");
        return;
      }
      if (iVar8 == 0x40) {
        local_20 = *in_x0;
        local_18 = (undefined4)in_x0[0xc];
        local_28 = (int)in_x0[0xb] + 2;
        pbVar6 = (byte *)(local_20 + local_28);
        local_8 = 0;
        uVar2 = *(byte *)(local_20 + local_28) - 9;
        if (((uVar2 & 0xff) < 0x18) && ((&DAT_00423c28)[(int)uVar2] != '\0')) {
          pbVar4 = (byte *)(local_20 + (long)local_28 + 1);
          do {
            pbVar6 = pbVar4;
            local_28 = local_28 + 1;
            if (0x17 < (*pbVar6 - 9 & 0xff)) break;
            pbVar4 = pbVar6 + 1;
          } while ((&DAT_00423c28)[(int)(*pbVar6 - 9)] != '\0');
        }
        local_30._0_4_ = local_28;
        uVar2 = (uint)*pbVar6;
        if (*pbVar6 == 0) {
          return;
        }
        pbVar6 = (byte *)(local_20 + local_28);
        do {
          if (((uVar2 - 9 & 0xff) < 0x54) && ((&DAT_00423c48)[(int)(uVar2 - 9)] != '\0')) break;
          local_28 = local_28 + 1;
          pbVar6 = pbVar6 + 1;
          uVar2 = (uint)*pbVar6;
        } while (uVar2 != 0);
        if ((int)local_30 == local_28) {
          local_28 = local_28 + 1;
        }
        local_30._4_4_ = local_28 + -1;
        cVar1 = TokenPos::FindName((TokenPos *)&local_30);
        if (cVar1 == '\0') {
          return;
        }
        local_50[0] = auStack_40;
        FUN_0030b5f0((string *)local_50,local_20 + (int)local_30,
                     local_20 + (int)local_30 + (long)((local_30._4_4_ - (int)local_30) + 1));
        std::__cxx11::string::operator=(in_x8,(string *)local_50);
        if (local_50[0] == auStack_40) {
          return;
        }
        operator_delete(local_50[0]);
        return;
      }
      if (iVar8 != 0x80) {
        if (iVar8 == 0x20) {
                    /* try { // try from 0030fe78 to 00310157 has its CatchHandler @ 0031017c */
          std::__cxx11::string::assign(in_x8,"#comment");
          return;
        }
        return;
      }
    }
    lVar7 = *in_x0;
    iVar8 = (int)in_x0[0xb] + 2;
    lVar3 = (long)iVar8;
    pbVar6 = (byte *)(lVar7 + lVar3);
    if (*(byte *)(lVar7 + iVar8) != 0) {
      uVar2 = *(byte *)(lVar7 + iVar8) - 9;
      if (((uVar2 & 0xff) < 0x18) && ((&DAT_00423c28)[(int)uVar2] != '\0')) {
        pbVar4 = (byte *)(lVar7 + lVar3 + 1);
        iVar5 = (int)in_x0[0xb] + 3;
        do {
          iVar8 = iVar5;
          pbVar6 = pbVar4;
          if (*pbVar6 == 0) {
            return;
          }
          uVar2 = *pbVar6 - 9;
          if (0x17 < (uVar2 & 0xff)) break;
          pbVar4 = pbVar6 + 1;
          iVar5 = iVar8 + 1;
        } while ((&DAT_00423c28)[(int)uVar2] != '\0');
        lVar3 = (long)iVar8;
      }
      pbVar4 = (byte *)(lVar7 + lVar3);
      iVar5 = iVar8;
      while ((0x53 < (uVar2 & 0xff) || ((&DAT_00423c48)[(int)uVar2] == '\0'))) {
        pbVar4 = pbVar4 + 1;
        iVar5 = iVar5 + 1;
        if (*pbVar4 == 0) break;
        uVar2 = *pbVar4 - 9;
      }
      local_70[0] = auStack_60;
      if (iVar5 == iVar8) {
        iVar5 = iVar5 + 1;
      }
      FUN_0030b5f0((string *)local_70,pbVar6,pbVar6 + (iVar5 - iVar8));
      std::__cxx11::string::operator=(in_x8,(string *)local_70);
      if (local_70[0] != auStack_60) {
        operator_delete(local_70[0]);
        return;
      }
    }
  }
  return;
}

