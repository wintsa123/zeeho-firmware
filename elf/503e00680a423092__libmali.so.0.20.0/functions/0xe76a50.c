// 功能：功能未能确认；可见对 std::string::append、std::string::string 的调用。
// rea decompile_all
// name: FUN_00e76a50
// address: 0xe76a50
// body: available
// range: 0xe76a50-0xe7756b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00e76a50(string *param_1,long *param_2,char param_3)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  char local_d1 [9];
  undefined1 auStack_c8 [8];
  undefined1 *local_c0;
  long local_b8;
  char *local_b0;
  long *local_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80;
  undefined1 local_7f;
  undefined8 *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined1 auStack_60 [24];
  undefined1 *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  string *local_8;
  
  lVar6 = *param_2;
  if (lVar6 == 0) {
    *(undefined1 **)param_1 = &DAT_0140e830;
    return param_1;
  }
  local_d1[0] = param_3;
  local_a8 = param_2;
  if (*(char *)(lVar6 + 0x10) == '\x02') {
    local_b0 = local_d1;
    local_90[0] = 0x22;
    local_80 = 8;
    local_7f = 1;
    local_c0 = &DAT_0140e830;
    local_a0 = FUN_00e769e0();
    local_78[0] = (undefined8 *)local_a0;
    local_67 = 1;
    local_68 = 5;
    FUN_00711e40(auStack_60,local_90,local_78);
    local_38 = 8;
    local_48[0] = (undefined1 *)CONCAT71(local_48[0]._1_7_,0x22);
    local_37 = 1;
    FUN_00711e40((allocator *)&local_30,auStack_60,(string *)local_48);
    FUN_01010fb4((string *)&local_b8,(allocator *)&local_30);
    std::string::append((string *)&local_c0,(string *)&local_b8);
    if ((undefined8 *)(local_b8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_002298dc((undefined8 *)(local_b8 + -0x18),auStack_c8);
    }
    std::string::string((string *)local_48,*(char **)(*param_2 + 0x20),
                        *(ulong *)(*(char **)(*param_2 + 0x20) + -0x18),(allocator *)&local_30);
    if (*(long *)((long)local_48[0] + -0x18) == 0) {
      *(undefined1 **)param_1 = local_c0;
    }
    else {
      local_10 = 1;
      local_18 = 0;
      local_20 = 0;
      local_30 = &PTR_FUN_01396850;
      local_28 = 0;
      local_8 = (string *)&local_c0;
      FUN_005debd0((allocator *)&local_30,"=\"");
      FUN_0100524c(local_48[0],*(undefined8 *)((long)local_48[0] + -0x18),(allocator *)&local_30);
      FUN_005debd0((allocator *)&local_30,"\"");
      FUN_0101eb04((allocator *)&local_30);
      *(undefined1 **)param_1 = local_c0;
    }
    local_c0 = &DAT_0140e830;
    if ((undefined8 *)((long)local_48[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_002298dc((undefined8 *)((long)local_48[0] + -0x18),(allocator *)&local_30);
    }
    if ((undefined8 *)(local_c0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_002298dc(local_c0 + -0x18,(allocator *)&local_30);
    }
  }
  else {
    iVar3 = *(int *)(lVar6 + 0x14);
    if (iVar3 == 0x2a) {
      std::string::string(param_1,"sanitize_address",(allocator *)&local_30);
    }
    else {
      if (iVar3 == 0x2b) {
        std::string::string(param_1,"sanitize_hwaddress",(allocator *)&local_30);
        return param_1;
      }
      if (iVar3 == 3) {
        std::string::string(param_1,"alwaysinline",(allocator *)&local_30);
        return param_1;
      }
      if (iVar3 == 4) {
        std::string::string(param_1,"argmemonly",(allocator *)&local_30);
      }
      else if (iVar3 == 5) {
        std::string::string(param_1,"builtin",(allocator *)&local_30);
      }
      else if (iVar3 == 6) {
        std::string::string(param_1,"byval",(allocator *)&local_30);
      }
      else if (iVar3 == 8) {
        std::string::string(param_1,"convergent",(allocator *)&local_30);
      }
      else if (iVar3 == 0x37) {
        std::string::string(param_1,"swifterror",(allocator *)&local_30);
      }
      else if (iVar3 == 0x38) {
        std::string::string(param_1,"swiftself",(allocator *)&local_30);
      }
      else if (iVar3 == 0xd) {
        std::string::string(param_1,"inaccessiblememonly",(allocator *)&local_30);
      }
      else if (iVar3 == 0xe) {
        std::string::string(param_1,"inaccessiblemem_or_argmemonly",(allocator *)&local_30);
      }
      else if (iVar3 == 0xb) {
        std::string::string(param_1,"inalloca",(allocator *)&local_30);
      }
      else if (iVar3 == 0xf) {
        std::string::string(param_1,"inlinehint",(allocator *)&local_30);
      }
      else if (iVar3 == 0xc) {
        std::string::string(param_1,"inreg",(allocator *)&local_30);
      }
      else if (iVar3 == 0x10) {
        std::string::string(param_1,"jumptable",(allocator *)&local_30);
      }
      else if (iVar3 == 0x11) {
        std::string::string(param_1,"minsize",(allocator *)&local_30);
      }
      else if (iVar3 == 0x12) {
        std::string::string(param_1,"naked",(allocator *)&local_30);
      }
      else if (iVar3 == 0x13) {
        std::string::string(param_1,"nest",(allocator *)&local_30);
      }
      else if (iVar3 == 0x14) {
        std::string::string(param_1,"noalias",(allocator *)&local_30);
      }
      else if (iVar3 == 0x15) {
        std::string::string(param_1,"nobuiltin",(allocator *)&local_30);
      }
      else if (iVar3 == 0x16) {
        std::string::string(param_1,"nocapture",(allocator *)&local_30);
      }
      else if (iVar3 == 0x18) {
        std::string::string(param_1,"noduplicate",(allocator *)&local_30);
      }
      else if (iVar3 == 0x19) {
        std::string::string(param_1,"noimplicitfloat",(allocator *)&local_30);
      }
      else if (iVar3 == 0x1a) {
        std::string::string(param_1,"noinline",(allocator *)&local_30);
      }
      else if (iVar3 == 0x1f) {
        std::string::string(param_1,"nonlazybind",(allocator *)&local_30);
      }
      else if (iVar3 == 0x20) {
        std::string::string(param_1,"nonnull",(allocator *)&local_30);
      }
      else if (iVar3 == 0x1c) {
        std::string::string(param_1,"noredzone",(allocator *)&local_30);
      }
      else if (iVar3 == 0x1d) {
        std::string::string(param_1,"noreturn",(allocator *)&local_30);
      }
      else if (iVar3 == 0x17) {
        std::string::string(param_1,"nocf_check",(allocator *)&local_30);
      }
      else if (iVar3 == 0x1b) {
        std::string::string(param_1,"norecurse",(allocator *)&local_30);
      }
      else if (iVar3 == 0x1e) {
        std::string::string(param_1,"nounwind",(allocator *)&local_30);
      }
      else if (iVar3 == 0x21) {
        std::string::string(param_1,"optforfuzzing",(allocator *)&local_30);
      }
      else if (iVar3 == 0x23) {
        std::string::string(param_1,"optnone",(allocator *)&local_30);
      }
      else if (iVar3 == 0x22) {
        std::string::string(param_1,"optsize",(allocator *)&local_30);
      }
      else if (iVar3 == 0x24) {
        std::string::string(param_1,"readnone",(allocator *)&local_30);
      }
      else if (iVar3 == 0x25) {
        std::string::string(param_1,"readonly",(allocator *)&local_30);
      }
      else if (iVar3 == 0x3a) {
        std::string::string(param_1,"writeonly",(allocator *)&local_30);
      }
      else if (iVar3 == 0x26) {
        std::string::string(param_1,"returned",(allocator *)&local_30);
      }
      else if (iVar3 == 0x27) {
        std::string::string(param_1,"returns_twice",(allocator *)&local_30);
      }
      else if (iVar3 == 0x28) {
        std::string::string(param_1,"signext",(allocator *)&local_30);
      }
      else if (iVar3 == 0x30) {
        std::string::string(param_1,"speculative_load_hardening",(allocator *)&local_30);
      }
      else if (iVar3 == 0x2f) {
        std::string::string(param_1,"speculatable",(allocator *)&local_30);
      }
      else if (iVar3 == 0x32) {
        std::string::string(param_1,"ssp",(allocator *)&local_30);
      }
      else if (iVar3 == 0x33) {
        std::string::string(param_1,"sspreq",(allocator *)&local_30);
      }
      else if (iVar3 == 0x34) {
        std::string::string(param_1,"sspstrong",(allocator *)&local_30);
      }
      else if (iVar3 == 0x29) {
        std::string::string(param_1,"safestack",(allocator *)&local_30);
      }
      else if (iVar3 == 0x2e) {
        std::string::string(param_1,"shadowcallstack",(allocator *)&local_30);
      }
      else if (iVar3 == 0x35) {
        std::string::string(param_1,"strictfp",(allocator *)&local_30);
      }
      else if (iVar3 == 0x36) {
        std::string::string(param_1,"sret",(allocator *)&local_30);
      }
      else if (iVar3 == 0x2d) {
        std::string::string(param_1,"sanitize_thread",(allocator *)&local_30);
      }
      else if (iVar3 == 0x2c) {
        std::string::string(param_1,"sanitize_memory",(allocator *)&local_30);
      }
      else if (iVar3 == 0x39) {
        std::string::string(param_1,"uwtable",(allocator *)&local_30);
      }
      else if (iVar3 == 0x3b) {
        std::string::string(param_1,"zeroext",(allocator *)&local_30);
      }
      else if (iVar3 == 7) {
        std::string::string(param_1,"cold",(allocator *)&local_30);
      }
      else {
        if (iVar3 == 1) {
          local_48[0] = &DAT_0140e830;
          std::string::append((string *)local_48,"align");
          if (local_d1[0] == '\0') {
            pcVar1 = "  Gens : ";
          }
          else {
            pcVar1 = "(FRAMEIX=";
          }
          std::string::append((string *)local_48,pcVar1 + 8);
          if (*param_2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined8 *)(*param_2 + 0x18);
          }
          FUN_0091cfc0((string *)&local_30,uVar4,0);
          std::string::append((string *)local_48,(string *)&local_30);
          if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
            FUN_002298dc(local_30 + -3,auStack_60);
          }
        }
        else {
          local_b0 = local_d1;
          if (iVar3 == 0x31) {
            FUN_00229920(param_1,&local_b0,"alignstack");
            return param_1;
          }
          if (iVar3 == 9) {
            FUN_00229920(param_1,&local_b0,"dereferenceable");
            return param_1;
          }
          if (iVar3 == 10) {
            FUN_00229920(param_1,&local_b0,"dereferenceable_or_null");
            return param_1;
          }
          uVar5 = *(ulong *)(lVar6 + 0x18);
          iVar3 = (int)uVar5;
          bVar2 = iVar3 != -1;
          if (!bVar2) {
            iVar3 = 0;
          }
          std::string::string((string *)local_48,"allocsize(",(allocator *)&local_30);
          FUN_0091cfc0((allocator *)&local_30,uVar5 >> 0x20,0);
          std::string::append((string *)local_48,(string *)&local_30);
          if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
            FUN_002298dc(local_30 + -3,auStack_60);
          }
          if (bVar2) {
            std::string::push_back((string *)local_48,',');
            FUN_0091cfc0((allocator *)&local_30,iVar3,0);
            std::string::append((string *)local_48,(string *)&local_30);
            if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
              FUN_002298dc(local_30 + -3,auStack_60);
            }
          }
          std::string::push_back((string *)local_48,')');
        }
        *(undefined1 **)param_1 = local_48[0];
      }
    }
  }
  return param_1;
}

