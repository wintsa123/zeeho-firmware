// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_0091d100
// address: 0x91d100
// body: available
// range: 0x91d100-0x91f063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0091d100(string *param_1,long param_2,undefined8 *param_3)

{
  ushort uVar1;
  char *pcVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  size_t sVar6;
  uint uVar7;
  undefined1 auStack_18 [8];
  long local_10;
  long local_8;
  
  uVar1 = *(ushort *)(param_2 + 0x18);
  switch(uVar1) {
  case 1:
    std::string::string(param_1,"EntryToken",(allocator *)&local_8);
    break;
  case 2:
    std::string::string(param_1,"TokenFactor",(allocator *)&local_8);
    break;
  case 3:
    std::string::string(param_1,"AssertSext",(allocator *)&local_8);
    break;
  case 4:
    std::string::string(param_1,"AssertZext",(allocator *)&local_8);
    break;
  case 5:
    std::string::string(param_1,"BasicBlock",(allocator *)&local_8);
    break;
  case 6:
switchD_0091d18c_caseD_6:
    std::string::string(param_1,"ValueType",(allocator *)&local_8);
    break;
  case 7:
    switch(*(undefined4 *)(param_2 + 0x4c)) {
    case 0:
      std::string::string(param_1,"setfalse",(allocator *)&local_8);
      break;
    case 1:
      std::string::string(param_1,"setoeq",(allocator *)&local_8);
      break;
    case 2:
      std::string::string(param_1,"setogt",(allocator *)&local_8);
      break;
    case 3:
      std::string::string(param_1,"setoge",(allocator *)&local_8);
      break;
    case 4:
      std::string::string(param_1,"setolt",(allocator *)&local_8);
      break;
    case 5:
      std::string::string(param_1,"setole",(allocator *)&local_8);
      break;
    case 6:
      std::string::string(param_1,"setone",(allocator *)&local_8);
      break;
    case 7:
      std::string::string(param_1,"seto",(allocator *)&local_8);
      break;
    case 8:
      std::string::string(param_1,"setuo",(allocator *)&local_8);
      break;
    case 9:
      std::string::string(param_1,"setueq",(allocator *)&local_8);
      break;
    case 10:
      std::string::string(param_1,"setugt",(allocator *)&local_8);
      break;
    case 0xb:
      std::string::string(param_1,"setuge",(allocator *)&local_8);
      break;
    case 0xc:
      std::string::string(param_1,"setult",(allocator *)&local_8);
      break;
    case 0xd:
      std::string::string(param_1,"setule",(allocator *)&local_8);
      break;
    case 0xe:
      std::string::string(param_1,"setune",(allocator *)&local_8);
      break;
    case 0xf:
      std::string::string(param_1,"settrue",(allocator *)&local_8);
      break;
    case 0x10:
      std::string::string(param_1,"setfalse2",(allocator *)&local_8);
      break;
    case 0x11:
      std::string::string(param_1,"seteq",(allocator *)&local_8);
      break;
    case 0x12:
      std::string::string(param_1,"setgt",(allocator *)&local_8);
      break;
    case 0x13:
      std::string::string(param_1,"setge",(allocator *)&local_8);
      break;
    case 0x14:
      std::string::string(param_1,"setlt",(allocator *)&local_8);
      break;
    case 0x15:
      std::string::string(param_1,"setle",(allocator *)&local_8);
      break;
    case 0x16:
      std::string::string(param_1,"setne",(allocator *)&local_8);
      break;
    case 0x17:
      std::string::string(param_1,"settrue2",(allocator *)&local_8);
      break;
    default:
      goto switchD_0091d18c_caseD_6;
    }
    break;
  case 8:
    std::string::string(param_1,"Register",(allocator *)&local_8);
    break;
  case 9:
    std::string::string(param_1,"RegisterMask",(allocator *)&local_8);
    break;
  case 10:
    if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0) {
      std::string::string(param_1,"Constant",(allocator *)&local_8);
    }
    else {
      std::string::string(param_1,"OpaqueConstant",(allocator *)&local_8);
    }
    break;
  case 0xb:
    std::string::string(param_1,"ConstantFP",(allocator *)&local_8);
    break;
  case 0xc:
    std::string::string(param_1,"GlobalAddress",(allocator *)&local_8);
    break;
  case 0xd:
    std::string::string(param_1,"GlobalTLSAddress",(allocator *)&local_8);
    break;
  case 0xe:
    std::string::string(param_1,"FrameIndex",(allocator *)&local_8);
    break;
  case 0xf:
    std::string::string(param_1,"JumpTable",(allocator *)&local_8);
    break;
  case 0x10:
    std::string::string(param_1,"ConstantPool",(allocator *)&local_8);
    break;
  case 0x11:
    std::string::string(param_1,"ExternalSymbol",(allocator *)&local_8);
    break;
  case 0x12:
    std::string::string(param_1,"BlockAddress",(allocator *)&local_8);
    break;
  case 0x13:
    std::string::string(param_1,"GLOBAL_OFFSET_TABLE",(allocator *)&local_8);
    break;
  case 0x14:
    std::string::string(param_1,"FRAMEADDR",(allocator *)&local_8);
    break;
  case 0x15:
    std::string::string(param_1,"RETURNADDR",(allocator *)&local_8);
    break;
  case 0x16:
    std::string::string(param_1,"ADDROFRETURNADDR",(allocator *)&local_8);
    break;
  case 0x17:
    std::string::string(param_1,"SPONENTRY",(allocator *)&local_8);
    break;
  case 0x18:
    std::string::string(param_1,"LOCAL_RECOVER",(allocator *)&local_8);
    break;
  case 0x19:
    std::string::string(param_1,"READ_REGISTER",(allocator *)&local_8);
    break;
  case 0x1a:
    std::string::string(param_1,"WRITE_REGISTER",(allocator *)&local_8);
    break;
  case 0x1b:
    std::string::string(param_1,"FRAME_TO_ARGS_OFFSET",(allocator *)&local_8);
    break;
  case 0x1c:
    std::string::string(param_1,"EH_DWARF_CFA",(allocator *)&local_8);
    break;
  case 0x1d:
    std::string::string(param_1,"EH_RETURN",(allocator *)&local_8);
    break;
  case 0x1e:
    std::string::string(param_1,"EH_SJLJ_SETJMP",(allocator *)&local_8);
    break;
  case 0x1f:
    std::string::string(param_1,"EH_SJLJ_LONGJMP",(allocator *)&local_8);
    break;
  case 0x20:
    std::string::string(param_1,"EH_SJLJ_SETUP_DISPATCH",(allocator *)&local_8);
    break;
  case 0x21:
    if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0) {
      std::string::string(param_1,"TargetConstant",(allocator *)&local_8);
    }
    else {
      std::string::string(param_1,"OpaqueTargetConstant",(allocator *)&local_8);
    }
    break;
  case 0x22:
    std::string::string(param_1,"TargetConstantFP",(allocator *)&local_8);
    break;
  case 0x23:
    std::string::string(param_1,"TargetGlobalAddress",(allocator *)&local_8);
    break;
  case 0x24:
    std::string::string(param_1,"TargetGlobalTLSAddress",(allocator *)&local_8);
    break;
  case 0x25:
    std::string::string(param_1,"TargetFrameIndex",(allocator *)&local_8);
    break;
  case 0x26:
    std::string::string(param_1,"TargetJumpTable",(allocator *)&local_8);
    break;
  case 0x27:
    std::string::string(param_1,"TargetConstantPool",(allocator *)&local_8);
    break;
  case 0x28:
    std::string::string(param_1,"TargetExternalSymbol",(allocator *)&local_8);
    break;
  case 0x29:
    std::string::string(param_1,"TargetBlockAddress",(allocator *)&local_8);
    break;
  case 0x2a:
    std::string::string(param_1,"MCSymbol",(allocator *)&local_8);
    break;
  case 0x2b:
    std::string::string(param_1,"TargetIndex",(allocator *)&local_8);
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    lVar3 = 0x28;
    if (uVar1 == 0x2c) {
      lVar3 = 0;
    }
    lVar3 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + lVar3) + 0x50);
    if (*(uint *)(lVar3 + 0x20) < 0x41) {
      uVar7 = (uint)*(undefined8 *)(lVar3 + 0x18);
    }
    else {
      uVar7 = (uint)**(undefined8 **)(lVar3 + 0x18);
    }
    if (uVar7 < 0x1bdd) {
      FUN_00ec5998(param_1,uVar7,0,0);
    }
    else if (param_3 == (undefined8 *)0x0) {
      std::string::string(param_1,"Unknown intrinsic",(allocator *)&local_8);
    }
    else {
      plVar4 = (long *)(**(code **)(*(long *)*param_3 + 0x20))((long *)*param_3);
      (**(code **)(*plVar4 + 0x10))(param_1,plVar4,uVar7,0,0);
    }
    break;
  case 0x2f:
    std::string::string(param_1,"CopyToReg",(allocator *)&local_8);
    break;
  case 0x30:
    std::string::string(param_1,"CopyFromReg",(allocator *)&local_8);
    break;
  case 0x31:
    std::string::string(param_1,"undef",(allocator *)&local_8);
    break;
  case 0x32:
    std::string::string(param_1,"extract_element",(allocator *)&local_8);
    break;
  case 0x33:
    std::string::string(param_1,"build_pair",(allocator *)&local_8);
    break;
  case 0x34:
    std::string::string(param_1,"merge_values",(allocator *)&local_8);
    break;
  case 0x35:
    std::string::string(param_1,"add",(allocator *)&local_8);
    break;
  case 0x36:
    std::string::string(param_1,"sub",(allocator *)&local_8);
    break;
  case 0x37:
    std::string::string(param_1,"mul",(allocator *)&local_8);
    break;
  case 0x38:
    std::string::string(param_1,"sdiv",(allocator *)&local_8);
    break;
  case 0x39:
    std::string::string(param_1,"udiv",(allocator *)&local_8);
    break;
  case 0x3a:
    std::string::string(param_1,"srem",(allocator *)&local_8);
    break;
  case 0x3b:
    std::string::string(param_1,"urem",(allocator *)&local_8);
    break;
  case 0x3c:
    std::string::string(param_1,"smul_lohi",(allocator *)&local_8);
    break;
  case 0x3d:
    std::string::string(param_1,"umul_lohi",(allocator *)&local_8);
    break;
  case 0x3e:
    std::string::string(param_1,"sdivrem",(allocator *)&local_8);
    break;
  case 0x3f:
    std::string::string(param_1,"udivrem",(allocator *)&local_8);
    break;
  case 0x40:
    std::string::string(param_1,"carry_false",(allocator *)&local_8);
    break;
  case 0x41:
    std::string::string(param_1,"addc",(allocator *)&local_8);
    break;
  case 0x42:
    std::string::string(param_1,"subc",(allocator *)&local_8);
    break;
  case 0x43:
    std::string::string(param_1,"adde",(allocator *)&local_8);
    break;
  case 0x44:
    std::string::string(param_1,"sube",(allocator *)&local_8);
    break;
  case 0x45:
    std::string::string(param_1,"addcarry",(allocator *)&local_8);
    break;
  case 0x46:
    std::string::string(param_1,"subcarry",(allocator *)&local_8);
    break;
  case 0x47:
    std::string::string(param_1,"saddo",(allocator *)&local_8);
    break;
  case 0x48:
    std::string::string(param_1,"uaddo",(allocator *)&local_8);
    break;
  case 0x49:
    std::string::string(param_1,"ssubo",(allocator *)&local_8);
    break;
  case 0x4a:
    std::string::string(param_1,"usubo",(allocator *)&local_8);
    break;
  case 0x4b:
    std::string::string(param_1,"smulo",(allocator *)&local_8);
    break;
  case 0x4c:
    std::string::string(param_1,"umulo",(allocator *)&local_8);
    break;
  case 0x4d:
    std::string::string(param_1,"saddsat",(allocator *)&local_8);
    break;
  case 0x4e:
    std::string::string(param_1,"uaddsat",(allocator *)&local_8);
    break;
  case 0x4f:
    std::string::string(param_1,"ssubsat",(allocator *)&local_8);
    break;
  case 0x50:
    std::string::string(param_1,"usubsat",(allocator *)&local_8);
    break;
  case 0x51:
    std::string::string(param_1,"smulfix",(allocator *)&local_8);
    break;
  case 0x52:
    std::string::string(param_1,"fadd",(allocator *)&local_8);
    break;
  case 0x53:
    std::string::string(param_1,"fsub",(allocator *)&local_8);
    break;
  case 0x54:
    std::string::string(param_1,"fmul",(allocator *)&local_8);
    break;
  case 0x55:
    std::string::string(param_1,"fdiv",(allocator *)&local_8);
    break;
  case 0x56:
    std::string::string(param_1,"frem",(allocator *)&local_8);
    break;
  case 0x57:
    std::string::string(param_1,"strict_fadd",(allocator *)&local_8);
    break;
  case 0x58:
    std::string::string(param_1,"strict_fsub",(allocator *)&local_8);
    break;
  case 0x59:
    std::string::string(param_1,"strict_fmul",(allocator *)&local_8);
    break;
  case 0x5a:
    std::string::string(param_1,"strict_fdiv",(allocator *)&local_8);
    break;
  case 0x5b:
    std::string::string(param_1,"strict_frem",(allocator *)&local_8);
    break;
  case 0x5c:
    std::string::string(param_1,"strict_fma",(allocator *)&local_8);
    break;
  case 0x5d:
    std::string::string(param_1,"strict_fsqrt",(allocator *)&local_8);
    break;
  case 0x5e:
    std::string::string(param_1,"strict_fpow",(allocator *)&local_8);
    break;
  case 0x5f:
    std::string::string(param_1,"strict_fpowi",(allocator *)&local_8);
    break;
  case 0x60:
    std::string::string(param_1,"strict_fsin",(allocator *)&local_8);
    break;
  case 0x61:
    std::string::string(param_1,"strict_fcos",(allocator *)&local_8);
    break;
  case 0x62:
    std::string::string(param_1,"strict_fexp",(allocator *)&local_8);
    break;
  case 99:
    std::string::string(param_1,"strict_fexp2",(allocator *)&local_8);
    break;
  case 100:
    std::string::string(param_1,"strict_flog",(allocator *)&local_8);
    break;
  case 0x65:
    std::string::string(param_1,"strict_flog10",(allocator *)&local_8);
    break;
  case 0x66:
    std::string::string(param_1,"strict_flog2",(allocator *)&local_8);
    break;
  case 0x67:
    std::string::string(param_1,"strict_frint",(allocator *)&local_8);
    break;
  case 0x68:
    std::string::string(param_1,"strict_fnearbyint",(allocator *)&local_8);
    break;
  case 0x69:
    std::string::string(param_1,"strict_fmaxnum",(allocator *)&local_8);
    break;
  case 0x6a:
    std::string::string(param_1,"strict_fminnum",(allocator *)&local_8);
    break;
  case 0x6b:
    std::string::string(param_1,"strict_fceil",(allocator *)&local_8);
    break;
  case 0x6c:
    std::string::string(param_1,"strict_ffloor",(allocator *)&local_8);
    break;
  case 0x6d:
    std::string::string(param_1,"strict_fround",(allocator *)&local_8);
    break;
  case 0x6e:
    std::string::string(param_1,"strict_ftrunc",(allocator *)&local_8);
    break;
  case 0x6f:
    std::string::string(param_1,"fma",(allocator *)&local_8);
    break;
  case 0x70:
    std::string::string(param_1,"fmad",(allocator *)&local_8);
    break;
  case 0x71:
    std::string::string(param_1,"fcopysign",(allocator *)&local_8);
    break;
  case 0x72:
    std::string::string(param_1,"fgetsign",(allocator *)&local_8);
    break;
  case 0x73:
    std::string::string(param_1,"fcanonicalize",(allocator *)&local_8);
    break;
  case 0x74:
    std::string::string(param_1,"BUILD_VECTOR",(allocator *)&local_8);
    break;
  case 0x75:
    std::string::string(param_1,"insert_vector_elt",(allocator *)&local_8);
    break;
  case 0x76:
    std::string::string(param_1,"extract_vector_elt",(allocator *)&local_8);
    break;
  case 0x77:
    std::string::string(param_1,"concat_vectors",(allocator *)&local_8);
    break;
  case 0x78:
    std::string::string(param_1,"insert_subvector",(allocator *)&local_8);
    break;
  case 0x79:
    std::string::string(param_1,"extract_subvector",(allocator *)&local_8);
    break;
  case 0x7a:
    std::string::string(param_1,"vector_shuffle",(allocator *)&local_8);
    break;
  case 0x7b:
    std::string::string(param_1,"scalar_to_vector",(allocator *)&local_8);
    break;
  case 0x7c:
    std::string::string(param_1,"mulhu",(allocator *)&local_8);
    break;
  case 0x7d:
    std::string::string(param_1,"mulhs",(allocator *)&local_8);
    break;
  case 0x7e:
    std::string::string(param_1,"smin",(allocator *)&local_8);
    break;
  case 0x7f:
    std::string::string(param_1,"smax",(allocator *)&local_8);
    break;
  case 0x80:
    std::string::string(param_1,"umin",(allocator *)&local_8);
    break;
  case 0x81:
    std::string::string(param_1,"umax",(allocator *)&local_8);
    break;
  case 0x82:
    std::string::string(param_1,"and",(allocator *)&local_8);
    break;
  case 0x83:
    std::string::string(param_1,"or",(allocator *)&local_8);
    break;
  case 0x84:
    std::string::string(param_1,"xor",(allocator *)&local_8);
    break;
  case 0x85:
    std::string::string(param_1,"abs",(allocator *)&local_8);
    break;
  case 0x86:
    std::string::string(param_1,"shl",(allocator *)&local_8);
    break;
  case 0x87:
    std::string::string(param_1,"sra",(allocator *)&local_8);
    break;
  case 0x88:
    std::string::string(param_1,"srl",(allocator *)&local_8);
    break;
  case 0x89:
    std::string::string(param_1,"rotl",(allocator *)&local_8);
    break;
  case 0x8a:
    std::string::string(param_1,"rotr",(allocator *)&local_8);
    break;
  case 0x8b:
    std::string::string(param_1,"fshl",(allocator *)&local_8);
    break;
  case 0x8c:
    std::string::string(param_1,"fshr",(allocator *)&local_8);
    break;
  case 0x8d:
    std::string::string(param_1,"bswap",(allocator *)&local_8);
    break;
  case 0x8e:
    std::string::string(param_1,"cttz",(allocator *)&local_8);
    break;
  case 0x8f:
    std::string::string(param_1,"ctlz",(allocator *)&local_8);
    break;
  case 0x90:
    std::string::string(param_1,"ctpop",(allocator *)&local_8);
    break;
  case 0x91:
    std::string::string(param_1,"bitreverse",(allocator *)&local_8);
    break;
  case 0x92:
    std::string::string(param_1,"cttz_zero_undef",(allocator *)&local_8);
    break;
  case 0x93:
    std::string::string(param_1,"ctlz_zero_undef",(allocator *)&local_8);
    break;
  case 0x94:
    std::string::string(param_1,"select",(allocator *)&local_8);
    break;
  case 0x95:
    std::string::string(param_1,"vselect",(allocator *)&local_8);
    break;
  case 0x96:
    std::string::string(param_1,"select_cc",(allocator *)&local_8);
    break;
  case 0x97:
    std::string::string(param_1,"setcc",(allocator *)&local_8);
    break;
  case 0x98:
    std::string::string(param_1,"setcccarry",(allocator *)&local_8);
    break;
  case 0x99:
    std::string::string(param_1,"shl_parts",(allocator *)&local_8);
    break;
  case 0x9a:
    std::string::string(param_1,"sra_parts",(allocator *)&local_8);
    break;
  case 0x9b:
    std::string::string(param_1,"srl_parts",(allocator *)&local_8);
    break;
  case 0x9c:
    std::string::string(param_1,"sign_extend",(allocator *)&local_8);
    break;
  case 0x9d:
    std::string::string(param_1,"zero_extend",(allocator *)&local_8);
    break;
  case 0x9e:
    std::string::string(param_1,"any_extend",(allocator *)&local_8);
    break;
  case 0x9f:
    std::string::string(param_1,"truncate",(allocator *)&local_8);
    break;
  case 0xa0:
    std::string::string(param_1,"sint_to_fp",(allocator *)&local_8);
    break;
  case 0xa1:
    std::string::string(param_1,"uint_to_fp",(allocator *)&local_8);
    break;
  case 0xa2:
    std::string::string(param_1,"sign_extend_inreg",(allocator *)&local_8);
    break;
  case 0xa3:
    std::string::string(param_1,"any_extend_vector_inreg",(allocator *)&local_8);
    break;
  case 0xa4:
    std::string::string(param_1,"sign_extend_vector_inreg",(allocator *)&local_8);
    break;
  case 0xa5:
    std::string::string(param_1,"zero_extend_vector_inreg",(allocator *)&local_8);
    break;
  case 0xa6:
    std::string::string(param_1,"fp_to_sint",(allocator *)&local_8);
    break;
  case 0xa7:
    std::string::string(param_1,"fp_to_uint",(allocator *)&local_8);
    break;
  case 0xa8:
    std::string::string(param_1,"fp_round",(allocator *)&local_8);
    break;
  case 0xa9:
    std::string::string(param_1,"flt_rounds",(allocator *)&local_8);
    break;
  case 0xaa:
    std::string::string(param_1,"fp_round_inreg",(allocator *)&local_8);
    break;
  case 0xab:
    std::string::string(param_1,"fp_extend",(allocator *)&local_8);
    break;
  case 0xac:
    std::string::string(param_1,"bitcast",(allocator *)&local_8);
    break;
  case 0xad:
    std::string::string(param_1,"addrspacecast",(allocator *)&local_8);
    break;
  case 0xae:
    std::string::string(param_1,"fp16_to_fp",(allocator *)&local_8);
    break;
  case 0xaf:
    std::string::string(param_1,"fp_to_fp16",(allocator *)&local_8);
    break;
  case 0xb0:
    std::string::string(param_1,"fneg",(allocator *)&local_8);
    break;
  case 0xb1:
    std::string::string(param_1,"fabs",(allocator *)&local_8);
    break;
  case 0xb2:
    std::string::string(param_1,"fsqrt",(allocator *)&local_8);
    break;
  case 0xb3:
    std::string::string(param_1,"fcbrt",(allocator *)&local_8);
    break;
  case 0xb4:
    std::string::string(param_1,"fsin",(allocator *)&local_8);
    break;
  case 0xb5:
    std::string::string(param_1,"fcos",(allocator *)&local_8);
    break;
  case 0xb6:
    std::string::string(param_1,"fpowi",(allocator *)&local_8);
    break;
  case 0xb7:
    std::string::string(param_1,"fpow",(allocator *)&local_8);
    break;
  case 0xb8:
    std::string::string(param_1,"flog",(allocator *)&local_8);
    break;
  case 0xb9:
    std::string::string(param_1,"flog2",(allocator *)&local_8);
    break;
  case 0xba:
    std::string::string(param_1,"flog10",(allocator *)&local_8);
    break;
  case 0xbb:
    std::string::string(param_1,"fexp",(allocator *)&local_8);
    break;
  case 0xbc:
    std::string::string(param_1,"fexp2",(allocator *)&local_8);
    break;
  case 0xbd:
    std::string::string(param_1,"fceil",(allocator *)&local_8);
    break;
  case 0xbe:
    std::string::string(param_1,"ftrunc",(allocator *)&local_8);
    break;
  case 0xbf:
    std::string::string(param_1,"frint",(allocator *)&local_8);
    break;
  case 0xc0:
    std::string::string(param_1,"fnearbyint",(allocator *)&local_8);
    break;
  case 0xc1:
    std::string::string(param_1,"fround",(allocator *)&local_8);
    break;
  case 0xc2:
    std::string::string(param_1,"ffloor",(allocator *)&local_8);
    break;
  case 0xc3:
    std::string::string(param_1,"fminnum",(allocator *)&local_8);
    break;
  case 0xc4:
    std::string::string(param_1,"fmaxnum",(allocator *)&local_8);
    break;
  case 0xc5:
    std::string::string(param_1,"fminnum_ieee",(allocator *)&local_8);
    break;
  case 0xc6:
    std::string::string(param_1,"fmaxnum_ieee",(allocator *)&local_8);
    break;
  case 199:
    std::string::string(param_1,"fminimum",(allocator *)&local_8);
    break;
  case 200:
    std::string::string(param_1,"fmaximum",(allocator *)&local_8);
    break;
  case 0xc9:
    std::string::string(param_1,"fsincos",(allocator *)&local_8);
    break;
  case 0xca:
    std::string::string(param_1,"load",(allocator *)&local_8);
    break;
  case 0xcb:
    std::string::string(param_1,"store",(allocator *)&local_8);
    break;
  case 0xcc:
    std::string::string(param_1,"dynamic_stackalloc",(allocator *)&local_8);
    break;
  case 0xcd:
    std::string::string(param_1,"br",(allocator *)&local_8);
    break;
  case 0xce:
    std::string::string(param_1,"brind",(allocator *)&local_8);
    break;
  case 0xcf:
    std::string::string(param_1,"br_jt",(allocator *)&local_8);
    break;
  case 0xd0:
    std::string::string(param_1,"brcond",(allocator *)&local_8);
    break;
  case 0xd1:
    std::string::string(param_1,"br_cc",(allocator *)&local_8);
    break;
  case 0xd2:
    std::string::string(param_1,"inlineasm",(allocator *)&local_8);
    break;
  case 0xd3:
    std::string::string(param_1,"eh_label",(allocator *)&local_8);
    break;
  default:
    if (uVar1 < 0x113) {
      std::string::string(param_1,"<<Unknown DAG Node>>",(allocator *)&local_8);
    }
    else if ((short)uVar1 < 0) {
      if (((param_3 == (undefined8 *)0x0) ||
          (lVar3 = (**(code **)(**(long **)(param_3[4] + 0x10) + 0x28))
                             (*(long **)(param_3[4] + 0x10)), lVar3 == 0)) ||
         (*(uint *)(lVar3 + 0x20) <= (uint)~(int)*(short *)(param_2 + 0x18))) {
        FUN_0091cfc0((string *)&local_10,*(undefined2 *)(param_2 + 0x18),0);
        plVar4 = (long *)std::string::insert((string *)&local_10,0,"<<Unknown Machine Node #");
        local_8 = *plVar4;
        *plVar4 = (long)&DAT_0140e830;
        puVar5 = (undefined8 *)std::string::append((string *)&local_8,(char *)FUN_011b5c50);
        *(undefined8 *)param_1 = *puVar5;
        *puVar5 = &DAT_0140e830;
        if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00217f7c((undefined8 *)(local_8 + -0x18),auStack_18);
        }
        if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00217f7c((undefined8 *)(local_10 + -0x18),(string *)&local_8);
        }
      }
      else {
        pcVar2 = (char *)(*(long *)(lVar3 + 0x18) +
                         (ulong)*(uint *)(*(long *)(lVar3 + 0x10) +
                                         (ulong)(uint)~(int)*(short *)(param_2 + 0x18) * 4));
        if (pcVar2 == (char *)0x0) {
          *(undefined1 **)param_1 = &DAT_0140e830;
        }
        else {
          sVar6 = strlen(pcVar2);
          std::string::string(param_1,pcVar2,sVar6,(allocator *)&local_8);
        }
      }
    }
    else if (param_3 == (undefined8 *)0x0) {
      FUN_0091cfc0((string *)&local_10,uVar1,0);
      plVar4 = (long *)std::string::insert((string *)&local_10,0,"<<Unknown Node #");
      local_8 = *plVar4;
      *plVar4 = (long)&DAT_0140e830;
      puVar5 = (undefined8 *)std::string::append((string *)&local_8,(char *)FUN_011b5c50);
      *(undefined8 *)param_1 = *puVar5;
      *puVar5 = &DAT_0140e830;
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00217f7c((undefined8 *)(local_8 + -0x18),auStack_18);
      }
      if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00217f7c((undefined8 *)(local_10 + -0x18),(string *)&local_8);
      }
    }
    else {
      pcVar2 = (char *)(**(code **)(*(long *)param_3[2] + 0x5a0))((long *)param_3[2],uVar1);
      if (pcVar2 == (char *)0x0) {
        FUN_0091cfc0((string *)&local_10,*(undefined2 *)(param_2 + 0x18),0);
        plVar4 = (long *)std::string::insert((string *)&local_10,0,"<<Unknown Target Node #");
        local_8 = *plVar4;
        *plVar4 = (long)&DAT_0140e830;
        puVar5 = (undefined8 *)std::string::append((string *)&local_8,(char *)FUN_011b5c50);
        *(undefined8 *)param_1 = *puVar5;
        *puVar5 = &DAT_0140e830;
        if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00217f7c((undefined8 *)(local_8 + -0x18),auStack_18);
        }
        if ((undefined8 *)(local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00217f7c((undefined8 *)(local_10 + -0x18),(string *)&local_8);
        }
      }
      else {
        std::string::string(param_1,pcVar2,(allocator *)&local_8);
      }
    }
    break;
  case 0xd6:
    std::string::string(param_1,"catchret",(allocator *)&local_8);
    break;
  case 0xd7:
    std::string::string(param_1,"cleanupret",(allocator *)&local_8);
    break;
  case 0xd8:
    std::string::string(param_1,"stacksave",(allocator *)&local_8);
    break;
  case 0xd9:
    std::string::string(param_1,"stackrestore",(allocator *)&local_8);
    break;
  case 0xda:
    std::string::string(param_1,"callseq_start",(allocator *)&local_8);
    break;
  case 0xdb:
    std::string::string(param_1,"callseq_end",(allocator *)&local_8);
    break;
  case 0xdc:
    std::string::string(param_1,"vaarg",(allocator *)&local_8);
    break;
  case 0xdd:
    std::string::string(param_1,"vacopy",(allocator *)&local_8);
    break;
  case 0xde:
    std::string::string(param_1,"vaend",(allocator *)&local_8);
    break;
  case 0xdf:
    std::string::string(param_1,"vastart",(allocator *)&local_8);
    break;
  case 0xe0:
    std::string::string(param_1,"SrcValue",(allocator *)&local_8);
    break;
  case 0xe1:
    std::string::string(param_1,"MDNode",(allocator *)&local_8);
    break;
  case 0xe2:
    std::string::string(param_1,"PCMarker",(allocator *)&local_8);
    break;
  case 0xe3:
    std::string::string(param_1,"ReadCycleCounter",(allocator *)&local_8);
    break;
  case 0xe4:
    std::string::string(param_1,"handlenode",(allocator *)&local_8);
    break;
  case 0xe5:
    std::string::string(param_1,"init_trampoline",(allocator *)&local_8);
    break;
  case 0xe6:
    std::string::string(param_1,"adjust_trampoline",(allocator *)&local_8);
    break;
  case 0xe7:
    std::string::string(param_1,"trap",(allocator *)&local_8);
    break;
  case 0xe8:
    std::string::string(param_1,"debugtrap",(allocator *)&local_8);
    break;
  case 0xe9:
    std::string::string(param_1,"Prefetch",(allocator *)&local_8);
    break;
  case 0xea:
    std::string::string(param_1,"AtomicFence",(allocator *)&local_8);
    break;
  case 0xeb:
    std::string::string(param_1,"AtomicLoad",(allocator *)&local_8);
    break;
  case 0xec:
    std::string::string(param_1,"AtomicStore",(allocator *)&local_8);
    break;
  case 0xed:
    std::string::string(param_1,"AtomicCmpSwap",(allocator *)&local_8);
    break;
  case 0xee:
    std::string::string(param_1,"AtomicCmpSwapWithSuccess",(allocator *)&local_8);
    break;
  case 0xef:
    std::string::string(param_1,"AtomicSwap",(allocator *)&local_8);
    break;
  case 0xf0:
    std::string::string(param_1,"AtomicLoadAdd",(allocator *)&local_8);
    break;
  case 0xf1:
    std::string::string(param_1,"AtomicLoadSub",(allocator *)&local_8);
    break;
  case 0xf2:
    std::string::string(param_1,"AtomicLoadAnd",(allocator *)&local_8);
    break;
  case 0xf3:
    std::string::string(param_1,"AtomicLoadClr",(allocator *)&local_8);
    break;
  case 0xf4:
    std::string::string(param_1,"AtomicLoadOr",(allocator *)&local_8);
    break;
  case 0xf5:
    std::string::string(param_1,"AtomicLoadXor",(allocator *)&local_8);
    break;
  case 0xf6:
    std::string::string(param_1,"AtomicLoadNand",(allocator *)&local_8);
    break;
  case 0xf7:
    std::string::string(param_1,"AtomicLoadMin",(allocator *)&local_8);
    break;
  case 0xf8:
    std::string::string(param_1,"AtomicLoadMax",(allocator *)&local_8);
    break;
  case 0xf9:
    std::string::string(param_1,"AtomicLoadUMin",(allocator *)&local_8);
    break;
  case 0xfa:
    std::string::string(param_1,"AtomicLoadUMax",(allocator *)&local_8);
    break;
  case 0xfb:
    std::string::string(param_1,"masked_load",(allocator *)&local_8);
    break;
  case 0xfc:
    std::string::string(param_1,"masked_store",(allocator *)&local_8);
    break;
  case 0xfd:
    std::string::string(param_1,"masked_gather",(allocator *)&local_8);
    break;
  case 0xfe:
    std::string::string(param_1,"masked_scatter",(allocator *)&local_8);
    break;
  case 0xff:
    std::string::string(param_1,"lifetime.start",(allocator *)&local_8);
    break;
  case 0x100:
    std::string::string(param_1,"lifetime.end",(allocator *)&local_8);
    break;
  case 0x101:
    std::string::string(param_1,"gc_transition.start",(allocator *)&local_8);
    break;
  case 0x102:
    std::string::string(param_1,"gc_transition.end",(allocator *)&local_8);
    break;
  case 0x103:
    std::string::string(param_1,"get.dynamic.area.offset",(allocator *)&local_8);
    break;
  case 0x104:
    std::string::string(param_1,"vecreduce_strict_fadd",(allocator *)&local_8);
    break;
  case 0x105:
    std::string::string(param_1,"vecreduce_strict_fmul",(allocator *)&local_8);
    break;
  case 0x106:
    std::string::string(param_1,"vecreduce_fadd",(allocator *)&local_8);
    break;
  case 0x107:
    std::string::string(param_1,"vecreduce_fmul",(allocator *)&local_8);
    break;
  case 0x108:
    std::string::string(param_1,"vecreduce_add",(allocator *)&local_8);
    break;
  case 0x109:
    std::string::string(param_1,"vecreduce_mul",(allocator *)&local_8);
    break;
  case 0x10a:
    std::string::string(param_1,"vecreduce_and",(allocator *)&local_8);
    break;
  case 0x10b:
    std::string::string(param_1,"vecreduce_or",(allocator *)&local_8);
    break;
  case 0x10c:
    std::string::string(param_1,"vecreduce_xor",(allocator *)&local_8);
    break;
  case 0x10d:
    std::string::string(param_1,"vecreduce_smax",(allocator *)&local_8);
    break;
  case 0x10e:
    std::string::string(param_1,"vecreduce_smin",(allocator *)&local_8);
    break;
  case 0x10f:
    std::string::string(param_1,"vecreduce_umax",(allocator *)&local_8);
    break;
  case 0x110:
    std::string::string(param_1,"vecreduce_umin",(allocator *)&local_8);
    break;
  case 0x111:
    std::string::string(param_1,"vecreduce_fmax",(allocator *)&local_8);
    break;
  case 0x112:
    std::string::string(param_1,"vecreduce_fmin",(allocator *)&local_8);
  }
  return param_1;
}

