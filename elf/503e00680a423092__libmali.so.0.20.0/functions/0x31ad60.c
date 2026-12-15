// 功能：功能未能确认；可见对 eglp_check_attribute_present、egl_cobj_surface_format_create 的调用。
// rea decompile_all
// name: FUN_0031ad60
// address: 0x31ad60
// body: available
// range: 0x31ad60-0x31b83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0031ad60(undefined8 param_1,long param_2,undefined8 param_3,long *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0 [4];
  int local_a0 [8];
  int aiStack_80 [4];
  undefined4 auStack_70 [4];
  undefined4 auStack_60 [4];
  uint local_50 [20];
  
  local_a0[2] = 6;
  local_a0[3] = 0x1ce;
  local_a0[0] = 0;
  local_a0[1] = 3;
  local_b8 = 0x327f;
  local_b4 = 0x3283;
  if (param_2 != 0) {
    return 0x300c;
  }
  uVar2 = FUN_00310a20(param_3,0x3057,&local_cc);
  uVar3 = FUN_00310a20(param_3,0x3056,&local_c8);
  uVar4 = FUN_00310a20(param_3,0x3271,&local_c4);
  if ((uVar3 & uVar2 & uVar4) == 0) {
    return 0x300c;
  }
  if (local_cc < 0) {
    return 0x300c;
  }
  if (local_c8 < 0) {
    return 0x300c;
  }
  if (local_c4 == 0) {
    return 0x300c;
  }
  if (local_c4 != 0x34324241) {
    if (local_c4 < 0x34324242) {
      if (local_c4 == 0x31315659) {
LAB_0031b08c:
        iVar9 = 3;
        goto LAB_0031aeb0;
      }
      if (local_c4 < 0x3131565a) {
        if (local_c4 != 0x30334142) {
          if (local_c4 < 0x30334143) {
            if (local_c4 == 0x30313250) goto LAB_0031aeac;
            if (local_c4 < 0x30313251) {
              if (local_c4 != 0x20203852) {
                if (local_c4 == 0x30313050) goto LAB_0031aeac;
                if (local_c4 != 0x20203843) {
                  return 0x3009;
                }
              }
            }
            else if (((local_c4 != 0x30313459) && (local_c4 != 0x30315559)) &&
                    (local_c4 != 0x30313259)) {
              return 0x3009;
            }
          }
          else if (local_c4 != 0x30335241) {
            if (local_c4 < 0x30335242) {
              if (((local_c4 != 0x30334241) && (local_c4 != 0x30334258)) && (local_c4 != 0x30334152)
                 ) {
                return 0x3009;
              }
            }
            else if (local_c4 != 0x30335842) {
              if (local_c4 < 0x30335843) {
                if (local_c4 != 0x30335258) {
                  return 0x3009;
                }
              }
              else if (local_c4 != 0x30335852) {
                if (local_c4 != 0x31315559) {
                  return 0x3009;
                }
                iVar9 = 3;
                goto LAB_0031aeb0;
              }
            }
          }
        }
      }
      else if (local_c4 != 0x32315258) {
        if (local_c4 < 0x32315259) {
          if (local_c4 != 0x32314152) {
            if (local_c4 < 0x32314153) {
              if (local_c4 != 0x3136564e) {
                if (local_c4 == 0x32314142) goto LAB_0031b0dc;
                if (local_c4 != 0x3132564e) {
                  return 0x3009;
                }
              }
LAB_0031aeac:
              iVar9 = 2;
              goto LAB_0031aeb0;
            }
            if (((local_c4 != 0x32314258) && (local_c4 != 0x32315241)) && (local_c4 != 0x32314241))
            {
              return 0x3009;
            }
          }
        }
        else if (local_c4 != 0x32315842) {
          if (local_c4 < 0x32315843) {
            if (local_c4 == 0x3231564e) goto LAB_0031aeac;
            if ((local_c4 != 0x32315659) && (local_c4 != 0x32315559)) {
              return 0x3009;
            }
            goto LAB_0031b08c;
          }
          if (local_c4 != 0x324c3059) {
            if (local_c4 < 0x324c305a) {
              if (local_c4 != 0x32315852) {
                return 0x3009;
              }
            }
            else if ((local_c4 != 0x34324142) && (local_c4 != 0x34324152)) {
              return 0x3009;
            }
          }
        }
      }
    }
    else if (local_c4 != 0x35315852) {
      if (local_c4 < 0x35315853) {
        if (local_c4 != 0x34325842) {
          if (local_c4 < 0x34325843) {
            if (local_c4 != 0x34325241) {
              if (local_c4 < 0x34325242) {
                if (((local_c4 != 0x34324742) && (local_c4 != 0x34324752)) &&
                   (local_c4 != 0x34324258)) {
                  return 0x3009;
                }
              }
              else {
                if ((local_c4 == 0x34325559) || (local_c4 == 0x34325659)) goto LAB_0031b08c;
                if (local_c4 != 0x34325258) {
                  return 0x3009;
                }
              }
            }
          }
          else if (local_c4 != 0x35314241) {
            if (local_c4 < 0x35314242) {
              if (((local_c4 != 0x35314142) && (local_c4 != 0x35314152)) && (local_c4 != 0x34325852)
                 ) {
                return 0x3009;
              }
            }
            else if (local_c4 != 0x35315241) {
              if (local_c4 < 0x35315242) {
                if (local_c4 != 0x35314258) {
                  return 0x3009;
                }
              }
              else if ((local_c4 != 0x35315258) && (local_c4 != 0x35315842)) {
                return 0x3009;
              }
            }
          }
        }
      }
      else if (local_c4 != 0x38524742) {
        if (local_c4 < 0x38524743) {
          if (local_c4 == 0x3631564e) goto LAB_0031aeac;
          if (local_c4 < 0x3631564f) {
            if (local_c4 != 0x36314752) {
              if (local_c4 == 0x36315559) goto LAB_0031b08c;
              if (local_c4 != 0x36314742) {
                return 0x3009;
              }
            }
          }
          else if ((local_c4 != 0x38305559) && (local_c4 != 0x38424752)) {
            if (local_c4 != 0x36315659) {
              return 0x3009;
            }
            iVar9 = 3;
            goto LAB_0031aeb0;
          }
        }
        else if (local_c4 != 0x55595659) {
          if (local_c4 < 0x5559565a) {
            if (local_c4 == 0x39565559) goto LAB_0031b08c;
            if (local_c4 != 0x48344241) {
              if (local_c4 != 0x39555659) {
                return 0x3009;
              }
              iVar9 = 3;
              goto LAB_0031aeb0;
            }
          }
          else if (local_c4 != 0x56595559) {
            if (local_c4 < 0x5659555a) {
              if (local_c4 != 0x56555941) {
                return 0x3009;
              }
            }
            else if ((local_c4 != 0x59555956) && (local_c4 != 0x59565955)) {
              return 0x3009;
            }
          }
        }
      }
    }
  }
