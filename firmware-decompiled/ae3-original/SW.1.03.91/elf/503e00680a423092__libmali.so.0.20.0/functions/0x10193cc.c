// 功能：功能未能确认；可见对 std::string::string、memmove 的调用。
// rea decompile_all
// name: FUN_010193cc
// address: 0x10193cc
// body: available
// range: 0x10193cc-0x1019deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01019d00) */
/* WARNING: Removing unreachable block (ram,0x01019d20) */
/* WARNING: Removing unreachable block (ram,0x01019d10) */

undefined8 * FUN_010193cc(long *param_1)

{
  size_t __n;
  int iVar1;
  char cVar2;
  bool bVar3;
  void *__src;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  string *this;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  void *__dest;
  long lVar13;
  long lVar14;
  undefined1 auStack_88 [8];
  int local_80;
  long local_78;
  long local_70;
  void *local_68;
  int local_60;
  long local_58;
  long local_50;
  undefined1 *local_48;
  int local_40;
  long local_38;
  undefined8 local_30;
  undefined1 *local_28;
  char *local_20;
  long local_18;
  undefined1 local_10;
  undefined1 local_f;
  undefined6 uStack_e;
  long local_8;
  
  piVar4 = (int *)FUN_01018e54(*(undefined8 *)*param_1);
  local_80 = *piVar4;
  local_78 = *(long *)(piVar4 + 2);
  local_70 = *(long *)(piVar4 + 4);
  std::string::string((string *)&local_68,(string *)(piVar4 + 6));
  local_60 = 0;
  local_58 = 0;
  local_48 = &DAT_0140e830;
  local_28 = &DAT_0140e830;
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  if (local_80 == 0x15) goto LAB_010196a0;
  do {
    uVar6 = local_30;
    lVar7 = local_38;
    if (local_80 != 0x16) {
      if (local_80 == 0x14) {
        FUN_010190dc(&local_20,*(undefined8 *)*param_1);
        if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
        }
        if (local_70 == 0) {
          lVar7 = 0;
          lVar12 = local_78;
        }
        else {
          lVar7 = local_70 + -1;
          lVar12 = local_78 + 1;
        }
        puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
        lVar8 = *param_1;
        *puVar5 = &PTR_LAB_013965d0;
        *(undefined4 *)(puVar5 + 4) = 6;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[1] = lVar8 + 8;
        lVar8 = FUN_01018e54(*(undefined8 *)**(undefined8 **)(lVar8 + 8));
        uVar6 = *(undefined8 *)(lVar8 + 8);
        puVar5[2] = uVar6;
        puVar5[3] = uVar6;
        *puVar5 = &PTR_LAB_013966b0;
        puVar5[9] = lVar12;
        puVar5[10] = lVar7;
      }
      else {
        switch(local_80) {
        case 0:
          puVar5 = (undefined8 *)0x0;
          break;
        default:
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x48,0x10);
          lVar7 = *param_1;
          *puVar5 = &PTR_LAB_013965d0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          *(undefined4 *)(puVar5 + 4) = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[8] = 0;
          puVar5[1] = lVar7 + 8;
          lVar7 = FUN_01018e54(*(undefined8 *)**(undefined8 **)(lVar7 + 8));
          uVar6 = *(undefined8 *)(lVar7 + 8);
          puVar5[2] = uVar6;
          puVar5[3] = uVar6;
          *puVar5 = &PTR_LAB_013965f0;
          break;
        case 7:
          lVar8 = local_50;
          lVar12 = local_58;
          if (local_50 != 0) {
            lVar8 = local_50 + -1;
            lVar12 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,5,*param_1 + 8,lVar12,lVar8,lVar7,uVar6);
          *(undefined1 *)((long)puVar5 + 0x4d) = 0;
          *puVar5 = &PTR_LAB_01396690;
          *(undefined4 *)(puVar5 + 9) = 2;
          *(undefined1 *)((long)puVar5 + 0x4c) = 1;
          *(undefined1 *)((long)puVar5 + 0x4e) = 1;
          puVar5[10] = 0;
          break;
        case 9:
          FUN_010190dc(&local_20,*(undefined8 *)*param_1);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
          }
          uVar6 = local_30;
          lVar7 = local_38;
          if (local_50 == 0) {
            lVar12 = 0;
            lVar8 = local_58;
          }
          else {
            lVar12 = local_50 + -1;
            lVar8 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,5,*param_1 + 8,lVar8,lVar12,lVar7,uVar6);
          *(undefined4 *)(puVar5 + 9) = 0;
          *(undefined1 *)((long)puVar5 + 0x4c) = 1;
          *puVar5 = &PTR_LAB_01396690;
          *(undefined1 *)((long)puVar5 + 0x4d) = 0;
          *(undefined1 *)((long)puVar5 + 0x4e) = 1;
          puVar5[10] = 0;
          break;
        case 10:
          FUN_010190dc(&local_20,*(undefined8 *)*param_1);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
          }
          uVar6 = local_30;
          lVar7 = local_38;
          if (local_50 == 0) {
            lVar12 = 0;
            lVar8 = local_58;
          }
          else {
            lVar12 = local_50 + -1;
            lVar8 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          lVar13 = *param_1;
          *puVar5 = &PTR_LAB_013965d0;
          *(undefined4 *)(puVar5 + 4) = 4;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[5] = lVar8;
          puVar5[6] = lVar12;
          puVar5[7] = lVar7;
          puVar5[8] = uVar6;
          puVar5[1] = lVar13 + 8;
          lVar7 = FUN_01018e54(*(undefined8 *)**(undefined8 **)(lVar13 + 8));
          uVar6 = *(undefined8 *)(lVar7 + 8);
          puVar5[2] = uVar6;
          puVar5[3] = uVar6;
          *puVar5 = &PTR_LAB_01396670;
          *(undefined4 *)(puVar5 + 9) = 0;
          *(undefined1 *)((long)puVar5 + 0x4c) = 1;
          *(undefined1 *)((long)puVar5 + 0x4d) = 0;
          puVar5[10] = 0;
          break;
        case 0xc:
          FUN_010190dc(&local_20,*(undefined8 *)*param_1);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
          }
          uVar6 = local_30;
          lVar7 = local_38;
          if (local_50 == 0) {
            lVar12 = 0;
            lVar8 = local_58;
          }
          else {
            lVar12 = local_50 + -1;
            lVar8 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,5,*param_1 + 8,lVar8,lVar12,lVar7,uVar6);
          *(undefined1 *)((long)puVar5 + 0x4d) = 0;
          *(undefined4 *)(puVar5 + 9) = 1;
          *puVar5 = &PTR_LAB_01396690;
          *(undefined1 *)((long)puVar5 + 0x4c) = 1;
          *(undefined1 *)((long)puVar5 + 0x4e) = 1;
          puVar5[10] = 0;
          break;
        case 0xe:
          FUN_010190dc(&local_20,*(undefined8 *)*param_1);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
          }
          uVar6 = local_30;
          lVar7 = local_38;
          if (local_50 == 0) {
            lVar12 = 0;
            lVar8 = local_58;
          }
          else {
            lVar12 = local_50 + -1;
            lVar8 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,4,*param_1 + 8,lVar8,lVar12,lVar7,uVar6);
          *(undefined1 *)((long)puVar5 + 0x4d) = 0;
          *(undefined4 *)(puVar5 + 9) = 1;
          *puVar5 = &PTR_LAB_01396670;
          *(undefined1 *)((long)puVar5 + 0x4c) = 1;
          puVar5[10] = 0;
          break;
        case 0x10:
          lVar8 = local_50;
          lVar12 = local_58;
          if (local_50 != 0) {
            lVar8 = local_50 + -1;
            lVar12 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,4,*param_1 + 8,lVar12,lVar8,lVar7,uVar6);
          *(undefined1 *)((long)puVar5 + 0x4d) = 0;
          *puVar5 = &PTR_LAB_01396670;
          *(undefined4 *)(puVar5 + 9) = 2;
          *(undefined1 *)((long)puVar5 + 0x4c) = 1;
          puVar5[10] = 0;
          break;
        case 0x12:
          FUN_010190dc(&local_20,*(undefined8 *)*param_1);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
          }
          uVar6 = local_30;
          lVar8 = local_38;
          lVar12 = local_70;
          lVar7 = local_78;
          if (local_50 == 0) {
            lVar13 = 0;
            lVar14 = local_58;
          }
          else {
            lVar13 = local_50 + -1;
            lVar14 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,1,*param_1 + 8,lVar14,lVar13,lVar8,uVar6);
          puVar5[9] = lVar7;
          *puVar5 = &PTR_LAB_01396610;
          puVar5[10] = lVar12;
          puVar5[2] = lVar7;
          puVar5[3] = lVar7 + lVar12;
          break;
        case 0x13:
          FUN_010190dc(&local_20,*(undefined8 *)*param_1);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
          }
          __src = local_68;
          __dest = (void *)0x0;
          uVar11 = *(ulong *)((long)local_68 + -0x18);
          __n = uVar11 + 1;
          if (__n != 0) {
            __dest = (void *)FUN_005c90c4(param_1 + 1,__n,1);
            memmove(__dest,__src,__n);
          }
          uVar6 = local_30;
          lVar8 = local_38;
          lVar12 = local_70;
          lVar7 = local_78;
          if (uVar11 < __n) {
            __n = uVar11;
          }
          if (local_50 == 0) {
            lVar13 = 0;
            lVar14 = local_58;
          }
          else {
            lVar13 = local_50 + -1;
            lVar14 = local_58 + 1;
          }
          puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 1,0x58,0x10);
          FUN_01019374(puVar5,2,*param_1 + 8,lVar14,lVar13,lVar8,uVar6);
          puVar5[9] = __dest;
          puVar5[10] = __n;
          *puVar5 = &PTR_LAB_01396630;
          puVar5[2] = lVar7;
          puVar5[3] = lVar7 + lVar12;
        }
      }
