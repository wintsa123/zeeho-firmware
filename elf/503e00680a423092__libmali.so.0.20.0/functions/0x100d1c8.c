// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0100d1c8
// address: 0x100d1c8
// body: available
// range: 0x100d1c8-0x100df9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100df58 to 0x100c44c FUN_0100c44c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0100d1c8(void *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *__s1;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (param_2 == 4) {
    iVar1 = memcmp(param_1,&LAB_0130e050,4);
    if ((iVar1 == 0) || (iVar1 = memcmp(param_1,&DAT_0130e058,4), iVar1 == 0)) {
      uVar4 = 0x1e;
      goto LAB_0100d550;
    }
    uVar4 = 0x1e;
    iVar1 = memcmp(param_1,&DAT_0130e348,4);
    if ((((iVar1 == 0) || (iVar1 = memcmp(param_1,&LAB_0130e060,4), iVar1 == 0)) ||
        (iVar1 = memcmp(param_1,&LAB_0130e068,4), iVar1 == 0)) ||
       ((iVar1 = memcmp(param_1,&LAB_0130e070,4), iVar1 == 0 ||
        (iVar1 = memcmp(param_1,&LAB_0130e078,4), iVar1 == 0)))) goto LAB_0100d550;
LAB_0100d834:
    uVar4 = 10;
    iVar1 = memcmp(param_1,&DAT_012c2548,4);
    if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d850:
    iVar1 = memcmp(param_1,&LAB_012c2560,4);
    if (iVar1 == 0) {
      uVar4 = 0x12;
      goto LAB_0100d550;
    }
LAB_0100dc44:
    uVar4 = 0x23;
    iVar1 = memcmp(param_1,&LAB_0130e2c0,4);
    if (iVar1 == 0) goto LAB_0100d550;
    iVar1 = memcmp(param_1,&DAT_0130e2c8,4);
    if (iVar1 == 0) {
      uVar4 = 0x24;
      goto LAB_0100d550;
    }
LAB_0100dd34:
    iVar1 = memcmp(param_1,&DAT_0130e2f0,4);
    if (iVar1 == 0) {
      uVar4 = 0x29;
      goto LAB_0100d550;
    }
