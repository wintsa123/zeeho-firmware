// 功能：功能未能确认；可见对 memcmp、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f7e560
// address: 0xf7e560
// body: available
// range: 0xf7e560-0xf7f58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f7f580) */

undefined8 FUN_00f7e560(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  char *local_8;
  
  local_20 = param_1;
  uStack_18 = param_2;
  FUN_01005d80(&local_8,&local_20);
  lVar5 = *(long *)(local_8 + -0x18);
  if (lVar5 == 6) {
    iVar3 = memcmp(local_8,"dtprel",6);
    if (iVar3 == 0) {
      uVar4 = 0x79;
      goto joined_r0x00f7e860;
    }
    iVar3 = memcmp(local_8,"dtpoff",6);
    if (iVar3 == 0) {
      uVar4 = 0xf;
      goto joined_r0x00f7e860;
    }
    iVar3 = memcmp(local_8,"gotoff",6);
    if (iVar3 == 0) {
      uVar4 = 3;
      goto joined_r0x00f7e860;
    }
    iVar3 = memcmp(local_8,"gotrel",6);
    uVar4 = 4;
    if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eab0:
    iVar3 = memcmp(local_8,"ntpoff",6);
    if (iVar3 == 0) {
      uVar4 = 8;
      goto joined_r0x00f7e860;
    }
LAB_00f7e95c:
    iVar3 = memcmp(local_8,"tlsldm",6);
    if (iVar3 == 0) {
      uVar4 = 0xd;
      goto joined_r0x00f7e860;
    }
LAB_00f7ebf8:
    iVar3 = memcmp(local_8,"imgrel",6);
    uVar4 = 100;
    if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ec14:
    iVar3 = memcmp(local_8,"higher",6);
    if (iVar3 == 0) {
      uVar4 = 0x31;
      goto joined_r0x00f7e860;
    }
LAB_00f7ed18:
    iVar3 = memcmp(local_8,"got@ha",6);
    uVar4 = 0x37;
    if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ed34:
    iVar3 = memcmp(local_8,"toc@ha",6);
    uVar4 = 0x3c;
    if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ed50:
    iVar3 = memcmp(local_8,"dtpmod",6);
    if (iVar3 == 0) {
      uVar4 = 0x3d;
      goto joined_r0x00f7e860;
    }
LAB_00f7ee48:
    iVar3 = memcmp(local_8,"prel31",6);
    if (iVar3 == 0) {
      uVar4 = 0x21;
      goto joined_r0x00f7e860;
    }
LAB_00f7eedc:
    iVar3 = memcmp(local_8,"tlsldo",6);
    if (iVar3 == 0) {
      uVar4 = 0x23;
      goto joined_r0x00f7e860;
    }
LAB_00f7ef78:
    iVar3 = memcmp(local_8,"global",6);
    if (iVar3 == 0) {
      uVar4 = 0x70;
      goto joined_r0x00f7e860;
    }
    goto LAB_00f7e808;
  }
  if (lVar5 == 3) {
    iVar3 = memcmp(local_8,&DAT_01296228,3);
    uVar4 = 2;
    if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7e8b8:
    iVar3 = memcmp(local_8,&DAT_01308cf0,3);
    uVar4 = 10;
    if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7e8d4:
    iVar3 = memcmp(local_8,&DAT_01308988,3);
    if (iVar3 == 0) {
      uVar4 = 0x39;
      goto joined_r0x00f7e860;
    }
LAB_00f7f38c:
    iVar3 = memcmp(local_8,"tls",3);
    if (iVar3 == 0) {
      uVar4 = 0x58;
      goto joined_r0x00f7e860;
    }
LAB_00f7eefc:
    iVar3 = memcmp(local_8,&DAT_01308910,3);
    if (iVar3 == 0) {
      uVar4 = 0x26;
      goto joined_r0x00f7e860;
    }
    iVar3 = memcmp(local_8,&DAT_01308918,3);
    uVar4 = 0x27;
joined_r0x00f7f500:
    if (iVar3 == 0) goto joined_r0x00f7e860;
  }
  else {
    if (lVar5 == 8) {
      iVar3 = memcmp(local_8,"gotpcrel",8);
      uVar4 = 5;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"gottpoff",8);
      if (iVar3 == 0) {
        uVar4 = 6;
        goto joined_r0x00f7e860;
      }
LAB_00f7ea20:
      iVar3 = memcmp(local_8,"tlvppage",8);
      uVar4 = 0x13;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ea3c:
      iVar3 = memcmp(local_8,"secrel32",8);
      if (iVar3 == 0) {
        uVar4 = 0x19;
        goto joined_r0x00f7e860;
      }
LAB_00f7f184:
      iVar3 = memcmp(local_8,"highesta",8);
      uVar4 = 0x34;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7f1a0:
      iVar3 = memcmp(local_8,"tprel@ha",8);
      if (iVar3 == 0) {
        uVar4 = 0x40;
        goto joined_r0x00f7e860;
      }
LAB_00f7f298:
      iVar3 = memcmp(local_8,"dtprel@l",8);
      uVar4 = 0x47;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"dtprel@h",8);
      if (iVar3 == 0) {
        uVar4 = 0x48;
        goto joined_r0x00f7e860;
      }
LAB_00f7ee08:
      iVar3 = memcmp(local_8,"got_prel",8);
      if (iVar3 == 0) {
        uVar4 = 0x1e;
        goto joined_r0x00f7e860;
      }
LAB_00f7ef3c:
      iVar3 = memcmp(local_8,"function",8);
      uVar4 = 0x6f;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ef58:
      iVar3 = memcmp(local_8,"rel32@lo",8);
      if (iVar3 == 0) {
        uVar4 = 0x75;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"rel32@hi",8);
      uVar4 = 0x76;
      goto joined_r0x00f7f500;
    }
    if (lVar5 == 9) {
      iVar3 = memcmp(local_8,"indntpoff",9);
      if (iVar3 == 0) {
        uVar4 = 7;
        goto joined_r0x00f7e860;
      }
LAB_00f7eb0c:
      iVar3 = memcmp(local_8,"gotntpoff",9);
      uVar4 = 9;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eb28:
      iVar3 = memcmp(local_8,"dtprel@ha",9);
      uVar4 = 0x49;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eb44:
      iVar3 = memcmp(local_8,"got@tprel",9);
      uVar4 = 0x50;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eb60:
      iVar3 = memcmp(local_8,"got@tlsgd",9);
      uVar4 = 0x59;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eb7c:
      iVar3 = memcmp(local_8,"got@tlsld",9);
      uVar4 = 0x5e;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eb98:
      iVar3 = memcmp(local_8,"typeindex",9);
      uVar4 = 0x71;
      goto joined_r0x00f7f500;
    }
    if (lVar5 == 6) goto LAB_00f7eab0;
    if (lVar5 == 9) goto LAB_00f7eb0c;
    if (lVar5 == 3) goto LAB_00f7e8b8;
    if (lVar5 == 7) {
      iVar3 = memcmp(local_8,"tlscall",7);
      uVar4 = 0x10;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"tlsdesc",7);
      if (iVar3 == 0) {
        uVar4 = 0x11;
        goto joined_r0x00f7e860;
      }
