// 功能：功能未能确认；可见对 _M_get_insert_hint_unique_pos、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00b2f320
// address: 0xb2f320
// body: available
// range: 0xb2f320-0xb2f9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b2f320(undefined8 *param_1,undefined8 param_2)

{
  _Rb_tree_node_base *p_Var1;
  bool bVar2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  undefined8 *puVar5;
  _Rb_tree_node_base *p_Var6;
  char cVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base _Var9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  _Rb_tree_node_base _Var12;
  undefined1 auVar13 [16];
  _Rb_tree_node_base local_8 [8];
  
  param_1[1] = param_2;
  *(undefined4 *)(param_1 + 5) = 0;
  *param_1 = &PTR_LAB_01385c20;
  param_1[3] = 0;
  puVar10 = (undefined8 *)((long)param_1 + 0x14c6c);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x4cc) = 0;
  *(undefined8 *)((long)param_1 + 0x4d4) = 0;
  *(undefined8 *)((long)param_1 + 0x4dc) = 0;
  *(undefined8 *)((long)param_1 + 0x4e4) = 0;
  *(undefined8 *)((long)param_1 + 0x4ec) = 0;
  *(undefined8 *)((long)param_1 + 0x4f4) = 0;
  *(undefined8 *)((long)param_1 + 0x4fc) = 0;
  *(undefined8 *)((long)param_1 + 0x504) = 0;
  *(undefined8 *)((long)param_1 + 0x50c) = 0;
  *(undefined8 *)((long)param_1 + 0x514) = 0;
  *(undefined8 *)((long)param_1 + 0x51c) = 0;
  *(undefined8 *)((long)param_1 + 0x524) = 0;
  *(undefined8 *)((long)param_1 + 0x52c) = 0;
  *(undefined8 *)((long)param_1 + 0x534) = 0;
  *(undefined8 *)((long)param_1 + 0x53c) = 0;
  *(undefined4 *)((long)param_1 + 0x544) = 0;
  *(undefined8 *)((long)param_1 + 0x9a4) = 0;
  *(undefined8 *)((long)param_1 + 0x9ac) = 0;
  *(undefined8 *)((long)param_1 + 0x9b4) = 0;
  *(undefined8 *)((long)param_1 + 0x9bc) = 0;
  *(undefined8 *)((long)param_1 + 0x9c4) = 0;
  *(undefined8 *)((long)param_1 + 0x9cc) = 0;
  *(undefined8 *)((long)param_1 + 0x9d4) = 0;
  *(undefined8 *)((long)param_1 + 0x9dc) = 0;
  *(undefined8 *)((long)param_1 + 0x9e4) = 0;
  *(undefined8 *)((long)param_1 + 0x9ec) = 0;
  *(undefined8 *)((long)param_1 + 0x9f4) = 0;
  *(undefined8 *)((long)param_1 + 0x9fc) = 0;
  *(undefined8 *)((long)param_1 + 0xa04) = 0;
  *(undefined8 *)((long)param_1 + 0xa0c) = 0;
  *(undefined8 *)((long)param_1 + 0xa14) = 0;
  *(undefined4 *)((long)param_1 + 0xa1c) = 0;
  if (puVar10 != param_1 + 0x297e) {
    memset(param_1 + 0x297e,0,0x7c);
  }
  *(undefined4 *)(param_1 + 0x2993) = 0;
  param_1[0x2994] = 0;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x2993);
  param_1[0x2997] = 0;
  param_1[0x2995] = p_Var1;
  param_1[0x2996] = p_Var1;
  *(undefined4 *)(param_1 + 0x2d47) = 0;
  memset(param_1 + 0x144,0,0x8534);
  memset((void *)((long)param_1 + 0x8f54),0,0x7820);
  memset((void *)((long)param_1 + 0x10774),0,0x3c10);
  memset((void *)((long)param_1 + 0x14384),0,0x26c);
  memset(param_1 + 0x28be,0,0x600);
  if (param_1 + 0x8a != param_1 + 0xe) {
    memset(param_1 + 0xe,0,
           ((long)(param_1 + 0x8a) - (long)(param_1 + 0xf) & 0xfffffffffffffff8U) + 8);
  }
  if (puVar10 != (undefined8 *)((long)param_1 + 0x14c8f)) {
    memset(puVar10,0,0x23);
  }
  _Var12 = (_Rb_tree_node_base)0x8;
  puVar11 = (undefined1 *)((long)param_1 + 0x13a7);
  do {
    while (local_8[0] = _Var12, uVar3 = FUN_005c814c(local_8), uVar3 == 0x10) {
      _Var9 = (_Rb_tree_node_base)0x4;
LAB_00b2f504:
      *puVar11 = 1;
      p_Var6 = (_Rb_tree_node_base *)param_1[0x2994];
      p_Var4 = p_Var1;
      p_Var8 = p_Var1;
      if ((_Rb_tree_node_base *)param_1[0x2994] == (_Rb_tree_node_base *)0x0) {
LAB_00b2f56c:
        p_Var4 = operator_new(0x30);
        p_Var4[0x24] = _Var12;
        *(undefined4 *)(p_Var4 + 0x20) = 0xef;
        p_Var4[0x28] = (_Rb_tree_node_base)0x0;
        auVar13 = std::
                  _Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                  ::_M_get_insert_hint_unique_pos
                            ((_Rb_tree<std::pair<unsigned_int,llvm::MVT::SimpleValueType>,std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>,std::_Select1st<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>,std::less<std::pair<unsigned_int,llvm::MVT::SimpleValueType>>,std::allocator<std::pair<std::pair<unsigned_int,llvm::MVT::SimpleValueType>const,llvm::MVT::SimpleValueType>>>
                              *)(param_1 + 0x2992),p_Var8,p_Var4 + 0x20);
        p_Var6 = auVar13._8_8_;
        if (p_Var6 != (_Rb_tree_node_base *)0x0) {
          if ((auVar13._0_8_ == 0) && (p_Var1 != p_Var6)) {
            bVar2 = true;
            if ((*(uint *)(p_Var6 + 0x20) <= *(uint *)(p_Var4 + 0x20)) &&
               (bVar2 = false, *(uint *)(p_Var4 + 0x20) <= *(uint *)(p_Var6 + 0x20))) {
              bVar2 = (byte)p_Var4[0x24] < (byte)p_Var6[0x24];
            }
          }
          else {
            bVar2 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar2,p_Var4,p_Var6,p_Var1);
          param_1[0x2997] = param_1[0x2997] + 1;
          goto LAB_00b2f61c;
        }
        operator_delete(p_Var4);
        *(_Rb_tree_node_base *)(auVar13._0_8_ + 0x28) = _Var9;
      }
      else {
        do {
          while ((p_Var8 = p_Var6, *(uint *)(p_Var8 + 0x20) < 0xef ||
                 ((*(uint *)(p_Var8 + 0x20) == 0xef && ((byte)p_Var8[0x24] < (byte)_Var12))))) {
            p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var8 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00b2f544;
          }
          p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
          p_Var4 = p_Var8;
        } while (*(_Rb_tree_node_base **)(p_Var8 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00b2f544:
        p_Var8 = p_Var4;
        if (((p_Var1 == p_Var4) || (0xef < *(uint *)(p_Var4 + 0x20))) ||
           ((*(uint *)(p_Var4 + 0x20) == 0xef && ((byte)_Var12 < (byte)p_Var4[0x24]))))
        goto LAB_00b2f56c;
LAB_00b2f61c:
        p_Var4[0x28] = _Var9;
      }
      _Var12 = (_Rb_tree_node_base)((char)_Var12 + '\x01');
      puVar11 = puVar11 + 0x113;
      if (_Var12 == (_Rb_tree_node_base)0xe) goto LAB_00b2f634;
    }
    if (0x10 < uVar3) {
      if (uVar3 == 0x40) {
        _Var9 = (_Rb_tree_node_base)0x6;
      }
      else if (uVar3 == 0x80) {
        _Var9 = (_Rb_tree_node_base)0x7;
      }
      else {
        _Var9 = (_Rb_tree_node_base)0x5;
        if (uVar3 != 0x20) goto LAB_00b2f4c4;
      }
      goto LAB_00b2f504;
    }
    if (uVar3 == 1) {
      _Var9 = (_Rb_tree_node_base)0x2;
      goto LAB_00b2f504;
    }
    _Var9 = (_Rb_tree_node_base)0x3;
    if (uVar3 == 8) goto LAB_00b2f504;
LAB_00b2f4c4:
    _Var12 = (_Rb_tree_node_base)((char)_Var12 + '\x01');
    puVar11 = puVar11 + 0x113;
  } while (_Var12 != (_Rb_tree_node_base)0xe);
LAB_00b2f634:
  cVar7 = '{';
  puVar5 = param_1;
  puVar10 = param_1;
  do {
    *(undefined1 *)((long)puVar10 + 0x1438a) = 0x22;
    *(undefined1 *)((long)puVar10 + 0x1438b) = 0x22;
    *(undefined1 *)((long)puVar10 + 0x1438c) = 0x22;
    *(undefined1 *)((long)puVar10 + 0x1438d) = 0x22;
    *(undefined1 *)((long)puVar5 + 0xc21) = 2;
    *(undefined1 *)((long)puVar5 + 0xba5) = 2;
    *(undefined1 *)((long)puVar5 + 0xbaa) = 2;
    *(undefined1 *)((long)puVar5 + 0xbf6) = 2;
    *(undefined1 *)((long)puVar5 + 0xbf7) = 2;
    *(undefined1 *)(puVar5 + 0x17f) = 2;
    *(undefined1 *)((long)puVar5 + 0xbf9) = 2;
    *(undefined1 *)((long)puVar5 + 0xbfa) = 2;
    *(undefined1 *)((long)puVar5 + 0xbfb) = 2;
    *(undefined1 *)((long)puVar5 + 0xba3) = 2;
    *(undefined1 *)((long)puVar5 + 0xbb1) = 2;
    *(undefined1 *)((long)puVar5 + 0xbb2) = 2;
    *(undefined1 *)((long)puVar5 + 0xbb3) = 2;
    *(undefined1 *)((long)puVar5 + 0xbb4) = 2;
    *(undefined1 *)(puVar5 + 0x177) = 2;
    *(undefined1 *)((long)puVar5 + 0xbbe) = 2;
    *(undefined1 *)((long)puVar5 + 0xbbf) = 2;
    *(undefined1 *)(puVar5 + 0x170) = 2;
    *(undefined1 *)((long)puVar5 + 0xb81) = 2;
    *(undefined1 *)((long)puVar5 + 0xb82) = 2;
    *(undefined1 *)((long)puVar5 + 0xb83) = 2;
    *(undefined1 *)((long)puVar5 + 0xb84) = 2;
    *(undefined1 *)((long)puVar5 + 0xb7a) = 2;
    *(undefined1 *)((long)puVar5 + 0xb7c) = 2;
    *(undefined1 *)((long)puVar5 + 0xb7b) = 2;
    *(undefined1 *)((long)puVar5 + 0xb7d) = 2;
    *(undefined1 *)((long)puVar5 + 0xb7e) = 2;
    *(undefined1 *)((long)puVar5 + 0xb7f) = 2;
    *(undefined1 *)(puVar5 + 0x16f) = 2;
    *(undefined1 *)((long)puVar5 + 0xb79) = 2;
    *(undefined1 *)((long)puVar5 + 0xbcb) = 2;
    *(undefined1 *)((long)puVar5 + 0xb74) = 2;
    *(undefined1 *)((long)puVar5 + 0xb76) = 2;
    *(undefined1 *)((long)puVar5 + 0xb75) = 2;
    *(undefined1 *)((long)puVar5 + 0xb77) = 2;
    *(undefined1 *)((long)puVar5 + 0xbc6) = 2;
    *(undefined1 *)((long)puVar5 + 0xbc5) = 2;
    *(undefined1 *)((long)puVar5 + 0xbc4) = 2;
    *(undefined1 *)((long)puVar5 + 0xbf4) = 2;
    *(undefined1 *)((long)puVar5 + 0xbe9) = 2;
    if ((byte)(0x6eU - cVar7) < 0x69) {
      *(undefined1 *)((long)puVar5 + 0xba4) = 2;
      *(undefined1 *)((long)puVar5 + 0xbd6) = 2;
      *(undefined1 *)((long)puVar5 + 0xbd7) = 2;
      *(undefined1 *)(puVar5 + 0x17b) = 2;
    }
    cVar7 = cVar7 + -1;
    *(undefined1 *)((long)puVar5 + 0xc36) = 2;
    puVar10 = (undefined8 *)((long)puVar10 + 5);
    puVar5 = (undefined8 *)((long)puVar5 + 0x113);
  } while (cVar7 != '\0');
  *(undefined1 *)((long)param_1 + 0xc1c) = 2;
  *(undefined1 *)((long)param_1 + 0x1175) = 2;
  *(undefined1 *)((long)param_1 + 0x12c3) = 2;
  *(undefined1 *)((long)param_1 + 0x13d6) = 2;
  *(undefined1 *)((long)param_1 + 0x14e9) = 2;
  *(undefined1 *)((long)param_1 + 0x15fc) = 2;
  puVar10 = param_1 + 0x2b6f;
  *(undefined1 *)((long)param_1 + 0x170f) = 2;
  *(undefined1 *)((long)param_1 + 0x147e) = 2;
  *(undefined1 *)((long)param_1 + 0x1483) = 2;
  *(undefined1 *)((long)param_1 + 0x1484) = 2;
  *(undefined1 *)((long)param_1 + 0x1485) = 2;
  *(undefined1 *)((long)param_1 + 0x1486) = 2;
  *(undefined1 *)((long)param_1 + 0x1487) = 2;
  *(undefined1 *)((long)param_1 + 0x148d) = 2;
  *(undefined1 *)((long)param_1 + 0x148b) = 2;
  *(undefined1 *)(param_1 + 0x291) = 2;
  *(undefined1 *)((long)param_1 + 0x148a) = 2;
  *(undefined1 *)((long)param_1 + 0x1489) = 2;
  *(undefined1 *)((long)param_1 + 0x148c) = 2;
  *(undefined1 *)((long)param_1 + 0x1591) = 2;
  *(undefined1 *)((long)param_1 + 0x1596) = 2;
  *(undefined1 *)((long)param_1 + 0x1597) = 2;
  *(undefined1 *)(param_1 + 0x2b3) = 2;
  *(undefined1 *)((long)param_1 + 0x1599) = 2;
  *(undefined1 *)((long)param_1 + 0x159a) = 2;
  *(undefined1 *)(param_1 + 0x2b4) = 2;
  *(undefined1 *)((long)param_1 + 0x159e) = 2;
  *(undefined1 *)((long)param_1 + 0x159b) = 2;
  *(undefined1 *)((long)param_1 + 0x159d) = 2;
  *(undefined1 *)((long)param_1 + 0x159c) = 2;
  *(undefined1 *)((long)param_1 + 0x159f) = 2;
  *(undefined1 *)((long)param_1 + 0x17b7) = 2;
  *(undefined1 *)((long)param_1 + 0x17bc) = 2;
  *(undefined1 *)((long)param_1 + 0x17bd) = 2;
  *(undefined1 *)((long)param_1 + 0x17be) = 2;
  *(undefined1 *)((long)param_1 + 0x17bf) = 2;
  *(undefined1 *)(param_1 + 0x2f8) = 2;
  *(undefined1 *)((long)param_1 + 0x17c6) = 2;
  *(undefined1 *)((long)param_1 + 0x17c4) = 2;
  *(undefined1 *)((long)param_1 + 0x17c1) = 2;
  *(undefined1 *)((long)param_1 + 0x17c3) = 2;
  *(undefined1 *)((long)param_1 + 0x17c2) = 2;
  *(undefined1 *)((long)param_1 + 0x17c5) = 2;
  *(undefined1 *)((long)param_1 + 0xc1a) = 2;
  *(undefined1 *)((long)param_1 + 0xc1b) = 2;
  *(undefined4 *)(param_1 + 0x2d48) = 8;
  *(undefined4 *)(param_1 + 0x2d49) = 8;
  *(undefined4 *)((long)param_1 + 0x16a34) = 8;
  *(undefined4 *)((long)param_1 + 0x16a2c) = 8;
  *(undefined4 *)(param_1 + 0x2d47) = 0;
  *(undefined4 *)((long)param_1 + 0x16a44) = 4;
  *(undefined4 *)((long)param_1 + 0x16a4c) = 4;
  *(undefined4 *)((long)param_1 + 0x16a3c) = 4;
  *(undefined4 *)(param_1 + 0x2d46) = 4;
  *(undefined1 *)((long)param_1 + 0x32) = 0;
  *(undefined1 *)((long)param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((long)param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 6) = DAT_013ee610;
  *(undefined1 *)(param_1 + 0x2d4a) = 0;
  *(undefined1 *)((long)param_1 + 0x16a51) = 0;
  *(undefined1 *)((long)param_1 + 0x31) = 1;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 8) = 4;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0x2d45) = 0x12;
  *(undefined4 *)((long)param_1 + 0x4c) = 1;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x400;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 100) = 0;
  if (puVar10 != param_1 + 0x2998) {
    memset(param_1 + 0x2998,0,((long)puVar10 - (long)(param_1 + 0x2999) & 0xfffffffffffffff8U) + 8);
  }
  FUN_00b28fec(param_1,param_1[1] + 0x1c0);
  memset(puVar10,0x18,0x758);
  *(undefined4 *)(param_1 + 0x2c06) = 0x11;
  *(undefined4 *)((long)param_1 + 0x16034) = 0x11;
  *(undefined4 *)(param_1 + 0x2c07) = 0x11;
  *(undefined4 *)((long)param_1 + 0x1603c) = 0x11;
  *(undefined4 *)(param_1 + 0x2c08) = 0x16;
  *(undefined4 *)((long)param_1 + 0x16044) = 0x16;
  *(undefined4 *)(param_1 + 0x2c09) = 0x16;
  *(undefined4 *)((long)param_1 + 0x1604c) = 0x16;
  *(undefined4 *)(param_1 + 0x2c0a) = 0x13;
  *(undefined4 *)((long)param_1 + 0x16054) = 0x13;
  *(undefined4 *)(param_1 + 0x2c0b) = 0x13;
  *(undefined4 *)((long)param_1 + 0x1605c) = 0x13;
  *(undefined4 *)(param_1 + 0x2c0c) = 0x14;
  *(undefined4 *)((long)param_1 + 0x16064) = 0x14;
  *(undefined4 *)(param_1 + 0x2c0d) = 0x14;
  *(undefined4 *)((long)param_1 + 0x1606c) = 0x14;
  *(undefined4 *)(param_1 + 0x2c0e) = 0x15;
  *(undefined4 *)((long)param_1 + 0x16074) = 0x15;
  *(undefined4 *)(param_1 + 0x2c0f) = 0x15;
  *(undefined4 *)((long)param_1 + 0x1607c) = 0x15;
  *(undefined4 *)(param_1 + 0x2c10) = 0x12;
  *(undefined4 *)((long)param_1 + 0x16084) = 0x12;
  *(undefined4 *)(param_1 + 0x2c11) = 0x12;
  *(undefined4 *)((long)param_1 + 0x1608c) = 0x12;
  *(undefined4 *)(param_1 + 0x2c12) = 0x16;
  *(undefined4 *)((long)param_1 + 0x16094) = 0x16;
  *(undefined4 *)(param_1 + 0x2c13) = 0x16;
  *(undefined4 *)((long)param_1 + 0x1609c) = 0x16;
  *(undefined4 *)(param_1 + 0x2c14) = 0x11;
  *(undefined4 *)((long)param_1 + 0x160a4) = 0x11;
  *(undefined4 *)(param_1 + 0x2c15) = 0x11;
  *(undefined4 *)((long)param_1 + 0x160ac) = 0x11;
  return;
}