LAB_0031b0dc:
  iVar9 = 1;
LAB_0031aeb0:
  uVar2 = FUN_00310a20(param_3,0x3443,local_50);
  uVar3 = local_50[0];
  iVar5 = FUN_00310a20(param_3,0x3444,local_50);
  if (iVar5 == 0 && uVar2 == 0) {
    uVar2 = 1;
    uVar14 = 0;
    iVar5 = 1;
  }
  else {
    if (iVar5 == 0) {
      return 0x300c;
    }
    if (uVar2 == 0) {
      return 0x300c;
    }
    iVar5 = 0x3445;
    uVar14 = (long)(int)uVar3 | (long)(int)local_50[0] << 0x20;
    iVar8 = 1;
    while (iVar8 < iVar9) {
      uVar3 = FUN_00310a20(param_3,iVar5,local_50);
      uVar13 = (ulong)(int)local_50[0];
      iVar7 = iVar5 + 1;
      iVar5 = iVar5 + 2;
      uVar4 = FUN_00310a20(param_3,iVar7,local_50);
      uVar2 = uVar3 & uVar14 == (uVar13 | (long)(int)local_50[0] << 0x20) & uVar2 & uVar4;
      iVar8 = iVar8 + 1;
    }
    iVar5 = iVar9;
    if (iVar9 == 0) {
      iVar5 = 1;
    }
    if (uVar2 == 0) {
      return 0x300c;
    }
  }
  iVar8 = iVar5 * 2 + 0x3443;
  do {
    iVar5 = iVar5 + 1;
    iVar6 = eglp_check_attribute_present(param_3,iVar8);
    iVar7 = iVar8 + 1;
    iVar8 = iVar8 + 2;
    iVar7 = eglp_check_attribute_present(param_3,iVar7);
    uVar2 = uVar2 & (iVar7 == 0 && iVar6 == 0);
  } while (iVar5 != 4);
  if (uVar2 == 0) {
    return 0x300c;
  }
  FUN_00310a20(param_3,0x327b,&local_b8);
  FUN_00310a20(param_3,0x327c,&local_b4);
  iVar5 = FUN_00310a20(param_3,0x327d,&local_c0);
  if (((iVar5 != 1) || (local_c0 - 0x3284U < 2)) &&
     ((iVar5 = FUN_00310a20(param_3,0x327e,&local_bc), iVar5 != 1 || (local_bc - 0x3284U < 2)))) {
    if (local_b8 == 0x3280) {
      uVar2 = 2;
    }
    else if (local_b8 == 0x3281) {
      uVar2 = 3;
    }
    else {
      if (local_b8 != 0x327f) {
        return 0x3004;
      }
      uVar2 = 1;
    }
    if (local_b4 == 0x3282) {
      uVar2 = uVar2 | 0x10000;
    }
    else if (local_b4 != 0x3283) {
      return 0x3004;
    }
    lVar10 = egl_cobj_surface_format_create(local_c4,uVar14,uVar2);
    if (lVar10 == 0) {
      return 0x3009;
    }
    local_b0[0] = 0;
    local_b0[1] = 1;
    local_b0[2] = 2;
    if (local_c4 == 0x32315659) {
      local_b0[0] = 0;
      local_b0[1] = 2;
      local_b0[2] = 1;
    }
    uVar2 = 1;
    uVar14 = 0;
    bVar1 = false;
    iVar5 = 0;
    while( true ) {
      iVar8 = (int)uVar14;
      uVar13 = uVar14 & 0xffffffff;
      if (iVar9 <= iVar8) break;
      lVar12 = (long)local_b0[uVar14];
      iVar7 = local_a0[uVar14];
      iVar6 = FUN_00310a20(param_3,iVar7 + 0x3272,local_a0 + lVar12 + 0xc);
      if (iVar6 == 0) {
        return 0x300c;
      }
      iVar6 = FUN_00310a20(param_3,iVar7 + 0x3273,local_a0 + lVar12 + 4);
      if (iVar6 == 0) {
        return 0x300c;
      }
      iVar7 = FUN_00310a20(param_3,iVar7 + 0x3274,local_a0 + lVar12 + 8);
      if (iVar7 == 0) {
        return 0x300c;
      }
      iVar7 = local_a0[lVar12 + 0xc];
      auStack_60[lVar12] = 2;
      if (iVar7 < 0) {
        return 0x300c;
      }
      iVar7 = local_a0[lVar12 + 4];
      if (iVar7 < 0) {
        return 0x300c;
      }
      if (local_a0[lVar12 + 8] < 0) {
        if (bVar1) {
          return 0x300c;
        }
        if (iVar8 != 0) {
          lVar11 = 0;
          local_50[0] = 0x56595559;
          local_50[1] = 1;
          local_50[2] = 0;
          local_50[3] = 0;
          local_50[4] = 0x3231564e;
          local_50[5] = 1;
          local_50[6] = 2;
          local_50[7] = 0;
          local_50[8] = 0x3631564e;
          local_50[9] = 1;
          local_50[10] = 1;
          local_50[0xb] = 0;
          local_50[0xc] = 0x3132564e;
          local_50[0xd] = 1;
          local_50[0xe] = 2;
          local_50[0xf] = 0;
          local_50[0x10] = 0x32315659;
          local_50[0x11] = 1;
          local_50[0x12] = 2;
          local_50[0x13] = 2;
          do {
            if (local_c4 == local_50[lVar11 * 4]) {
              uVar2 = local_50[lVar11 * 4 + (long)iVar8 + 1];
              goto LAB_0031b690;
            }
            lVar11 = lVar11 + 1;
          } while (lVar11 != 5);
          uVar2 = 0;
        }
LAB_0031b690:
        iVar8 = -local_a0[lVar12 + 8];
        iVar6 = 0;
        if (uVar2 != 0) {
          iVar6 = local_c8 / (int)uVar2;
        }
        iVar5 = 1;
        aiStack_80[lVar12] = iVar8;
        local_a0[lVar12 + 4] = iVar7 + iVar8 * (1 - iVar6);
      }
      else {
        if (iVar5 != 0) {
          return 0x300c;
        }
        bVar1 = true;
      }
      uVar14 = uVar14 + 1;
    }
    while( true ) {
      iVar7 = (int)uVar13;
      uVar13 = (ulong)(iVar7 + 1U);
      iVar9 = local_a0[iVar7];
      iVar8 = eglp_check_attribute_present(param_3,iVar9 + 0x3272);
      if ((iVar8 != 0) || (iVar8 = eglp_check_attribute_present(param_3,iVar9 + 0x3273), iVar8 != 0)
         ) break;
      iVar9 = eglp_check_attribute_present(param_3,iVar9 + 0x3274);
      if (iVar9 != 0) {
        return 0x3004;
      }
      local_a0[(long)iVar7 + 4] = 0;
      aiStack_80[iVar7] = 0;
      auStack_70[iVar7] = 0;
      auStack_60[iVar7] = 0;
      if (iVar7 + 1U == 4) {
        lVar10 = egl_color_buffer_wrap_external_planar
                           (param_1,local_a0 + 4,local_cc,local_c8,0,lVar10,iVar5,0,0,0,0);
        if (lVar10 == 0) {
          return 0x3003;
        }
        *param_4 = lVar10;
        return 0x3000;
      }
    }
  }
  return 0x3004;
}