LAB_00f7ebb8:
      iVar3 = memcmp(local_8,"pageoff",7);
      if (iVar3 == 0) {
        uVar4 = 0x16;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"gotpage",7);
      uVar4 = 0x17;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7f148:
      iVar3 = memcmp(local_8,"highera",7);
      uVar4 = 0x32;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"highest",7);
      if (iVar3 == 0) {
        uVar4 = 0x33;
        goto joined_r0x00f7e860;
      }
LAB_00f7f36c:
      iVar3 = memcmp(local_8,"tocbase",7);
      if (iVar3 == 0) {
        uVar4 = 0x38;
        goto joined_r0x00f7e860;
      }
LAB_00f7f2d4:
      iVar3 = memcmp(local_8,"tprel@l",7);
      uVar4 = 0x3e;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"tprel@h",7);
      if (iVar3 == 0) {
        uVar4 = 0x3f;
        goto joined_r0x00f7e860;
      }
LAB_00f7ee28:
      iVar3 = memcmp(local_8,"target1",7);
      if (iVar3 == 0) {
        uVar4 = 0x1f;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"target2",7);
      uVar4 = 0x20;
      goto joined_r0x00f7f500;
    }
    if (lVar5 == 5) {
      iVar3 = memcmp(local_8,"tlsgd",5);
      if (iVar3 == 0) {
        uVar4 = 0xb;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"tlsld",5);
      uVar4 = 0xc;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7e99c:
      iVar3 = memcmp(local_8,"tpoff",5);
      if (iVar3 == 0) {
        uVar4 = 0xe;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"tprel",5);
      if (iVar3 == 0) {
        uVar4 = 0x78;
        goto joined_r0x00f7e860;
      }
LAB_00f7f10c:
      iVar3 = memcmp(local_8,"higha",5);
      if (iVar3 == 0) {
        uVar4 = 0x30;
        goto joined_r0x00f7e860;
      }
LAB_00f7f1c0:
      iVar3 = memcmp(local_8,"got@l",5);
      if (iVar3 == 0) {
        uVar4 = 0x35;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"got@h",5);
      uVar4 = 0x36;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7f34c:
      iVar3 = memcmp(local_8,"local",5);
      if (iVar3 == 0) {
        uVar4 = 99;
        goto joined_r0x00f7e860;
      }
LAB_00f7ecc0:
      iVar3 = memcmp(local_8,"toc@l",5);
      uVar4 = 0x3a;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"toc@h",5);
      uVar4 = 0x3b;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ecf8:
      iVar3 = memcmp(local_8,"gdgot",5);
      if (iVar3 == 0) {
        uVar4 = 0x69;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"gdplt",5);
      uVar4 = 0x6b;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"iegot",5);
      if (iVar3 == 0) {
        uVar4 = 0x6e;
        goto joined_r0x00f7e860;
      }