joined_r0x010195d4:
      if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar4 = (int *)(local_28 + -8);
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
        }
      }
      if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar4 = (int *)(local_48 + -8);
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
        }
      }
      if ((allocator *)((long)local_68 + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar4 = (int *)((long)local_68 + -8);
        do {
          iVar1 = *piVar4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((long)local_68 + -0x18));
        }
      }
      return puVar5;
    }
    if (local_40 == 0x16) {
      puVar9 = (undefined8 *)*param_1;
      local_20 = "Already encountered a tag for this node!";
LAB_01019d6c:
      local_f = 1;
      local_10 = 3;
      puVar5 = (undefined8 *)0x0;
      FUN_01013774(*puVar9,&local_20);
      goto joined_r0x010195d4;
    }
    FUN_010190dc(&local_20,*(undefined8 *)*param_1);
    local_40 = (int)local_20;
    plVar10 = &local_38;
    lVar7 = CONCAT62(uStack_e,CONCAT11(local_f,local_10));
    this = (string *)&local_28;
    while( true ) {
      *plVar10 = local_18;
      plVar10[1] = lVar7;
      std::string::swap(this,(string *)&local_8);
      if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_88);
      }
      piVar4 = (int *)FUN_01018e54(*(undefined8 *)*param_1);
      local_80 = *piVar4;
      local_78 = *(long *)(piVar4 + 2);
      local_70 = *(long *)(piVar4 + 4);
      std::string::assign((string *)&local_68,(string *)(piVar4 + 6));
      if (local_80 != 0x15) break;
LAB_010196a0:
      if (local_60 == 0x15) {
        puVar9 = (undefined8 *)*param_1;
        local_20 = "Already encountered an anchor for this node!";
        goto LAB_01019d6c;
      }
      FUN_010190dc(&local_20,*(undefined8 *)*param_1);
      local_60 = (int)local_20;
      plVar10 = &local_58;
      lVar7 = CONCAT62(uStack_e,CONCAT11(local_f,local_10));
      this = (string *)&local_48;
    }
  } while( true );
}

