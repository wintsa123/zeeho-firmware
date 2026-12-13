// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d78978
// address: 0xd78978
// body: available
// range: 0xd78978-0xd796df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00d78978(ulong param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined1 *__s1;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  param_1 = param_1 & 0xfffffffffffffff8;
  lVar1 = param_1 + 0x38;
  cVar3 = FUN_00e784cc(lVar1,0xffffffff,0x15);
  if ((cVar3 == '\0') && (cVar3 = FUN_00ed17cc(param_1,0x15), cVar3 == '\0')) {
    cVar3 = FUN_00e784cc(lVar1,0xffffffff,0x35);
  }
  else {
    cVar3 = FUN_00e784cc(lVar1,0xffffffff,5);
    if ((cVar3 == '\0') && (cVar3 = FUN_00ed17cc(param_1,5), cVar3 == '\0')) {
      return false;
    }
    cVar3 = FUN_00e784cc(lVar1,0xffffffff,0x35);
  }
  if (cVar3 != '\0') {
    return false;
  }
  cVar3 = FUN_00ed17cc(param_1,0x35);
  if (cVar3 != '\0') {
    return false;
  }
  uVar2 = *(uint *)(param_2 + 0x24);
  if (0x531 < uVar2) {
    if (uVar2 < 0x5f2) {
      if (0x5ef < uVar2) {
        return true;
      }
      if (0x583 < uVar2) {
        if (0x58e < uVar2) {
          if (uVar2 == 0x5ea) {
            return true;
          }
          if (uVar2 == 0x5ed) {
            return true;
          }
          if (uVar2 == 0x5e6) {
            return true;
          }
          return false;
        }
        if (0x58c < uVar2) {
          return true;
        }
        if (uVar2 == 0x587) {
          return true;
        }
        if (uVar2 < 0x588) {
          if (uVar2 == 0x585) {
            return true;
          }
          return false;
        }
        if (uVar2 == 0x589) {
          return true;
        }
        if (uVar2 == 0x58b) {
          return true;
        }
        return false;
      }
      if (0x581 < uVar2) {
        return true;
      }
      if (0x54b < uVar2) {
        if (uVar2 == 0x550) {
          return true;
        }
        if (uVar2 < 0x551) {
          if (uVar2 == 0x54d) {
            return true;
          }
          return false;
        }
        if (uVar2 - 0x552 < 0x1a) {
          return true;
        }
        return false;
      }
      if (0x549 < uVar2) {
        return true;
      }
      if (uVar2 == 0x539) {
        return true;
      }
      if (0x539 < uVar2) {
        if (uVar2 == 0x548) {
          return true;
        }
        return false;
      }
      uVar2 = uVar2 - 0x533;
joined_r0x00d78b40:
      if (uVar2 < 4) {
        return true;
      }
      return false;
    }
    if (0x17c6 < uVar2) {
      if (uVar2 < 0x1ab2) {
        if (0x1aaf < uVar2) {
          return true;
        }
        if (uVar2 < 0x19db) {
          return false;
        }
        if (uVar2 < 0x19e3) {
          return true;
        }
        uVar2 = uVar2 - 0x1aac;
      }
      else {
        if (uVar2 < 0x1ad1) {
          return false;
        }
        if (uVar2 < 0x1ad3) {
          return true;
        }
        uVar2 = uVar2 - 0x1ad6;
      }
      goto joined_r0x00d79128;
    }
    if (0x17be < uVar2) {
      return true;
    }
    if (0x64d < uVar2) {
      if (uVar2 < 0x653) {
        return false;
      }
      if (uVar2 < 0x655) {
        return true;
      }
      if (uVar2 - 0x65a < 5) {
        return true;
      }
      return false;
    }
    if (0x646 < uVar2) {
      return true;
    }
    if (uVar2 < 0x63a) {
      return false;
    }
    if (uVar2 < 0x641) {
      return true;
    }
    uVar2 = uVar2 - 0x643;
joined_r0x00d78bd0:
    if (uVar2 < 2) {
      return true;
    }
    return false;
  }
  if (0x52e < uVar2) {
    return true;
  }
  if (0x8d < uVar2) {
    if (uVar2 == 0xd2) {
      return true;
    }
    if (0xd2 < uVar2) {
      if (0x522 < uVar2) {
        if (uVar2 < 0x524) {
          return false;
        }
        if (uVar2 < 0x526) {
          return true;
        }
        if (uVar2 - 0x529 < 3) {
          return true;
        }
        return false;
      }
      if (0x51f < uVar2) {
        return true;
      }
      if (uVar2 < 0xdd) {
        if (0xd7 < uVar2) {
          return true;
        }
        if (uVar2 == 0xd5) {
          return true;
        }
        return false;
      }
      uVar2 = uVar2 - 0x51b;
      goto joined_r0x00d78b40;
    }
    if (uVar2 < 0xc2) {
      if (0xbd < uVar2) {
        return true;
      }
      if (uVar2 < 0x94) {
        return false;
      }
      if (uVar2 < 0x97) {
        return true;
      }
      uVar2 = uVar2 - 0xb7;
      goto joined_r0x00d79128;
    }
    if (uVar2 == 0xca) {
      return true;
    }
    if (uVar2 < 0xcb) {
      if (uVar2 == 0xc6) {
        return true;
      }
      if (uVar2 == 200) {
        return true;
      }
      return false;
    }
    uVar2 = uVar2 - 0xcc;
    goto joined_r0x00d78bd0;
  }
  if (0x8b < uVar2) {
    return true;
  }
  if (0x68 < uVar2) {
    if (0x7b < uVar2) {
      if (uVar2 < 0x82) {
        return false;
      }
      if (uVar2 < 0x85) {
        return true;
      }
      if (uVar2 == 0x89) {
        return true;
      }
      return false;
    }
    if (0x79 < uVar2) {
      return true;
    }
    if (uVar2 < 0x6a) {
      return false;
    }
    if (uVar2 < 0x6c) {
      return true;
    }
    uVar2 = uVar2 - 0x6d;
    goto joined_r0x00d78bd0;
  }
  if (0x66 < uVar2) {
    return true;
  }
  if (0xd < uVar2) {
    if (uVar2 < 0x1e) {
      return false;
    }
    if (uVar2 < 0x22) {
      return true;
    }
    uVar2 = uVar2 - 0x36;
joined_r0x00d79128:
    if (uVar2 < 2) {
      return true;
    }
    return false;
  }
  if (10 < uVar2) {
    return true;
  }
  if (6 < uVar2) {
    if (uVar2 == 8) {
      return true;
    }
    return false;
  }
  if (4 < uVar2) {
    return true;
  }
  if (uVar2 != 0) {
    return false;
  }
  if ((*(byte *)(param_2 + 0x17) >> 5 & 1) == 0) {
    return false;
  }
  auVar6 = FUN_00f0c9c8(param_2);
  uVar5 = auVar6._8_8_;
  __s1 = auVar6._0_8_;
  switch(*__s1) {
  case 0x5f:
    if (uVar5 < 0xc) {
      return false;
    }
    if (__s1[1] != '_') {
      return false;
    }
    switch(__s1[2]) {
    case 0x61:
      if (uVar5 == 0xd) {
        iVar4 = memcmp(__s1,"__acos_finite",0xd);
        if (iVar4 == 0) {
          return true;
        }
        iVar4 = memcmp(__s1,"__asin_finite",0xd);
        return iVar4 == 0;
      }
      if (uVar5 == 0xe) {
        iVar4 = memcmp(__s1,"__acosf_finite",0xe);
        if (iVar4 == 0) {
          return true;
        }
        iVar4 = memcmp(__s1,"__asinf_finite",0xe);
        if (iVar4 == 0) {
          return true;
        }
        iVar4 = memcmp(__s1,"__atan2_finite",0xe);
        return iVar4 == 0;
      }
      if (uVar5 != 0xf) {
        return false;
      }
      iVar4 = memcmp(__s1,"__atan2f_finite",0xf);
      break;
    default:
      goto switchD_00d78af8_caseD_60;
    case 99:
      if (uVar5 == 0xd) {
        iVar4 = memcmp(__s1,"__cosh_finite",0xd);
        return iVar4 == 0;
      }
      if (uVar5 != 0xe) {
        return false;
      }
      iVar4 = memcmp(__s1,"__coshf_finite",0xe);
      break;
    case 0x65:
      if (uVar5 == 0xc) {
        iVar4 = memcmp(__s1,"__exp_finite",0xc);
        return iVar4 == 0;
      }
      if (uVar5 == 0xd) {
        iVar4 = memcmp(__s1,"__expf_finite",0xd);
        if (iVar4 == 0) {
          return true;
        }
        iVar4 = memcmp(__s1,"__exp2_finite",0xd);
        return iVar4 == 0;
      }
      if (uVar5 != 0xe) {
        return false;
      }
      iVar4 = memcmp(__s1,"__exp2f_finite",0xe);
      break;
    case 0x6c:
      if (uVar5 == 0xc) {
        iVar4 = memcmp(__s1,"__log_finite",0xc);
        return iVar4 == 0;
      }
      if (uVar5 == 0xd) {
        iVar4 = memcmp(__s1,"__logf_finite",0xd);
        return iVar4 == 0;
      }
      if (uVar5 == 0xe) {
        iVar4 = memcmp(__s1,"__log10_finite",0xe);
        return iVar4 == 0;
      }
      if (uVar5 != 0xf) {
        return false;
      }
      iVar4 = memcmp(__s1,"__log10f_finite",0xf);
      break;
    case 0x70:
      if (uVar5 == 0xc) {
        iVar4 = memcmp(__s1,"__pow_finite",0xc);
        return iVar4 == 0;
      }
      if (uVar5 != 0xd) {
        return false;
      }
      iVar4 = memcmp(__s1,"__powf_finite",0xd);
      break;
    case 0x73:
      if (uVar5 == 0xd) {
        iVar4 = memcmp(__s1,"__sinh_finite",0xd);
        return iVar4 == 0;
      }
      if (uVar5 != 0xe) {
        return false;
      }
      iVar4 = memcmp(__s1,"__sinhf_finite",0xe);
    }
    break;
  default:
    goto switchD_00d78af8_caseD_60;
  case 0x61:
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,&DAT_011c3968,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&LAB_011c3960,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&LAB_011c3970,4);
      return iVar4 == 0;
    }
    if (uVar5 == 5) {
      iVar4 = memcmp(__s1,"atan2",5);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,"acosf",5);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,"asinf",5);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,"atanf",5);
      return iVar4 == 0;
    }
    if (uVar5 != 6) {
      return false;
    }
    iVar4 = memcmp(__s1,"atan2f",6);
    break;
  case 99:
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,&LAB_0128ca78,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&DAT_011c3748,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&DAT_011d20a8,4);
      return iVar4 == 0;
    }
    if (uVar5 == 3) {
      iVar4 = memcmp(__s1,"cos",3);
      return iVar4 == 0;
    }
    if (uVar5 != 5) {
      return false;
    }
    iVar4 = memcmp(__s1,"ceilf",5);
    if (iVar4 == 0) {
      return true;
    }
    iVar4 = memcmp(__s1,"coshf",5);
    return iVar4 == 0;
  case 0x65:
    if (uVar5 == 3) {
      iVar4 = memcmp(__s1,"exp",3);
      return iVar4 == 0;
    }
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,"exp2",4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&DAT_0129d900,4);
      return iVar4 == 0;
    }
    if (uVar5 != 5) {
      return false;
    }
    iVar4 = memcmp(__s1,"exp2f",5);
    break;
  case 0x66:
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,&DAT_011d2060,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&DAT_0129d7c8,4);
      return iVar4 == 0;
    }
    if (uVar5 != 5) {
      if (uVar5 == 6) {
        iVar4 = memcmp(__s1,"floorf",6);
        return iVar4 == 0;
      }
      return false;
    }
    iVar4 = memcmp(__s1,"floor",5);
    if (iVar4 == 0) {
      return true;
    }
    iVar4 = memcmp(__s1,"fabsf",5);
    if (iVar4 == 0) {
      return true;
    }
    iVar4 = memcmp(__s1,"fmodf",5);
    return iVar4 == 0;
  case 0x6c:
    if (uVar5 == 3) {
      iVar4 = memcmp(__s1,"log",3);
      return iVar4 == 0;
    }
    if (uVar5 == 5) {
      iVar4 = memcmp(__s1,"log10",5);
      return iVar4 == 0;
    }
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,&DAT_0129d840,4);
      return iVar4 == 0;
    }
    if (uVar5 != 6) {
      return false;
    }
    iVar4 = memcmp(__s1,"log10f",6);
    break;
  case 0x70:
    if (uVar5 == 3) {
      iVar4 = memcmp(__s1,"pow",3);
      return iVar4 == 0;
    }
    if (uVar5 != 4) {
      return false;
    }
    iVar4 = memcmp(__s1,&DAT_011d20c8,4);
    break;
  case 0x72:
    if (uVar5 == 5) {
      iVar4 = memcmp(__s1,"round",5);
      return iVar4 == 0;
    }
    if (uVar5 != 6) {
      return false;
    }
    iVar4 = memcmp(__s1,"roundf",6);
    break;
  case 0x73:
    if (uVar5 == 3) {
      iVar4 = memcmp(__s1,"sin",3);
      return iVar4 == 0;
    }
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,&DAT_011c3740,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,"sqrt",4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&DAT_011d2098,4);
      return iVar4 == 0;
    }
    if (uVar5 != 5) {
      return false;
    }
    iVar4 = memcmp(__s1,"sinhf",5);
    if (iVar4 == 0) {
      return true;
    }
    iVar4 = memcmp(__s1,"sqrtf",5);
    return iVar4 == 0;
  case 0x74:
    if (uVar5 == 3) {
      iVar4 = memcmp(__s1,&DAT_011c3958,3);
      return iVar4 == 0;
    }
    if (uVar5 == 4) {
      iVar4 = memcmp(__s1,&DAT_011c3750,4);
      if (iVar4 == 0) {
        return true;
      }
      iVar4 = memcmp(__s1,&DAT_012a9560,4);
      return iVar4 == 0;
    }
    if (uVar5 != 5) {
      return false;
    }
    iVar4 = memcmp(__s1,"tanhf",5);
  }
  if (iVar4 == 0) {
    return true;
  }
switchD_00d78af8_caseD_60:
  return false;
}