LAB_00f7ed90:
      iVar3 = memcmp(local_8,"ldgot",5);
      if (iVar3 == 0) {
        uVar4 = 0x6a;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"ldplt",5);
      uVar4 = 0x6c;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"pcrel",5);
      uVar4 = 0x65;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eea0:
      iVar3 = memcmp(local_8,"sbrel",5);
      uVar4 = 0x22;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eebc:
      iVar3 = memcmp(local_8,"event",5);
      if (iVar3 == 0) {
        uVar4 = 0x72;
        goto joined_r0x00f7e860;
      }
LAB_00f7e82c:
      iVar3 = memcmp(local_8,"rel64",5);
      if (iVar3 == 0) {
        uVar4 = 0x77;
        goto joined_r0x00f7e860;
      }
      goto LAB_00f7e808;
    }
    if (lVar5 == 6) goto LAB_00f7e95c;
    if (lVar5 == 5) goto LAB_00f7e99c;
    if (lVar5 == 4) {
      iVar3 = memcmp(local_8,&LAB_01308d08,4);
      uVar4 = 0x12;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7e9dc:
      iVar3 = memcmp(local_8,&LAB_01308d30,4);
      if (iVar3 == 0) {
        uVar4 = 0x15;
        goto joined_r0x00f7e860;
      }
LAB_00f7ec34:
      iVar3 = memcmp(local_8,&LAB_01283458,4);
      if (iVar3 == 0) {
        uVar4 = 0x1a;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,&LAB_01308d70,4);
      uVar4 = 0x1c;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7edcc:
      iVar3 = memcmp(local_8,"high",4);
      uVar4 = 0x2f;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ede8:
      iVar3 = memcmp(local_8,&LAB_011b0f80,4);
      if (iVar3 == 0) {
        uVar4 = 0x1d;
        goto joined_r0x00f7e860;
      }
LAB_00f7ef1c:
      iVar3 = memcmp(local_8,&DAT_01308920,4);
      if (iVar3 == 0) {
        uVar4 = 0x28;
        goto joined_r0x00f7e860;
      }
      goto LAB_00f7e808;
    }
    if (lVar5 == 8) goto LAB_00f7ea20;
    if (lVar5 == 0xb) {
      iVar3 = memcmp(local_8,"tlvppageoff",0xb);
      if (iVar3 == 0) {
        uVar4 = 0x14;
        goto joined_r0x00f7e860;
      }
LAB_00f7f1e0:
      iVar3 = memcmp(local_8,"tprel@higha",0xb);
      uVar4 = 0x42;
      if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7f1fc:
      iVar3 = memcmp(local_8,"dtprel@high",0xb);
      if (iVar3 == 0) {
        uVar4 = 0x4a;
        goto joined_r0x00f7e860;
      }
LAB_00f7ef98:
      iVar3 = memcmp(local_8,"got@tprel@l",0xb);
      if (iVar3 == 0) {
        uVar4 = 0x51;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"got@tprel@h",0xb);
      if (iVar3 == 0) {
        uVar4 = 0x52;
        goto joined_r0x00f7e860;
      }
LAB_00f7f0ac:
      iVar3 = memcmp(local_8,"got@tlsgd@l",0xb);
      if (iVar3 == 0) {
        uVar4 = 0x5a;
        goto joined_r0x00f7e860;
      }
      iVar3 = memcmp(local_8,"got@tlsgd@h",0xb);
      if (iVar3 == 0) {
        uVar4 = 0x5b;
        goto joined_r0x00f7e860;
      }
LAB_00f7f050:
      iVar3 = memcmp(local_8,"got@tlsld@l",0xb);
      uVar4 = 0x5f;
      if (iVar3 == 0) goto joined_r0x00f7e860;
      iVar3 = memcmp(local_8,"got@tlsld@h",0xb);
      uVar4 = 0x60;
      goto joined_r0x00f7f500;
    }
    if (lVar5 == 4) goto LAB_00f7e9dc;
    if (lVar5 == 7) goto LAB_00f7ebb8;
    if (lVar5 == 10) {
      iVar3 = memcmp(local_8,"gotpageoff",10);
      if (iVar3 == 0) {
        uVar4 = 0x18;
        goto joined_r0x00f7e860;
      }
LAB_00f7f3ac:
      iVar3 = memcmp(local_8,"tprel@high",10);
      if (iVar3 == 0) {
        uVar4 = 0x41;
        goto joined_r0x00f7e860;
      }
LAB_00f7f010:
      iVar3 = memcmp(local_8,"got@dtprel",10);
      if (iVar3 == 0) {
        uVar4 = 0x54;
        goto joined_r0x00f7e860;
      }
      goto LAB_00f7e808;
    }
    if (lVar5 == 6) goto LAB_00f7ebf8;
    if (lVar5 == 8) goto LAB_00f7ea3c;
    if (lVar5 == 4) goto LAB_00f7ec34;
    if (lVar5 == 1) {
      if (*local_8 == 'l') {
        uVar4 = 0x2c;
        goto joined_r0x00f7e860;
      }
      uVar4 = 0x2d;
      if (*local_8 == 'h') goto joined_r0x00f7e860;
    }
    else {
      if (lVar5 != 2) {
        if (lVar5 == 4) goto LAB_00f7edcc;
        if (lVar5 == 5) goto LAB_00f7f10c;
        if (lVar5 == 6) goto LAB_00f7ec14;
        if (lVar5 == 7) goto LAB_00f7f148;
        if (lVar5 == 8) goto LAB_00f7f184;
        if (lVar5 == 5) goto LAB_00f7f1c0;
        if (lVar5 == 6) goto LAB_00f7ed18;
        if (lVar5 == 5) goto LAB_00f7f34c;
        if (lVar5 == 7) goto LAB_00f7f36c;
        if (lVar5 == 3) goto LAB_00f7e8d4;
        if (lVar5 == 5) goto LAB_00f7ecc0;
        if (lVar5 == 6) goto LAB_00f7ed34;
        if (lVar5 == 3) goto LAB_00f7f38c;
        if (lVar5 == 6) goto LAB_00f7ed50;
        if (lVar5 == 7) goto LAB_00f7f2d4;
        if (lVar5 == 8) goto LAB_00f7f1a0;
        if (lVar5 == 10) goto LAB_00f7f3ac;
        if (lVar5 == 0xb) goto LAB_00f7f1e0;
        if (lVar5 == 0xc) {
          iVar3 = memcmp(local_8,"tprel@higher",0xc);
          uVar4 = 0x43;
          if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7f238:
          iVar3 = memcmp(local_8,"dtprel@higha",0xc);
          if (iVar3 == 0) {
            uVar4 = 0x4b;
            goto joined_r0x00f7e860;
          }
LAB_00f7efb8:
          iVar3 = memcmp(local_8,"got@tprel@ha",0xc);
          uVar4 = 0x53;
          if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7efd4:
          iVar3 = memcmp(local_8,"got@dtprel@l",0xc);
          uVar4 = 0x55;
          if (iVar3 == 0) goto joined_r0x00f7e860;
          iVar3 = memcmp(local_8,"got@dtprel@h",0xc);
          if (iVar3 == 0) {
            uVar4 = 0x56;
            goto joined_r0x00f7e860;
          }
LAB_00f7f0cc:
          iVar3 = memcmp(local_8,"got@tlsgd@ha",0xc);
          if (iVar3 == 0) {
            uVar4 = 0x5c;
            goto joined_r0x00f7e860;
          }
LAB_00f7f08c:
          iVar3 = memcmp(local_8,"got@tlsld@ha",0xc);
          if (iVar3 == 0) {
            uVar4 = 0x61;
            goto joined_r0x00f7e860;
          }
          goto LAB_00f7e808;
        }
        if (lVar5 == 0xd) {
          iVar3 = memcmp(local_8,"tprel@highera",0xd);
          if (iVar3 == 0) {
            uVar4 = 0x44;
            goto joined_r0x00f7e860;
          }
          iVar3 = memcmp(local_8,"tprel@highest",0xd);
          if (iVar3 == 0) {
            uVar4 = 0x45;
            goto joined_r0x00f7e860;
          }
LAB_00f7ec68:
          iVar3 = memcmp(local_8,"dtprel@higher",0xd);
          uVar4 = 0x4c;
          if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7ec84:
          iVar3 = memcmp(local_8,"got@dtprel@ha",0xd);
          uVar4 = 0x57;
          if (iVar3 == 0) goto joined_r0x00f7e860;
LAB_00f7eca0:
          iVar3 = memcmp(local_8,"gotpcrel32@lo",0xd);
          if (iVar3 == 0) {
            uVar4 = 0x73;
            goto joined_r0x00f7e860;
          }
          iVar3 = memcmp(local_8,"gotpcrel32@hi",0xd);
          uVar4 = 0x74;
          goto joined_r0x00f7f500;
        }
        if (lVar5 == 0xe) {
          iVar3 = memcmp(local_8,"tprel@highesta",0xe);
          if (iVar3 == 0) {
            uVar4 = 0x46;
            goto joined_r0x00f7e860;
          }
LAB_00f7f0ec:
          iVar3 = memcmp(local_8,"dtprel@highera",0xe);
          if (iVar3 == 0) {
            uVar4 = 0x4d;
            goto joined_r0x00f7e860;
          }
          iVar3 = memcmp(local_8,"dtprel@highest",0xe);
          uVar4 = 0x4e;
          goto joined_r0x00f7f500;
        }
        if (lVar5 == 8) goto LAB_00f7f298;
        if (lVar5 == 9) goto LAB_00f7eb28;
        if (lVar5 == 0xb) goto LAB_00f7f1fc;
        if (lVar5 == 0xc) goto LAB_00f7f238;
        if (lVar5 == 0xd) goto LAB_00f7ec68;
        if (lVar5 == 0xe) goto LAB_00f7f0ec;
        if (lVar5 == 0xf) {
          iVar3 = memcmp(local_8,"dtprel@highesta",0xf);
          if (iVar3 == 0) {
            uVar4 = 0x4f;
            goto joined_r0x00f7e860;
          }
          goto LAB_00f7e808;
        }
        if (lVar5 == 9) goto LAB_00f7eb44;
        if (lVar5 == 0xb) goto LAB_00f7ef98;
        if (lVar5 == 0xc) goto LAB_00f7efb8;
        if (lVar5 == 10) goto LAB_00f7f010;
        if (lVar5 == 0xc) goto LAB_00f7efd4;
        if (lVar5 == 0xd) goto LAB_00f7ec84;
        if (lVar5 == 9) goto LAB_00f7eb60;
        if (lVar5 == 0xb) goto LAB_00f7f0ac;
        if (lVar5 == 0xc) goto LAB_00f7f0cc;
        if (lVar5 == 9) goto LAB_00f7eb7c;
        if (lVar5 == 0xb) goto LAB_00f7f050;
        if (lVar5 == 0xc) goto LAB_00f7f08c;
        if (lVar5 == 5) goto LAB_00f7ecf8;
        if (lVar5 == 2) goto LAB_00f7ed70;
        if (lVar5 == 5) goto LAB_00f7ed90;
        if (lVar5 == 4) goto LAB_00f7ede8;
        if (lVar5 == 8) goto LAB_00f7ee08;
        if (lVar5 == 7) goto LAB_00f7ee28;
        if (lVar5 == 6) goto LAB_00f7ee48;
        if (lVar5 == 5) goto LAB_00f7eea0;
        if (lVar5 == 6) goto LAB_00f7eedc;
        if (lVar5 == 3) goto LAB_00f7eefc;
        if (lVar5 == 4) goto LAB_00f7ef1c;
        if (lVar5 == 8) goto LAB_00f7ef3c;
        if (lVar5 == 6) goto LAB_00f7ef78;
        if (lVar5 != 9) {
          if (lVar5 == 5) goto LAB_00f7eebc;
          if (lVar5 == 0xd) goto LAB_00f7eca0;
          if (lVar5 == 8) goto LAB_00f7ef58;
          if (lVar5 != 5) goto LAB_00f7e808;
          goto LAB_00f7e82c;
        }
        goto LAB_00f7eb98;
      }
      iVar3 = memcmp(local_8,&DAT_01308940,2);
      if (iVar3 == 0) {
        uVar4 = 0x2e;
        goto joined_r0x00f7e860;
      }
LAB_00f7ed70:
      iVar3 = memcmp(local_8,&DAT_01308d90,2);
      if (iVar3 == 0) {
        uVar4 = 0x6d;
        goto joined_r0x00f7e860;
      }
    }
  }
LAB_00f7e808:
  uVar4 = 1;
joined_r0x00f7e860:
  if (local_8 != &DAT_0140e830) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return uVar4;
}

