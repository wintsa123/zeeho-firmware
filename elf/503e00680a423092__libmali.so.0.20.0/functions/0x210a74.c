// 功能：功能未能确认；可见对 std::string::_M_replace_aux、std::string::_M_leak_hard 的调用。
// rea decompile_all
// name: FUN_00210a74
// address: 0x210a74
// body: available
// range: 0x210a74-0x2113df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00210a74(long *param_1,undefined8 param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  uint uStack_5c;
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  ulong uStack_18;
  undefined1 *puStack_10;
  undefined1 *puStack_8;
  
  FUN_005debd0(param_2,"ClauseEncoding {\n");
  if (*(int *)(*param_1 + 0xd8) == 0) {
    FUN_005debd0(param_2,"  Padding clause\n");
  }
  else {
    uVar13 = param_1[2];
    uStack_18 = uVar13 & 0xffffffff;
    uVar5 = FUN_005debd0(param_2,"Header: ");
    puStack_10 = &DAT_0140e830;
    std::string::_M_replace_aux
              ((string *)&puStack_10,0,std::string::_Rep::_S_empty_rep_storage,0xd,'0');
    uVar6 = 0xd;
    do {
      uVar10 = uVar6 - 1;
      if ((1L << (uVar10 & 0x3f) & uVar13 >> 0x20 & 0x1fff) != 0) {
        if (-1 < *(int *)(puStack_10 + -8)) {
          std::string::_M_leak_hard((string *)&puStack_10);
        }
        puStack_10[0xd - uVar6] = 0x31;
      }
      uVar6 = uVar10;
    } while (uVar10 != 0);
    uVar5 = FUN_0101f278(uVar5,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
    puStack_8 = &DAT_0140e830;
    std::bitset<32ul>::_M_copy_to_string<char,std::char_traits<char>,std::allocator<char>>
              ((bitset<32ul> *)&uStack_18,(string *)&puStack_8,'0','1');
    uVar5 = FUN_0101f278(uVar5,puStack_8,*(undefined8 *)(puStack_8 + -0x18));
    FUN_005debd0(uVar5,"\n");
    if ((ulong *)(puStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006f1d04(puStack_8 + -0x18,aaStack_20);
    }
    if ((ulong *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006f1d04(puStack_10 + -0x18,(string *)&puStack_8);
    }
    FUN_005debd0(param_2,"  Plg: ");
    FUN_006ce958(&DAT_013e1790,param_2,param_1[2],0,0);
    FUN_005debd0(param_2,"\n  Eplg: ");
    FUN_006ce958(&DAT_013e1790,param_2,param_1[2],1,0);
    FUN_005debd0(param_2,"\n");
    FUN_005debd0(param_2,"Clause Constants:\n");
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x297); uVar9 = uVar9 + 1) {
      plVar7 = *(long **)(param_1[0x296] + (ulong)uVar9 * 8);
      (**(code **)(*plVar7 + 0x88))(plVar7,param_2);
      FUN_005debd0(param_2,"\n");
    }
    for (uStack_5c = 0; uStack_5c < *(uint *)(*param_1 + 0xd8); uStack_5c = uStack_5c + 1) {
      uVar5 = FUN_005debd0(param_2,&UNK_01280410);
      uVar5 = FUN_0101f034(uVar5,uStack_5c);
      FUN_005debd0(uVar5,"\n");
      lVar11 = param_1[0x2c4];
      lVar8 = *param_1;
      std::string::string((string *)&puStack_10,4,' ',aaStack_28);
      lVar1 = lVar11 + (ulong)uStack_5c * 0x50;
      uVar5 = FUN_0101f278(param_2,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
      uVar5 = FUN_005debd0(uVar5,"FAURAM  : ");
      bVar2 = *(byte *)(lVar11 + (ulong)uStack_5c * 0x50);
      puStack_8 = &DAT_0140e830;
      std::string::_M_replace_aux
                ((string *)&puStack_8,0,std::string::_Rep::_S_empty_rep_storage,8,'0');
      uVar6 = 8;
      do {
        uVar13 = uVar6 - 1;
        if (((ulong)bVar2 & 1L << (uVar13 & 0x3f)) != 0) {
          if (-1 < *(int *)(puStack_8 + -8)) {
            std::string::_M_leak_hard((string *)&puStack_8);
          }
          puStack_8[8 - uVar6] = 0x31;
        }
        uVar6 = uVar13;
      } while (uVar13 != 0);
      uVar5 = FUN_0101f278(uVar5,puStack_8,*(undefined8 *)(puStack_8 + -0x18));
      FUN_005debd0(uVar5,"\n");
      if ((ulong *)(puStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_8 + -0x18,aaStack_20);
      }
      if ((ulong *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_10 + -0x18,(string *)&puStack_8);
      }
      std::string::string((string *)&puStack_8,4,' ',aaStack_20);
      uVar5 = FUN_0101f278(param_2,puStack_8,*(undefined8 *)(puStack_8 + -0x18));
      FUN_005debd0(uVar5,"RegBlock: ");
      if ((ulong *)(puStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_8 + -0x18,(string *)&puStack_10);
      }
      uVar9 = *(uint *)(lVar1 + 0x48);
      cVar4 = FUN_006cd608(lVar8);
      if ((uVar9 & 0xf8000000) != 0) {
        uVar5 = thunk_FUN_010210a8();
        uVar5 = FUN_005debd0(uVar5,"RegBlock Enc: ");
        puStack_10 = (undefined1 *)(ulong)uVar9;
        puStack_8 = &DAT_0140e830;
        std::bitset<32ul>::_M_copy_to_string<char,std::char_traits<char>,std::allocator<char>>
                  ((bitset<32ul> *)&puStack_10,(string *)&puStack_8,'0','1');
        uVar5 = FUN_0101f278(uVar5,puStack_8,*(undefined8 *)(puStack_8 + -0x18));
        FUN_005debd0(uVar5,"\n");
        if ((ulong *)(puStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006f1d04(puStack_8 + -0x18,aaStack_20);
        }
      }
      if (cVar4 == '\0') {
        iVar12 = 0;
        if ((uVar9 >> 0x17 == 0) && (iVar12 = 2, (uVar9 & 0x40000) == 0)) {
          iVar12 = 1;
        }
        uVar14 = 0x1a;
        uVar5 = FUN_005debd0(param_2,"cl32 M");
        uVar5 = FUN_0101f034(uVar5,iVar12);
        FUN_005debd0(uVar5,": ");
        do {
          if ((((uVar14 == 0x16) || (uVar14 == 5 || uVar14 == 0xb)) ||
              ((uVar14 == 0x10 && (iVar12 == 0)))) || ((iVar12 - 1U < 2 && (uVar14 - 0x11 < 2)))) {
            FUN_005debd0(param_2,"|");
          }
          uVar3 = uVar14 & 0x1f;
          uVar14 = uVar14 - 1;
          FUN_0101f034(param_2,uVar9 >> (ulong)uVar3 & 1);
        } while (uVar14 != 0xffffffff);
      }
      else {
        cVar4 = '\x02';
        if (uVar9 >> 0x15 != 0x3f) {
          cVar4 = uVar9 >> 0x18 == 7;
        }
        uVar14 = 0x1a;
        uVar5 = FUN_005debd0(param_2,"cl64 M");
        uVar5 = FUN_0101f034(uVar5,cVar4);
        FUN_005debd0(uVar5,": ");
        do {
          if (((uVar14 & 0xfffffffb) == 9) || (uVar14 == 4)) {
LAB_00210fbc:
            FUN_005debd0(param_2,"|");
          }
          else {
            if (cVar4 != '\0') {
              if (cVar4 == '\x01') {
                if (uVar14 != 0x17) goto LAB_00210fa0;
              }
              else if ((uVar14 != 0x14) && (uVar14 != 0xf)) goto LAB_00210fc8;
              goto LAB_00210fbc;
            }
            if (uVar14 == 0x15) goto LAB_00210fbc;
LAB_00210fa0:
            if (uVar14 == 0x12) goto LAB_00210fbc;
          }
LAB_00210fc8:
          uVar3 = uVar14 & 0x1f;
          uVar14 = uVar14 - 1;
          FUN_0101f034(param_2,uVar9 >> (ulong)uVar3 & 1);
        } while (uVar14 != 0xffffffff);
      }
      FUN_005debd0(param_2,"\n");
      std::string::string((string *)&puStack_10,4,' ',aaStack_28);
      uVar5 = FUN_0101f278(param_2,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
      uVar5 = FUN_005debd0(uVar5,"FMA Inst: ");
      uVar9 = **(uint **)(lVar1 + 0x28);
      puStack_8 = &DAT_0140e830;
      std::string::_M_replace_aux
                ((string *)&puStack_8,0,std::string::_Rep::_S_empty_rep_storage,0x17,'0');
      uVar6 = 0x17;
      do {
        uVar13 = uVar6 - 1;
        if (((ulong)uVar9 & 0x7fffff & 1L << (uVar13 & 0x3f)) != 0) {
          if (-1 < *(int *)(puStack_8 + -8)) {
            std::string::_M_leak_hard((string *)&puStack_8);
          }
          puStack_8[0x17 - uVar6] = 0x31;
        }
        uVar6 = uVar13;
      } while (uVar13 != 0);
      FUN_0101f278(uVar5,puStack_8,*(undefined8 *)(puStack_8 + -0x18));
      if ((ulong *)(puStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_8 + -0x18,aaStack_20);
      }
      if ((ulong *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_10 + -0x18,(string *)&puStack_8);
      }
      uVar5 = FUN_005debd0(param_2," (temporary ");
      puStack_8 = (undefined1 *)(ulong)*(uint *)(*(long *)(lVar1 + 0x28) + 4);
      puStack_10 = &DAT_0140e830;
      std::bitset<32ul>::_M_copy_to_string<char,std::char_traits<char>,std::allocator<char>>
                ((bitset<32ul> *)&puStack_8,(string *)&puStack_10,'0','1');
      uVar5 = FUN_0101f278(uVar5,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
      FUN_005debd0(uVar5,")\n");
      if ((ulong *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_10 + -0x18,aaStack_20);
      }
      std::string::string((string *)&puStack_10,4,' ',aaStack_28);
      uVar5 = FUN_0101f278(param_2,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
      uVar5 = FUN_005debd0(uVar5,"ADD Inst: ");
      uVar9 = *(uint *)(*(long *)(lVar1 + 0x28) + 8);
      puStack_8 = &DAT_0140e830;
      std::string::_M_replace_aux
                ((string *)&puStack_8,0,std::string::_Rep::_S_empty_rep_storage,0x14,'0');
      uVar6 = 0x14;
      do {
        uVar13 = uVar6 - 1;
        if (((ulong)uVar9 & 0xfffff & 1L << (uVar13 & 0x3f)) != 0) {
          if (-1 < *(int *)(puStack_8 + -8)) {
            std::string::_M_leak_hard((string *)&puStack_8);
          }
          puStack_8[0x14 - uVar6] = 0x31;
        }
        uVar6 = uVar13;
      } while (uVar13 != 0);
      FUN_0101f278(uVar5,puStack_8,*(undefined8 *)(puStack_8 + -0x18));
      if ((ulong *)(puStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_8 + -0x18,aaStack_20);
      }
      if ((ulong *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_10 + -0x18,(string *)&puStack_8);
      }
      uVar5 = FUN_005debd0(param_2," (temporary ");
      puStack_8 = (undefined1 *)(ulong)*(uint *)(*(long *)(lVar1 + 0x28) + 0xc);
      puStack_10 = &DAT_0140e830;
      std::bitset<32ul>::_M_copy_to_string<char,std::char_traits<char>,std::allocator<char>>
                ((bitset<32ul> *)&puStack_8,(string *)&puStack_10,'0','1');
      uVar5 = FUN_0101f278(uVar5,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
      FUN_005debd0(uVar5,")\n");
      if ((ulong *)(puStack_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006f1d04(puStack_10 + -0x18,aaStack_20);
      }
    }
  }
  FUN_005debd0(param_2,"}\n");
  return;
}