LAB_0100d3e8:
    iVar1 = memcmp(param_1,&DAT_012c2530,3);
    if (iVar1 == 0) {
LAB_0100d440:
      iVar1 = FUN_0102ac3c(param_1,param_2);
      iVar2 = FUN_0102ab1c(param_1,param_2);
      if (iVar2 == 1) {
        uVar4 = 0;
        if (iVar1 - 1U < 3) {
          uVar4 = *(uint *)(&DAT_0130dda0 + (ulong)(iVar1 - 1U) * 4);
        }
      }
      else if (iVar2 == 2) {
        uVar4 = 0;
        if (iVar1 - 1U < 3) {
          uVar4 = *(uint *)(&DAT_0130ddb0 + (ulong)(iVar1 - 1U) * 4);
        }
      }
      else {
        uVar4 = 0;
      }
      auVar6 = FUN_0102acfc(param_1,param_2);
      uVar5 = auVar6._8_8_;
      __s1 = auVar6._0_8_;
      if ((uVar5 != 0) &&
         (((iVar1 != 2 || (uVar5 < 2)) ||
          ((iVar1 = memcmp(__s1,"v2",2), iVar1 != 0 &&
           (iVar1 = memcmp(__s1,&DAT_0130fe68,2), iVar1 != 0)))))) {
        iVar1 = FUN_0102b114(__s1,uVar5);
        iVar3 = FUN_0102b010(__s1,uVar5);
        if (((iVar3 == 6) && (iVar1 == 3)) && (uVar4 = 0x1d, iVar2 != 2)) {
          uVar4 = 0x1c;
        }
        goto LAB_0100d550;
      }
    }
    else {
      if (param_2 < 5) {
LAB_0100df24:
        if (param_2 < 3) goto LAB_0100d54c;
      }
      else {
        iVar1 = memcmp(param_1,"thumb",5);
        if (iVar1 == 0) goto LAB_0100d440;
        if (param_2 < 7) goto LAB_0100df24;
        iVar1 = memcmp(param_1,"aarch64",7);
        if (iVar1 == 0) goto LAB_0100d440;
      }
      iVar1 = memcmp(param_1,&DAT_012c2538,3);
      if (iVar1 == 0) {
        uVar5 = FUN_0100c44c(param_1,param_2);
        return uVar5;
      }
    }
  }
  else {
    if (param_2 == 5) {
      iVar1 = memcmp(param_1,"amd64",5);
      if (iVar1 == 0) {
        return 0x1f;
      }
LAB_0100d578:
      iVar1 = memcmp(param_1,"ppc32",5);
      if (iVar1 == 0) {
        uVar4 = 0xf;
        goto LAB_0100d550;
      }
LAB_0100d8e0:
      iVar1 = memcmp(param_1,"ppc64",5);
      if (iVar1 == 0) {
LAB_0100daa0:
        uVar4 = 0x10;
        goto LAB_0100d550;
      }
LAB_0100d8f8:
      uVar4 = 3;
      iVar1 = memcmp(param_1,"arm64",5);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d914:
      uVar4 = 2;
      iVar1 = memcmp(param_1,"armeb",5);
      if (iVar1 == 0) goto LAB_0100d550;
      iVar1 = memcmp(param_1,"thumb",5);
      if (iVar1 == 0) {
        uVar4 = 0x1c;
        goto LAB_0100d550;
      }
LAB_0100db34:
      iVar1 = memcmp(param_1,"s390x",5);
      if (iVar1 == 0) {
        uVar4 = 0x19;
        goto LAB_0100d550;
      }
LAB_0100db90:
      iVar1 = memcmp(param_1,"sparc",5);
      if (iVar1 == 0) {
        uVar4 = 0x16;
        goto LAB_0100d550;
      }
LAB_0100dbb0:
      iVar1 = memcmp(param_1,"tcele",5);
      if (iVar1 == 0) {
        uVar4 = 0x1b;
        goto LAB_0100d550;
      }
      uVar4 = 0x20;
      iVar1 = memcmp(param_1,"xcore",5);
      if (iVar1 == 0) goto LAB_0100d550;
      iVar1 = memcmp(param_1,"nvptx",5);
      if (iVar1 == 0) {
        uVar4 = 0x21;
        goto LAB_0100d550;
      }
LAB_0100dc80:
      uVar4 = 0x25;
      iVar1 = memcmp(param_1,"amdil",5);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100dc9c:
      uVar4 = 0x27;
      iVar1 = memcmp(param_1,"hsail",5);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100dcb8:
      uVar4 = 0x2d;
      iVar1 = memcmp(param_1,"lanai",5);
      if (iVar1 == 0) goto LAB_0100d550;
      uVar4 = 0x2c;
      iVar1 = memcmp(param_1,"shave",5);
joined_r0x0100dcec:
      if (iVar1 == 0) goto LAB_0100d550;
      goto LAB_0100d3e8;
    }
    if (param_2 == 6) {
      iVar1 = memcmp(param_1,"x86_64",6);
      if (iVar1 == 0) {
        return 0x1f;
      }
LAB_0100d9dc:
      uVar4 = 1;
      iVar1 = memcmp(param_1,"xscale",6);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d9f8:
      iVar1 = memcmp(param_1,"msp430",6);
      if (iVar1 == 0) {
        uVar4 = 0xe;
        goto LAB_0100d550;
      }
LAB_0100d5c4:
      iVar1 = memcmp(param_1,"mipseb",6);
      if (iVar1 != 0) {
LAB_0100d5dc:
        iVar1 = memcmp(param_1,"mipsr6",6);
        if (iVar1 != 0) {
          uVar4 = 0xb;
          iVar1 = memcmp(param_1,"mipsel",6);
          if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d610:
          uVar4 = 0xc;
          iVar1 = memcmp(param_1,"mips64",6);
          if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d62c:
          iVar1 = memcmp(param_1,"amdgcn",6);
          if (iVar1 == 0) {
            uVar4 = 0x13;
            goto LAB_0100d550;
          }
LAB_0100dd54:
          iVar1 = memcmp(param_1,"spir64",6);
          if (iVar1 == 0) {
            uVar4 = 0x2a;
            goto LAB_0100d550;
          }
          goto LAB_0100de34;
        }
      }
LAB_0100ddec:
      uVar4 = 10;
      goto LAB_0100d550;
    }
    if (param_2 == 7) {
      uVar4 = 0x1f;
      iVar1 = memcmp(param_1,"x86_64h",7);
      if (iVar1 == 0) goto LAB_0100d550;
      uVar4 = 0xf;
      iVar1 = memcmp(param_1,"powerpc",7);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100dadc:
      iVar1 = memcmp(param_1,"ppc64le",7);
      if (iVar1 == 0) {
LAB_0100ddfc:
        uVar4 = 0x11;
        goto LAB_0100d550;
      }
LAB_0100daf4:
      iVar1 = memcmp(param_1,"aarch64",7);
      if (iVar1 == 0) {
        uVar4 = 3;
        goto LAB_0100d550;
      }
LAB_0100d970:
      iVar1 = memcmp(param_1,"thumbeb",7);
      if (iVar1 == 0) {
        uVar4 = 0x1d;
        goto LAB_0100d550;
      }
LAB_0100d6e0:
      iVar1 = memcmp(param_1,"mipsn32",7);
      if (iVar1 == 0) {
LAB_0100de04:
        uVar4 = 0xc;
        goto LAB_0100d550;
      }
LAB_0100d6f8:
      iVar1 = memcmp(param_1,"riscv32",7);
      if (iVar1 == 0) {
        uVar4 = 0x14;
        goto LAB_0100d550;
      }
      uVar4 = 0x15;
      iVar1 = memcmp(param_1,"riscv64",7);
      if (iVar1 == 0) goto LAB_0100d550;
      uVar4 = 9;
      iVar1 = memcmp(param_1,"hexagon",7);
      if (iVar1 == 0) goto LAB_0100d550;
      iVar1 = memcmp(param_1,"bifrost",7);
      if (iVar1 == 0) {
        uVar4 = 0x30;
        goto LAB_0100d550;
      }
LAB_0100ddcc:
      iVar1 = memcmp(param_1,"valhall",7);
      if (iVar1 == 0) {
        uVar4 = 0x32;
        goto LAB_0100d550;
      }
LAB_0100db54:
      uVar4 = 0x19;
      iVar1 = memcmp(param_1,"systemz",7);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100db70:
      iVar1 = memcmp(param_1,"sparcel",7);
      if (iVar1 == 0) {
        uVar4 = 0x18;
        goto LAB_0100d550;
      }
      uVar4 = 0x17;
      iVar1 = memcmp(param_1,"sparcv9",7);
      if ((iVar1 == 0) || (iVar1 = memcmp(param_1,"sparc64",7), iVar1 == 0)) goto LAB_0100d550;
LAB_0100dc04:
      iVar1 = memcmp(param_1,"nvptx64",7);
      if (iVar1 == 0) {
        uVar4 = 0x22;
        goto LAB_0100d550;
      }
LAB_0100dcf4:
      iVar1 = memcmp(param_1,"amdil64",7);
      if (iVar1 == 0) {
        uVar4 = 0x26;
        goto LAB_0100d550;
      }
LAB_0100dd14:
      uVar4 = 0x28;
      iVar1 = memcmp(param_1,"hsail64",7);
joined_r0x0100db2c:
      if (iVar1 == 0) goto LAB_0100d550;
      goto LAB_0100d4e8;
    }
    if (param_2 == 3) {
      uVar4 = 0xf;
      iVar1 = memcmp(param_1,&DAT_012c2558,3);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d8a4:
      uVar4 = 0x10;
      iVar1 = memcmp(param_1,&DAT_0130e0b8,3);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d8c0:
      iVar1 = memcmp(param_1,&DAT_0130e108,3);
      if (iVar1 == 0) {
        uVar4 = 5;
        goto LAB_0100d550;
      }
LAB_0100d950:
      iVar1 = memcmp(param_1,&DAT_012c2530,3);
      if (iVar1 == 0) {
        uVar4 = 1;
        goto LAB_0100d550;
      }
LAB_0100d990:
      uVar4 = 6;
      iVar1 = memcmp(param_1,&DAT_0130e130,3);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d9ac:
      iVar1 = memcmp(param_1,&DAT_0130e2a0,3);
      if (iVar1 == 0) {
        return 0x1a;
      }
      goto LAB_0100d3e8;
    }
    if (param_2 == 5) goto LAB_0100d578;
    if (param_2 == 9) {
      iVar1 = memcmp(param_1,"powerpc64",9);
      if (iVar1 != 0) {
LAB_0100dd74:
        uVar4 = 0xc;
        iVar1 = memcmp(param_1,"mipsn32r6",9);
        if (iVar1 == 0) goto LAB_0100d550;
LAB_0100dd90:
        uVar4 = 0xd;
        iVar1 = memcmp(param_1,"mipsn32el",9);
        if (iVar1 == 0) goto LAB_0100d550;
LAB_0100ddac:
        iVar1 = memcmp(param_1,"bifrost32",9);
        if (iVar1 == 0) {
          uVar4 = 0x31;
          goto LAB_0100d550;
        }
LAB_0100db14:
        uVar4 = 0x33;
        iVar1 = memcmp(param_1,"valhall32",9);
        goto joined_r0x0100db2c;
      }
      goto LAB_0100daa0;
    }
    if (param_2 == 3) goto LAB_0100d8a4;
    if (param_2 == 5) goto LAB_0100d8e0;
    if (param_2 == 0xb) {
      iVar1 = memcmp(param_1,"powerpc64le",0xb);
      if (iVar1 == 0) goto LAB_0100ddfc;
LAB_0100d72c:
      iVar1 = memcmp(param_1,"mipsisa32r6",0xb);
      if (iVar1 == 0) goto LAB_0100ddec;
LAB_0100d744:
      iVar1 = memcmp(param_1,"mipsisa64r6",0xb);
      if (iVar1 == 0) goto LAB_0100de04;
LAB_0100d75c:
      iVar1 = memcmp(param_1,"mipsn32r6el",0xb);
      if (iVar1 == 0) {
        return 0xd;
      }
      goto LAB_0100d4e8;
    }
    if (param_2 == 7) goto LAB_0100dadc;
    if (param_2 == 6) goto LAB_0100d9dc;
    if (param_2 == 8) {
      uVar4 = 2;
      iVar1 = memcmp(param_1,"xscaleeb",8);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d664:
      iVar1 = memcmp(param_1,"mipsr6el",8);
      if (iVar1 == 0) {
LAB_0100ddf4:
        uVar4 = 0xb;
        goto LAB_0100d550;
      }
LAB_0100d67c:
      uVar4 = 0xc;
      iVar1 = memcmp(param_1,"mips64eb",8);
      if (iVar1 == 0) goto LAB_0100d550;
LAB_0100d698:
      iVar1 = memcmp(param_1,"mips64r6",8);
      if (iVar1 == 0) goto LAB_0100de04;
LAB_0100d6b0:
      iVar1 = memcmp(param_1,"mips64el",8);
      if (iVar1 == 0) {
        return 0xd;
      }
LAB_0100d4e8:
      iVar1 = memcmp(param_1,"kalimba",7);
      if (iVar1 == 0) {
        return 0x2b;
      }
    }
    else {
      if (param_2 == 7) goto LAB_0100daf4;
      if (param_2 == 10) {
        iVar1 = memcmp(param_1,"aarch64_be",10);
        if (iVar1 == 0) {
          uVar4 = 4;
          goto LAB_0100d550;
        }
LAB_0100dc24:
        iVar1 = memcmp(param_1,"mips64r6el",10);
joined_r0x0100da70:
        if (iVar1 == 0) {
          return 0xd;
        }
        goto LAB_0100d4e8;
      }
      if (param_2 == 3) goto LAB_0100d8c0;
      if (param_2 == 5) goto LAB_0100d8f8;
      if (param_2 == 3) goto LAB_0100d950;
      if (param_2 == 5) goto LAB_0100d914;
      if (param_2 == 7) goto LAB_0100d970;
      if (param_2 == 3) goto LAB_0100d990;
      if (param_2 == 6) goto LAB_0100d9f8;
      if (param_2 == 4) goto LAB_0100d834;
      if (param_2 == 6) goto LAB_0100d5c4;
      if (param_2 == 0xc) {
        iVar1 = memcmp(param_1,"mipsallegrex",0xc);
        if (iVar1 == 0) {
          return 10;
        }
        goto LAB_0100d4e8;
      }
      if (param_2 == 0xb) goto LAB_0100d72c;
      if (param_2 == 6) goto LAB_0100d5dc;
      if (param_2 == 0xe) {
        iVar1 = memcmp(param_1,"mipsallegrexel",0xe);
        if (iVar1 == 0) goto LAB_0100ddf4;
        goto LAB_0100d4e8;
      }
      if (param_2 == 0xd) {
        uVar4 = 0xb;
        iVar1 = memcmp(param_1,"mipsisa32r6el",0xd);
        if (iVar1 == 0) goto LAB_0100d550;
LAB_0100da5c:
        iVar1 = memcmp(param_1,"mipsisa64r6el",0xd);
        goto joined_r0x0100da70;
      }
      if (param_2 == 8) goto LAB_0100d664;
      if (param_2 == 6) goto LAB_0100d610;
      if (param_2 == 8) goto LAB_0100d67c;
      if (param_2 == 7) goto LAB_0100d6e0;
      if (param_2 == 0xb) goto LAB_0100d744;
      if (param_2 == 8) goto LAB_0100d698;
      if (param_2 == 9) goto LAB_0100dd74;
      if (param_2 == 8) goto LAB_0100d6b0;
      if (param_2 == 9) goto LAB_0100dd90;
      if (param_2 == 0xd) goto LAB_0100da5c;
      if (param_2 == 10) goto LAB_0100dc24;
      if (param_2 == 0xb) goto LAB_0100d75c;
      if (param_2 == 4) goto LAB_0100d850;
      if (param_2 == 6) goto LAB_0100d62c;
      if (param_2 == 7) goto LAB_0100d6f8;
      if (param_2 == 9) goto LAB_0100ddac;
      if (param_2 == 7) goto LAB_0100ddcc;
      if (param_2 == 9) goto LAB_0100db14;
      if (param_2 == 5) goto LAB_0100db34;
      if (param_2 == 7) goto LAB_0100db54;
      if (param_2 == 5) goto LAB_0100db90;
      if (param_2 == 7) goto LAB_0100db70;
      if (param_2 == 3) goto LAB_0100d9ac;
      if (param_2 == 5) goto LAB_0100dbb0;
      if (param_2 == 7) goto LAB_0100dc04;
      if (param_2 == 4) goto LAB_0100dc44;
      if (param_2 == 5) goto LAB_0100dc80;
      if (param_2 == 7) goto LAB_0100dcf4;
      if (param_2 == 5) goto LAB_0100dc9c;
      if (param_2 == 7) goto LAB_0100dd14;
      if (param_2 == 4) goto LAB_0100dd34;
      if (param_2 == 6) goto LAB_0100dd54;
      if (6 < param_2) goto LAB_0100d4e8;
      if (param_2 == 5) goto LAB_0100dcb8;
    }
    if (param_2 == 6) {
LAB_0100de34:
      uVar4 = 0x2e;
      iVar1 = memcmp(param_1,"wasm32",6);
      if (iVar1 == 0) goto LAB_0100d550;
      iVar1 = memcmp(param_1,"wasm64",6);
      if (iVar1 == 0) {
        uVar4 = 0x2f;
        goto LAB_0100d550;
      }
      goto LAB_0100d3e8;
    }
    if (param_2 == 0xe) {
      iVar1 = memcmp(param_1,"renderscript32",0xe);
      if (iVar1 == 0) {
        uVar4 = 0x34;
        goto LAB_0100d550;
      }
      uVar4 = 0x35;
      iVar1 = memcmp(param_1,"renderscript64",0xe);
      goto joined_r0x0100dcec;
    }
    if (2 < param_2) goto LAB_0100d3e8;
  }
LAB_0100d54c:
  uVar4 = 0;
LAB_0100d550:
  return (ulong)uVar4;
}

