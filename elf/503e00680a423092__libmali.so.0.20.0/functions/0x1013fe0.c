// 功能：功能未能确认；可见对 std::string::append、std::string::_Rep::_S_create 的调用。
// rea decompile_all
// name: FUN_01013fe0
// address: 0x1013fe0
// body: available
// range: 0x1013fe0-0x1014827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_01013fe0(string *param_1,byte *param_2,long param_3,char param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  char *__n;
  char *pcVar17;
  allocator aaStack_40 [8];
  undefined1 auStack_38 [8];
  ulong *local_30;
  long local_28;
  long local_20;
  char *local_18;
  uint local_10;
  undefined4 local_c;
  char local_8 [8];
  
  pbVar1 = param_2 + param_3;
  *(undefined1 **)param_1 = &DAT_0140e830;
  if (param_2 != pbVar1) {
    do {
      bVar3 = *param_2;
      if (bVar3 == 0x5c) {
        std::string::append(param_1,"\\\\",2);
      }
      else if (bVar3 == 0x22) {
        std::string::append(param_1,"\\\"",2);
      }
      else if (bVar3 == 0) {
        std::string::append(param_1,"\\0",2);
      }
      else if (bVar3 == 7) {
        std::string::append(param_1,"\\a",2);
      }
      else if (bVar3 == 8) {
        std::string::append(param_1,"\\b",2);
      }
      else if (bVar3 == 9) {
        std::string::append(param_1,"\\t",2);
      }
      else if (bVar3 == 10) {
        std::string::append(param_1,"\\n",2);
      }
      else if (bVar3 == 0xb) {
        std::string::append(param_1,"\\v",2);
      }
      else if (bVar3 == 0xc) {
        std::string::append(param_1,"\\f",2);
      }
      else if (bVar3 == 0xd) {
        std::string::append(param_1,"\\r",2);
      }
      else if (bVar3 == 0x1b) {
        std::string::append(param_1,"\\e",2);
      }
      else if (bVar3 < 0x20) {
        uVar10 = (ulong)bVar3;
        if (bVar3 == 0) {
LAB_01014544:
          puVar12 = (ulong *)&DAT_0140e830;
        }
        else {
          pcVar17 = local_8 + 1;
          do {
            uVar16 = (uint)uVar10 & 0xf;
            uVar15 = uVar10 >> 4;
            cVar4 = (char)uVar16;
            uVar10 = 1;
            cVar5 = cVar4 + '0';
            if (9 < uVar16) {
              cVar5 = cVar4 + '7';
            }
            pcVar17 = pcVar17 + -1;
            *pcVar17 = cVar5;
          } while (uVar15 != 0);
          if (pcVar17 == local_8 + 1) goto LAB_01014544;
          uVar10 = (long)(local_8 + 1) - (long)pcVar17;
          puVar9 = (ulong *)std::string::_Rep::_S_create(uVar10,0,(allocator *)&local_20);
          puVar12 = puVar9 + 3;
          if (uVar10 == 1) {
            *(char *)(puVar9 + 3) = *pcVar17;
          }
          else {
            puVar12 = memcpy(puVar12,pcVar17,uVar10);
          }
          if (puVar9 != &std::string::_Rep::_S_empty_rep_storage) {
            *(undefined4 *)(puVar9 + 2) = 0;
            *puVar9 = uVar10;
            *(undefined1 *)((long)puVar9 + uVar10 + 0x18) = 0;
          }
        }
        local_30 = puVar12;
        std::string::string((string *)&local_28,2 - puVar12[-3],'0',aaStack_40);
        plVar13 = (long *)std::string::insert((string *)&local_28,0,"\\x",2);
        local_20 = *plVar13;
        *plVar13 = (long)&DAT_0140e830;
        plVar13 = (long *)std::string::append((string *)&local_20,(string *)&local_30);
        local_18 = (char *)*plVar13;
        *plVar13 = (long)&DAT_0140e830;
        std::string::append(param_1,(string *)&local_18);
        if (local_18 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_0101372c(local_18 + -0x18,auStack_38);
        }
        if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_0101372c((undefined8 *)(local_20 + -0x18),(string *)&local_18);
        }
        if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_0101372c((undefined8 *)(local_28 + -0x18),(string *)&local_18);
        }
        if (local_30 + -3 != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_0101372c(local_30 + -3,(string *)&local_18);
        }
      }
      else {
        if (-1 < (char)bVar3) {
          lVar7 = *(long *)param_1;
          lVar14 = *(long *)(lVar7 + -0x18);
          uVar10 = lVar14 + 1;
          if ((*(ulong *)(lVar7 + -0x10) < uVar10) || (0 < *(int *)(lVar7 + -8))) {
            std::string::reserve(param_1,uVar10);
            lVar7 = *(long *)param_1;
            lVar14 = *(long *)(lVar7 + -0x18);
          }
          *(byte *)(lVar7 + lVar14) = bVar3;
          puVar8 = *(undefined1 **)param_1;
          if (puVar8 != &DAT_0140e830) {
            *(undefined4 *)(puVar8 + -8) = 0;
            *(ulong *)(puVar8 + -0x18) = uVar10;
            puVar8[uVar10] = 0;
          }
          goto joined_r0x01014120;
        }
        uVar10 = FUN_010134a4(param_2,(long)pbVar1 - (long)param_2);
        uVar16 = (uint)(uVar10 >> 0x20);
        if (uVar16 == 0) {
          local_10 = 0;
          local_20._0_1_ = (allocator)0xef;
          local_c = 4;
          local_18 = local_8;
          FUN_00fd6718(&local_18,&local_20);
          local_20._0_1_ = (allocator)0xbf;
          FUN_00fd6718(&local_18,&local_20);
          local_20 = CONCAT71(local_20._1_7_,0xbd);
          FUN_00fd6718(&local_18,&local_20);
          lVar7 = std::string::end(param_1);
          std::string::replace(param_1,lVar7 - *(long *)param_1,0,local_18,(ulong)local_10);
          if (local_18 == local_8) {
            return param_1;
          }
          free(local_18);
          return param_1;
        }
        iVar6 = (int)uVar10;
        if (iVar6 == 0x85) {
          std::string::append(param_1,"\\N",2);
        }
        else if (iVar6 == 0xa0) {
          std::string::append(param_1,"\\_",2);
        }
        else if (iVar6 == 0x2028) {
          std::string::append(param_1,"\\L",2);
        }
        else if (iVar6 == 0x2029) {
          std::string::append(param_1,"\\P");
        }
        else {
          if (param_4 == '\0') {
            cVar5 = FUN_0102bb2c(uVar10 & 0xffffffff);
            if (cVar5 != '\0') {
              std::string::append(param_1,(char *)param_2,(ulong)uVar16);
              goto LAB_01014518;
            }
          }
          uVar10 = uVar10 & 0xffffffff;
          if (uVar10 == 0) {
            pcVar17 = local_8;
            local_8[0] = '0';
LAB_010143f8:
            __n = local_8 + (1 - (long)pcVar17);
            puVar11 = (undefined8 *)
                      std::string::_Rep::_S_create((ulong)__n,0,(allocator *)&local_20);
            puVar12 = puVar11 + 3;
            if (__n == (char *)0x1) {
              *(char *)(puVar11 + 3) = *pcVar17;
            }
            else {
              puVar12 = memcpy(puVar12,pcVar17,(size_t)__n);
            }
            if (puVar11 != &std::string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(puVar11 + 2) = 0;
              *puVar11 = __n;
              *(char *)((long)puVar11 + (long)(__n + 0x18)) = '\0';
            }
          }
          else {
            pcVar17 = local_8 + 1;
            do {
              uVar2 = (uint)uVar10 & 0xf;
              uVar10 = uVar10 >> 4;
              cVar4 = (char)uVar2;
              cVar5 = cVar4 + '0';
              if (9 < uVar2) {
                cVar5 = cVar4 + '7';
              }
              pcVar17 = pcVar17 + -1;
              *pcVar17 = cVar5;
            } while (uVar10 != 0);
            if (pcVar17 != local_8 + 1) goto LAB_010143f8;
            puVar12 = (ulong *)&DAT_0140e830;
          }
          uVar10 = puVar12[-3];
          local_30 = puVar12;
          if (uVar10 < 3) {
            std::string::string((string *)&local_28,2 - uVar10,'0',aaStack_40);
            plVar13 = (long *)std::string::insert((string *)&local_28,0,"\\x");
LAB_01014648:
            local_20 = *plVar13;
            *plVar13 = (long)&DAT_0140e830;
            plVar13 = (long *)std::string::append((string *)&local_20,(string *)&local_30);
            local_18 = (char *)*plVar13;
            *plVar13 = (long)&DAT_0140e830;
            std::string::append(param_1,(string *)&local_18);
            if (local_18 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
              FUN_0101372c(local_18 + -0x18,auStack_38);
            }
            if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_0101372c((undefined8 *)(local_20 + -0x18),(string *)&local_18);
            }
            if ((undefined8 *)(local_28 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_0101372c((undefined8 *)(local_28 + -0x18),(string *)&local_18);
            }
          }
          else {
            if (uVar10 < 5) {
              std::string::string((string *)&local_28,4 - uVar10,'0',aaStack_40);
              pcVar17 = "\\u";
LAB_01014700:
              plVar13 = (long *)std::string::insert((string *)&local_28,0,pcVar17,2);
              goto LAB_01014648;
            }
            if (uVar10 < 9) {
              std::string::string((string *)&local_28,8 - uVar10,'0',aaStack_40);
              pcVar17 = "\\U";
              goto LAB_01014700;
            }
          }
          if (local_30 + -3 != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c(local_30 + -3,(string *)&local_18);
          }
        }
LAB_01014518:
        param_2 = param_2 + (uVar16 - 1);
      }
joined_r0x01014120:
      param_2 = param_2 + 1;
    } while (param_2 != pbVar1);
  }
  return param_1;
}

