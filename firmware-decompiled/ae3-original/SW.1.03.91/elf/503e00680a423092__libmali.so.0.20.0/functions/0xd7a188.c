// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00d7a188
// address: 0xd7a188
// body: available
// range: 0xd7a188-0xd7d17b inclusive
// range: 0xd7d29c-0xd7ff9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d7adf4) */
/* WARNING: Removing unreachable block (ram,0x00d7ae04) */
/* WARNING: Type propagation algorithm not settling */

long * FUN_00d7a188(long param_1,char *param_2,ulong param_3,uint param_4,undefined8 *param_5,
                   long *param_6,long param_7,long *param_8,ulong param_9)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  int *piVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long *plVar25;
  ulong *puVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined1 uVar29;
  long *plVar30;
  long *plVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined4 local_114;
  void *local_108;
  uint local_100;
  undefined8 *local_f8;
  uint local_f0;
  ulong *local_e8;
  uint local_e0;
  undefined8 *local_d8;
  uint local_d0;
  undefined8 *local_c8;
  uint local_c0;
  undefined8 *local_b8;
  uint local_b0;
  long local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 *local_88;
  uint local_80 [6];
  undefined8 *local_68;
  uint local_60 [6];
  undefined8 local_48;
  uint local_40;
  undefined4 uStack_3c;
  char *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  local_28 = "bifrost.features";
  local_18 = CONCAT22(local_18._2_2_,0x100);
  local_18 = CONCAT31(local_18._1_3_,3);
  lVar15 = FUN_00efdacc(*(undefined8 *)(param_1 + 0x28),(string *)&local_28);
  if ((lVar15 != 0) && (iVar6 = FUN_00ef12d0(), iVar6 != 0)) {
    iVar13 = 0;
    do {
      lVar16 = FUN_00ef12dc(lVar15,iVar13);
      auVar35 = FUN_00ef0c6c(*(undefined8 *)(lVar16 + (ulong)*(uint *)(lVar16 + 8) * -8));
      if ((auVar35._8_8_ == 0x29) &&
         (iVar7 = memcmp(auVar35._0_8_,"FeatureISA_implements_instructions_table2",0x29), iVar7 == 0
         )) {
        uVar29 = 1;
        goto LAB_00d7a264;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != iVar6);
  }
  uVar29 = 0;
LAB_00d7a264:
  local_28 = (char *)(*(long *)(param_1 + 0x28) + 0xa8);
  local_18 = CONCAT22(local_18._2_2_,0x104);
  FUN_0100e744((string *)&local_a8,(string *)&local_28);
  std::string::string((string *)&local_28,(string *)&local_a8);
  local_20 = local_a0;
  local_1c = local_9c;
  local_18 = local_98;
  local_14 = local_94;
  local_10 = local_90;
  local_c = local_8c;
  local_8 = uVar29;
  if (param_7 == 1) {
    if (param_4 == 0x7a) {
      cVar3 = FUN_00d77878(*param_6);
      if (cVar3 != '\0') {
        plVar30 = (long *)FUN_00e956f8(*param_5);
        goto LAB_00d7a3b4;
      }
    }
    else {
      plVar30 = (long *)*param_6;
      bVar1 = *(byte *)(plVar30 + 2);
      if (bVar1 == 9) {
        if ((param_4 - 0x1e & 0xfffffffd) == 0) goto LAB_00d7aa60;
        if ((param_4 == 0xd2 || param_4 == 0x7b) || (param_4 - 5 < 2)) goto LAB_00d7a3b4;
      }
      else if (bVar1 == 0xf) {
        if (((param_4 == 0xd2) || (param_4 == 0x7b)) &&
           (lVar15 = *(long *)((param_9 & 0xfffffffffffffff8) + 0x28), lVar15 != 0)) {
          lVar15 = *(long *)(lVar15 + 0x38);
          if (lVar15 != 0) {
            lVar16 = *plVar30;
            if (*(char *)(lVar16 + 8) == '\x10') {
              lVar16 = **(long **)(lVar16 + 0x10);
            }
            cVar3 = FUN_00ec7e44(lVar15,*(uint *)(lVar16 + 8) >> 8);
            if (cVar3 == '\0') {
              plVar30 = (long *)*param_6;
              goto LAB_00d7a3b4;
            }
          }
          plVar30 = (long *)0x0;
          goto LAB_00d7a3b4;
        }
      }
      else if (bVar1 == 0xe) {
        if (param_4 == 0xc) {
          FUN_007c4d4c(&local_40,plVar30 + 4);
          local_88 = (undefined8 *)((ulong)local_88 & 0xffffffffffffff00);
          uVar18 = FUN_00fcdbe0();
          FUN_00fd6248(&local_48,uVar18,0,&local_88);
          lVar15 = CONCAT44(uStack_3c,local_40);
          lVar16 = FUN_00fcdc28();
          uVar18 = *param_5;
          if (lVar15 == lVar16) {
            FUN_00fd4a20(&local_68,&local_40);
          }
          else {
            FUN_00fd1234();
          }
          plVar30 = (long *)FUN_00e954ac(uVar18,&local_68);
          if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
            operator_delete__(local_68);
          }
          FUN_005deeac(&local_40);
          goto LAB_00d7a3b4;
        }
        if (param_4 == 0x63a) {
          if (*(char *)(param_5 + 1) != '\x03') {
            dVar32 = (double)FUN_00d77ab0(plVar30);
            cVar3 = *(char *)(param_5 + 1);
            if (cVar3 == '\x01') {
              FUN_00e5e228(dVar32,3);
              thunk_FUN_00e63084();
              fVar10 = (float)FUN_00e5deb4();
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x02') {
              fVar10 = (float)FUN_00dba5c8((string *)&local_28,(float)dVar32);
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x03') {
              uVar18 = FUN_00db96f4();
              plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
              goto LAB_00d7a3b4;
            }
          }
        }
        else if (param_4 == 0x63b) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba588((string *)&local_28,(float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (*(char *)(param_5 + 1) == '\x01') {
            FUN_00e5e228(dVar32,3);
            thunk_FUN_00e63084();
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x56b) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar18 = FUN_00e5e228(dVar32,3);
            FUN_00e5e4b0(uVar18,3);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5e3c0((float)dVar32,3);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5e5b0();
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x56a) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5e228(dVar32,3);
            FUN_00e62470();
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e61ea4((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e62090();
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x569) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            FUN_00e5e228(dVar32,3);
            sVar5 = FUN_00e62594();
            plVar30 = (long *)FUN_00e985c8(param_5,(long)sVar5,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            iVar6 = FUN_00e6213c((float)dVar32);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)iVar6,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            iVar6 = FUN_00e622d4(dVar32);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)iVar6,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x560) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            uVar4 = FUN_00e5e868(uVar18,1);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar4,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            uVar8 = FUN_00e5e908((float)dVar32,1);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e9a0(dVar32,1);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x561) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            uVar4 = FUN_00e5e868(uVar18,3);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar4,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            uVar8 = FUN_00e5e908((float)dVar32,3);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e9a0(dVar32,3);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x562) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            uVar4 = FUN_00e5e868(uVar18,2);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar4,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            uVar8 = FUN_00e5e908((float)dVar32,2);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e9a0(dVar32,2);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x563) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            uVar4 = FUN_00e5e868(uVar18,0);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar4,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            uVar8 = FUN_00e5e908((float)dVar32,0);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e9a0(dVar32,0);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x55c) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            sVar5 = FUN_00e5e674(uVar18,1);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)sVar5,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            iVar6 = FUN_00e5e728((float)dVar32,1);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)iVar6,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e7c8(dVar32,1);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x55d) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            sVar5 = FUN_00e5e674(uVar18,3);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)sVar5,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            iVar6 = FUN_00e5e728((float)dVar32,3);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)iVar6,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e7c8(dVar32,3);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x55e) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            sVar5 = FUN_00e5e674(uVar18,2);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)sVar5,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            iVar6 = FUN_00e5e728((float)dVar32,2);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)iVar6,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e7c8(dVar32,2);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x55f) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          cVar3 = FUN_00f04408(param_5,0x10);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e228(dVar32,3);
            sVar5 = FUN_00e5e674(uVar18,0);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)sVar5,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x20);
          if (cVar3 != '\0') {
            iVar6 = FUN_00e5e728((float)dVar32,0);
            plVar30 = (long *)FUN_00e985c8(param_5,(long)iVar6,0);
            goto LAB_00d7a3b4;
          }
          cVar3 = FUN_00f04408(param_5,0x40);
          if (cVar3 != '\0') {
            uVar18 = FUN_00e5e7c8(dVar32,0);
            plVar30 = (long *)FUN_00e985c8(param_5,uVar18,0);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x585) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00db9adc((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x548) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00db9b94((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x587) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00db9cac((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x54a) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00db9d74((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x589) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00db9e84((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x5e6) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00db9f58((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x58b) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba048((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x5ea) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba5b8((string *)&local_28,(float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x54b) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba5a8((string *)&local_28,(float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x58d) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba110((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x63f) {
          if (*(char *)(param_5 + 1) != '\x03') {
            dVar32 = (double)FUN_00d77ab0(plVar30);
            cVar3 = *(char *)(param_5 + 1);
            if (cVar3 == '\x01') {
              FUN_00e5e228(dVar32,3);
              FUN_00dba148();
              fVar10 = (float)FUN_00e5deb4();
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x02') {
              fVar10 = (float)FUN_00dba5d0((string *)&local_28,(float)dVar32);
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x03') {
              uVar18 = FUN_00dba150();
              plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
              goto LAB_00d7a3b4;
            }
          }
        }
        else if (param_4 == 0x640) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba598((string *)&local_28,(float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x58e) {
          dVar32 = (double)FUN_00d77ab0(plVar30);
          if (*(char *)(param_5 + 1) == '\x02') {
            fVar10 = (float)FUN_00dba154((float)dVar32);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else {
          if (param_4 != 0x64d) {
            if (param_4 != 0x539) {
              if (0x539 < param_4) {
                if (param_4 < 0x569) {
                  if ((0x565 < param_4) || (param_4 == 0x564)) {
                    switch(param_4) {
                    case 0x564:
                      local_114 = 1;
                      break;
                    case 0x566:
                      local_114 = 3;
                      break;
                    case 0x567:
                      local_114 = 2;
                      break;
                    case 0x568:
                      local_114 = 0;
                    }
                    dVar32 = (double)FUN_00d77ab0(plVar30);
                    if (*(char *)(*plVar30 + 8) == '\x02') {
                      FUN_00e5df44((float)dVar32,local_114);
                      fVar10 = (float)FUN_00e5deb4();
                      plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                    }
                    else if (*(char *)(param_5 + 1) == '\x02') {
                      fVar10 = (float)FUN_00e5e0a8(dVar32,local_114);
                      plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                    }
                    else {
                      FUN_00e5e228();
                      fVar10 = (float)FUN_00e5deb4();
                      plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                    }
                    goto LAB_00d7a3b4;
                  }
                  if (param_4 == 0x565) {
                    uVar18 = FUN_00d77ab0(plVar30);
                    fVar10 = (float)FUN_00e62da4(uVar18);
                    plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                    goto LAB_00d7a3b4;
                  }
                }
                else if ((0x642 < param_4) && ((param_4 < 0x645 || (param_4 == 0x647))))
                goto LAB_00d7d8f8;
LAB_00d7d990:
                if (2 < (byte)(*(char *)(param_5 + 1) - 1U)) goto LAB_00d7a3b0;
                if (param_4 == 0xbf) {
                  FUN_007c4d4c(&local_40,plVar30 + 4);
                  FUN_00d77c74(&local_48,4);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                if (param_4 == 0x68) {
                  FUN_007c4d4c(&local_40,plVar30 + 4);
                  FUN_00d77c74(&local_48,2);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                if (param_4 == 8) {
                  FUN_007c4d4c(&local_40,plVar30 + 4);
                  FUN_00d77c74(&local_48,1);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                if (param_4 == 0xd5) {
                  FUN_007c4d4c(&local_40,plVar30 + 4);
                  FUN_00d77c74(&local_48,3);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                if (param_4 == 0xbe) {
                  FUN_007c4d4c(&local_40,plVar30 + 4);
                  FUN_00d77c74(&local_48,0);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                if (param_4 == 0x96) {
                  FUN_007c4d4c(&local_40,plVar30 + 4);
                  FUN_00d77c74(&local_48,0);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                cVar3 = FUN_00c3b9c0(plVar30 + 3);
                if (cVar3 == '\0') {
                  cVar3 = FUN_00c3b96c(plVar30 + 3);
                  if (cVar3 == '\0') {
                    dVar32 = (double)FUN_00d77ab0(plVar30);
                    if (param_4 == 0x82) {
                      plVar30 = (long *)FUN_00d77a30(dVar32,log,param_5);
                      goto LAB_00d7a3b4;
                    }
                    if (param_4 < 0x83) {
                      if (param_4 == 0x36) {
                        plVar30 = (long *)FUN_00d77a30(dVar32,exp,param_5);
                        goto LAB_00d7a3b4;
                      }
                      if (param_4 < 0x37) {
                        if (param_4 == 0x1e) {
                          plVar30 = (long *)FUN_00d77a30(dVar32,cos,param_5);
                          goto LAB_00d7a3b4;
                        }
                      }
                      else {
                        if (param_4 == 0x37) {
                          plVar30 = (long *)FUN_00d77a30(dVar32,exp2,param_5);
                          goto LAB_00d7a3b4;
                        }
                        if (param_4 == 0x67) {
                          plVar30 = (long *)FUN_00d77a30(dVar32,fabs,param_5);
                          goto LAB_00d7a3b4;
                        }
                      }
                    }
                    else {
                      if (param_4 == 0x84) {
                        plVar30 = (long *)FUN_00d77a30(dVar32,&LAB_00d777c0,param_5);
                        goto LAB_00d7a3b4;
                      }
                      if (param_4 < 0x84) {
                        plVar30 = (long *)FUN_00d77a30(dVar32,log10,param_5);
                        goto LAB_00d7a3b4;
                      }
                      if (param_4 == 0xc6) {
                        plVar30 = (long *)FUN_00d77a30(dVar32,sin,param_5);
                        goto LAB_00d7a3b4;
                      }
                      if (param_4 == 0xca) {
                        plVar30 = (long *)FUN_00d77a30(dVar32,sqrt,param_5);
                        goto LAB_00d7a3b4;
                      }
                    }
                    if (param_8 != (long *)0x0) {
                      cVar3 = *param_2;
                      if ((cVar3 == '_') && (2 < param_3)) {
                        if (param_2[1] != '_') {
                          plVar30 = (long *)0x0;
                          goto LAB_00d7a3b4;
                        }
                        cVar3 = param_2[2];
                      }
                      switch(cVar3) {
                      case 'a':
                        if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&DAT_011c3968,4);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x1e) & 3) != 0)) {
LAB_00d7e528:
                            plVar30 = (long *)FUN_00d77a30(dVar32,acos,param_5);
                            goto LAB_00d7a3b4;
                          }
                          iVar6 = memcmp(param_2,&LAB_011c3960,4);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x1f) >> 4 & 3) != 0)) {
LAB_00d7e578:
                            plVar30 = (long *)FUN_00d77a30(dVar32,asin,param_5);
                            goto LAB_00d7a3b4;
                          }
                          iVar6 = memcmp(param_2,&LAB_011c3970,4);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x21);
joined_r0x00d7e710:
                            if ((bVar1 & 3) != 0) {
                              plVar30 = (long *)FUN_00d77a30(dVar32,atan,param_5);
                              goto LAB_00d7a3b4;
                            }
                          }
                        }
                        else if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"acosf",5);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x1e) >> 2 & 3) != 0))
                          goto LAB_00d7e528;
                          iVar6 = memcmp(param_2,"asinf",5);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x1f) >> 6 != 0))
                          goto LAB_00d7e578;
                          iVar6 = memcmp(param_2,"atanf",5);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x22);
                            goto joined_r0x00d7e710;
                          }
                        }
                        else if (param_3 == 0xd) {
                          iVar6 = memcmp(param_2,"__acos_finite",0xd);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0xc) >> 4 & 3) != 0))
                          goto LAB_00d7e528;
                          iVar6 = memcmp(param_2,"__asin_finite",0xd);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0xe);
joined_r0x00d7e5e8:
                            if ((bVar1 & 3) != 0) goto LAB_00d7e578;
                          }
                        }
                        else if (param_3 == 0xe) {
                          iVar6 = memcmp(param_2,"__acosf_finite",0xe);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0xc) >> 6 != 0))
                          goto LAB_00d7e528;
                          iVar6 = memcmp(param_2,"__asinf_finite",0xe);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0xe) >> 2;
                            goto joined_r0x00d7e5e8;
                          }
                        }
                        break;
                      default:
                        plVar30 = (long *)0x0;
                        goto LAB_00d7a3b4;
                      case 'c':
                        if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&LAB_0128ca78,4);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x26) >> 6 != 0)) {
LAB_00d7e2c4:
                            plVar30 = (long *)FUN_00d77a30(dVar32,ceil,param_5);
                            goto LAB_00d7a3b4;
                          }
                          iVar6 = memcmp(param_2,&DAT_011d20a8,4);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x29) >> 4 & 3) != 0)) {
LAB_00d7e27c:
                            plVar30 = (long *)FUN_00d77a30(dVar32,cos,param_5);
                            goto LAB_00d7a3b4;
                          }
                          iVar6 = memcmp(param_2,&DAT_011c3748,4);
                          if ((iVar6 != 0) || ((int)(uint)*(byte *)(*param_8 + 0x29) >> 6 == 0))
                          break;
LAB_00d7e1d4:
                          plVar30 = (long *)FUN_00d77a30(dVar32,cosh,param_5);
                          goto LAB_00d7a3b4;
                        }
                        if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"ceilf",5);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x27) & 3) != 0))
                          goto LAB_00d7e2c4;
                          iVar6 = memcmp(param_2,"coshf",5);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x2a);
                            goto joined_r0x00d7e248;
                          }
                        }
                        else if (param_3 == 3) {
                          iVar6 = memcmp(param_2,"cos",3);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x29) >> 2 & 3) != 0))
                          goto LAB_00d7e27c;
                        }
                        else if (param_3 == 0xd) {
                          iVar6 = memcmp(param_2,"__cosh_finite",0xd);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x10) >> 2;
                            goto joined_r0x00d7e248;
                          }
                        }
                        else if ((param_3 == 0xe) &&
                                (iVar6 = memcmp(param_2,"__coshf_finite",0xe), iVar6 == 0)) {
                          bVar1 = *(byte *)(*param_8 + 0x10) >> 4;
joined_r0x00d7e248:
                          if ((bVar1 & 3) != 0) goto LAB_00d7e1d4;
                        }
                        break;
                      case 'e':
                        if (param_3 == 3) {
                          iVar6 = memcmp(param_2,"exp",3);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x2d);
joined_r0x00d7e4c4:
                            if ((bVar1 & 3) != 0) {
LAB_00d7e3c4:
                              plVar30 = (long *)FUN_00d77a30(dVar32,exp,param_5);
                              goto LAB_00d7a3b4;
                            }
                          }
                        }
                        else if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&DAT_0129d900,4);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x2e) >> 6 != 0))
                          goto LAB_00d7e3c4;
                          iVar6 = memcmp(param_2,"exp2",4);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x2e);
joined_r0x00d7e438:
                            if ((bVar1 & 3) != 0) {
                              plVar30 = (long *)FUN_00226de4(0x4000000000000000,dVar32,pow,param_5);
                              goto LAB_00d7a3b4;
                            }
                          }
                        }
                        else if (param_3 == 0xc) {
                          iVar6 = memcmp(param_2,"__exp_finite",0xc);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x14);
                            goto joined_r0x00d7e4c4;
                          }
                        }
                        else if (param_3 == 0xd) {
                          iVar6 = memcmp(param_2,"__expf_finite",0xd);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x14) >> 2 & 3) != 0))
                          goto LAB_00d7e3c4;
                          iVar6 = memcmp(param_2,"__exp2_finite",0xd);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x13);
                            goto joined_r0x00d7e438;
                          }
                        }
                        else if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"exp2f",5);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x2e);
joined_r0x00d7e438:
                            bVar1 = bVar1 >> 2;
                            goto joined_r0x00d7e438;
                          }
                        }
                        else if ((param_3 == 0xe) &&
                                (iVar6 = memcmp(param_2,"__exp2f_finite",0xe), iVar6 == 0)) {
                          bVar1 = *(byte *)(*param_8 + 0x13) >> 4;
                          goto joined_r0x00d7e438;
                        }
                        break;
                      case 'f':
                        if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&DAT_011d2060,4);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x30) & 3) != 0)) {
LAB_00d7e898:
                            plVar30 = (long *)FUN_00d77a30(dVar32,fabs,param_5);
                            goto LAB_00d7a3b4;
                          }
                        }
                        else if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"fabsf",5);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x30) >> 2 & 3) != 0))
                          goto LAB_00d7e898;
                          iVar6 = memcmp(param_2,"floor",5);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x34) >> 6 != 0))
                          goto LAB_00d7e818;
                        }
                        else if ((param_3 == 6) &&
                                ((iVar6 = memcmp(param_2,"floorf",6), iVar6 == 0 &&
                                 ((*(byte *)(*param_8 + 0x35) & 3) != 0)))) {
LAB_00d7e818:
                          plVar30 = (long *)FUN_00d77a30(dVar32,floor,param_5);
                          goto LAB_00d7a3b4;
                        }
                        break;
                      case 'l':
                        if (param_3 == 3) {
                          iVar6 = memcmp(param_2,"log",3);
                          if ((iVar6 == 0) && (0.0 < dVar32)) {
                            bVar1 = *(byte *)(*param_8 + 0x45) >> 2;
joined_r0x00d7ea3c:
                            if ((bVar1 & 3) != 0) {
LAB_00d7e9b8:
                              plVar30 = (long *)FUN_00d77a30(dVar32,log,param_5);
                              goto LAB_00d7a3b4;
                            }
                          }
                        }
                        else if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&DAT_0129d840,4);
                          if ((iVar6 == 0) && (0.0 < dVar32)) {
                            bVar1 = *(byte *)(*param_8 + 0x48) >> 4;
                            goto joined_r0x00d7ea3c;
                          }
                        }
                        else if (param_3 == 0xc) {
                          iVar6 = memcmp(param_2,"__log_finite",0xc);
                          if (((iVar6 == 0) && (0.0 < dVar32)) &&
                             ((int)(uint)*(byte *)(*param_8 + 0x16) >> 6 != 0)) goto LAB_00d7e9b8;
                        }
                        else if (param_3 == 0xd) {
                          iVar6 = memcmp(param_2,"__logf_finite",0xd);
                          if ((iVar6 == 0) && (0.0 < dVar32)) {
                            bVar1 = *(byte *)(*param_8 + 0x17);
                            goto joined_r0x00d7ea3c;
                          }
                        }
                        else if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"log10",5);
                          if ((iVar6 == 0) && (0.0 < dVar32)) {
                            bVar1 = *(byte *)(*param_8 + 0x45);
joined_r0x00d7e97c:
                            bVar1 = bVar1 >> 4;
joined_r0x00d7e864:
                            if ((bVar1 & 3) != 0) {
LAB_00d7e7ac:
                              plVar30 = (long *)FUN_00d77a30(dVar32,log10,param_5);
                              goto LAB_00d7a3b4;
                            }
                          }
                        }
                        else if (param_3 == 6) {
                          iVar6 = memcmp(param_2,"log10f",6);
                          if (((iVar6 == 0) && (0.0 < dVar32)) &&
                             ((int)(uint)*(byte *)(*param_8 + 0x45) >> 6 != 0)) goto LAB_00d7e7ac;
                        }
                        else if (param_3 == 0xe) {
                          iVar6 = memcmp(param_2,"__log10_finite",0xe);
                          if ((iVar6 == 0) && (0.0 < dVar32)) {
                            bVar1 = *(byte *)(*param_8 + 0x15) >> 2;
                            goto joined_r0x00d7e864;
                          }
                        }
                        else if (((param_3 == 0xf) &&
                                 (iVar6 = memcmp(param_2,"__log10f_finite",0xf), iVar6 == 0)) &&
                                (0.0 < dVar32)) {
                          bVar1 = *(byte *)(*param_8 + 0x15);
                          goto joined_r0x00d7e97c;
                        }
                        break;
                      case 'r':
                        if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"round",5);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x56) >> 4 & 3) != 0))
                          goto LAB_00d7dcdc;
                        }
                        else if ((param_3 == 6) &&
                                ((iVar6 = memcmp(param_2,"roundf",6), iVar6 == 0 &&
                                 ((int)(uint)*(byte *)(*param_8 + 0x56) >> 6 != 0)))) {
LAB_00d7dcdc:
                          plVar30 = (long *)FUN_00d77a30(dVar32,round,param_5);
                          goto LAB_00d7a3b4;
                        }
                        break;
                      case 's':
                        if (param_3 == 3) {
                          iVar6 = memcmp(param_2,"sin",3);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x58) >> 2 & 3) != 0)) {
LAB_00d7dd54:
                            plVar30 = (long *)FUN_00d77a30(dVar32,sin,param_5);
                            goto LAB_00d7a3b4;
                          }
                        }
                        else if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&DAT_011d2098,4);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x58) >> 4 & 3) != 0))
                          goto LAB_00d7dd54;
                          iVar6 = memcmp(param_2,&DAT_011c3740,4);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x58) >> 6 != 0))
                          goto LAB_00d7dc7c;
                          iVar6 = memcmp(param_2,"sqrt",4);
                          if ((iVar6 == 0) &&
                             ((0.0 <= dVar32 && ((*(byte *)(*param_8 + 0x5a) >> 4 & 3) != 0))))
                          goto LAB_00d7de00;
                        }
                        else if (param_3 == 5) {
                          iVar6 = memcmp(param_2,"sinhf",5);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x59) & 3) != 0))
                          goto LAB_00d7dc7c;
                          iVar6 = memcmp(param_2,"sqrtf",5);
                          if ((iVar6 == 0) &&
                             ((0.0 <= dVar32 && ((int)(uint)*(byte *)(*param_8 + 0x5a) >> 6 != 0))))
                          {
LAB_00d7de00:
                            plVar30 = (long *)FUN_00d77a30(dVar32,sqrt,param_5);
                            goto LAB_00d7a3b4;
                          }
                        }
                        else if (param_3 == 0xd) {
                          iVar6 = memcmp(param_2,"__sinh_finite",0xd);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x19) >> 6 != 0))
                          goto LAB_00d7dc7c;
                        }
                        else if ((param_3 == 0xe) &&
                                ((iVar6 = memcmp(param_2,"__sinhf_finite",0xe), iVar6 == 0 &&
                                 ((*(byte *)(*param_8 + 0x1a) & 3) != 0)))) {
LAB_00d7dc7c:
                          plVar30 = (long *)FUN_00d77a30(dVar32,sinh,param_5);
                          goto LAB_00d7a3b4;
                        }
                        break;
                      case 't':
                        if (param_3 == 3) {
                          iVar6 = memcmp(param_2,&DAT_011c3958,3);
                          if ((iVar6 == 0) && ((*(byte *)(*param_8 + 100) >> 4 & 3) != 0)) {
LAB_00d7eaa8:
                            plVar30 = (long *)FUN_00d77a30(dVar32,tan,param_5);
                            goto LAB_00d7a3b4;
                          }
                        }
                        else if (param_3 == 4) {
                          iVar6 = memcmp(param_2,&DAT_012a9560,4);
                          if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 100) >> 6 != 0))
                          goto LAB_00d7eaa8;
                          iVar6 = memcmp(param_2,&DAT_011c3750,4);
                          if (iVar6 == 0) {
                            bVar1 = *(byte *)(*param_8 + 0x65);
                            goto joined_r0x00d7eb1c;
                          }
                        }
                        else if ((param_3 == 5) && (iVar6 = memcmp(param_2,"tanhf",5), iVar6 == 0))
                        {
                          bVar1 = *(byte *)(*param_8 + 0x65) >> 2;
joined_r0x00d7eb1c:
                          if ((bVar1 & 3) != 0) {
                            plVar30 = (long *)FUN_00d77a30(dVar32,tanh,param_5);
                            goto LAB_00d7a3b4;
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_00d7a3b0;
              }
              if (param_4 != 0x524) {
                if (param_4 < 0x525) {
                  if ((param_4 != 0x51e) && (param_4 != 0x522)) goto LAB_00d7d990;
                }
                else {
                  if (param_4 == 0x52f) {
                    dVar32 = (double)FUN_00d77ab0(plVar30);
                    fVar10 = (float)FUN_00dba290((float)dVar32);
                    plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                    goto LAB_00d7a3b4;
                  }
                  if ((param_4 < 0x52f) || (1 < param_4 - 0x535)) goto LAB_00d7d990;
                }
              }
            }
LAB_00d7d8f8:
            dVar32 = (double)FUN_00d77ab0(plVar30);
            fVar10 = (float)dVar32;
            if (param_4 < 0x537) {
              if (param_4 < 0x535) {
                if (param_4 == 0x522) {
                  fVar10 = (float)FUN_00db97e8();
                }
                else if (param_4 == 0x524) {
                  fVar10 = (float)FUN_00db98b8();
                }
                else {
                  if (param_4 != 0x51e) goto LAB_00d7d930;
                  fVar10 = (float)FUN_00db96f8();
                }
              }
              else {
                fVar10 = (float)FUN_00db98c8(fVar10,param_4 == 0x536);
              }
            }
            else if (param_4 == 0x539) {
              fVar10 = (float)FUN_00db9acc(fVar10);
            }
            else if (param_4 == 0x647) {
              fVar10 = (float)FUN_00db9ad4();
            }
            else {
LAB_00d7d930:
              fVar10 = (float)FUN_00db99c4(fVar10,param_4 == 0x644);
            }
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (*(char *)(param_5 + 1) != '\x03') {
            dVar32 = (double)FUN_00d77ab0(plVar30);
            cVar3 = *(char *)(param_5 + 1);
            if (cVar3 == '\x01') {
              FUN_00e5e228(dVar32,3);
              FUN_00dba194();
              fVar10 = (float)FUN_00e5deb4();
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x02') {
              fVar10 = (float)FUN_00dba1e8((float)dVar32);
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x03') {
              uVar18 = FUN_00dba27c();
              plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
              goto LAB_00d7a3b4;
            }
          }
        }
      }
      else if (bVar1 == 0xd) {
        if (param_4 == 0x648) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ec2c(lVar15);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5ecf4(lVar15,1);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5edb0(lVar15,1);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x64a) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ec2c(lVar15,3);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5ecf4(lVar15,3);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5edb0();
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x64b) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ec2c(lVar15,2);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5ecf4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5edb0(lVar15,2);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x64c) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ec2c(lVar15,0);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5ecf4(lVar15,0);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5edb0(lVar15,0);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x65a) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ea38(lVar15);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5eacc(lVar15,1);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5eb70(lVar15,1);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x65c) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ea38(lVar15,3);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5eacc(lVar15,3);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5eb70();
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x65d) {
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ea38(lVar15,2);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5eacc();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5eb70(lVar15,2);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else {
          if (param_4 != 0x65e) {
            if (param_4 == 0x649) {
              if (*(uint *)(plVar30 + 4) < 0x41) {
                uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
                lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
              }
              else {
                lVar15 = *(long *)plVar30[3];
              }
              uVar18 = FUN_00e62ac0(lVar15);
              plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            }
            else if (param_4 == 0x65b) {
              puVar23 = (undefined8 *)plVar30[3];
              if (0x40 < *(uint *)(plVar30 + 4)) {
                puVar23 = (undefined8 *)*puVar23;
              }
              uVar18 = FUN_00e62c80(puVar23);
              plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            }
            else if (param_4 == 0x51b) {
              if (*(uint *)(plVar30 + 4) < 0x41) {
                uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
                uVar24 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
              }
              else {
                uVar24 = *(ulong *)plVar30[3];
              }
              plVar30 = (long *)FUN_00e985c8(param_5,(uVar24 ^ (long)uVar24 >> 0x3f) -
                                                     ((long)uVar24 >> 0x3f),0);
            }
            else if (param_4 == 0x533) {
              uVar12 = *(uint *)(plVar30 + 4);
              if (uVar12 < 0x41) {
                bVar2 = plVar30[3] == 0;
              }
              else {
                uVar14 = FUN_00fd9f6c(plVar30 + 3);
                bVar2 = uVar12 == uVar14;
              }
              if (bVar2) {
                FUN_007c3ee8(&local_48,uVar12,0xffffffffffffffff,1);
                plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
                if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                  operator_delete__(local_48);
                }
              }
              else {
                uVar8 = FUN_007c48c8(plVar30 + 3);
                plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
              }
            }
            else if (param_4 == 6) {
              uVar18 = *param_5;
              FUN_00fe1740(&local_48,plVar30 + 3);
              plVar30 = (long *)FUN_00e954ac(uVar18,&local_48);
              if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                operator_delete__(local_48);
              }
            }
            else {
              if (param_4 < 7) {
                if (param_4 == 5) {
                  uVar18 = *param_5;
                  FUN_00fe09f8(&local_48,plVar30 + 3);
                  plVar30 = (long *)FUN_00e954ac(uVar18,&local_48);
                  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                    operator_delete__(local_48);
                  }
                  goto LAB_00d7a3b4;
                }
              }
              else {
                if (param_4 == 0xb) {
                  lVar15 = FUN_00fcdbe0();
                  lVar16 = FUN_00fcdc28();
                  if (lVar16 == lVar15) {
                    FUN_00fd3310(&local_40,lVar16,plVar30 + 3);
                  }
                  else {
                    thunk_FUN_00fd1ba4(&local_40,lVar15);
                  }
                  local_68 = (undefined8 *)((ulong)local_68 & 0xffffffffffffff00);
                  uVar18 = FUN_00d77cb4(param_5);
                  FUN_00fd6248(&local_48,uVar18,0,&local_68);
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                  FUN_005deeac(&local_40);
                  goto LAB_00d7a3b4;
                }
                if (param_4 == 0x20) {
                  if (*(uint *)(plVar30 + 4) < 0x41) {
                    uVar8 = __popcountdi2(plVar30[3]);
                  }
                  else {
                    uVar8 = FUN_00fda1f4(plVar30 + 3);
                  }
                  plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
                  goto LAB_00d7a3b4;
                }
              }
              plVar30 = (long *)0x0;
            }
            goto LAB_00d7a3b4;
          }
          if (*(uint *)(plVar30 + 4) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(plVar30 + 4));
            lVar15 = (plVar30[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = *(long *)plVar30[3];
          }
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            FUN_00e5ea38(lVar15,0);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e5eacc(lVar15,0);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5eb70(lVar15,0);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
      }
      else if ((bVar1 & 0xfb) == 8) {
        switch(param_4) {
        case 0x1aac:
        case 0x1aad:
        case 0x1ad1:
        case 0x1ad2:
          lVar15 = FUN_00e98888(plVar30,0);
          if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
            plVar30 = (long *)FUN_00d777c4(lVar15 + 0x18,0,param_5,1);
            goto LAB_00d7a3b4;
          }
          break;
        default:
          plVar30 = (long *)0x0;
          goto LAB_00d7a3b4;
        case 0x1ab0:
        case 0x1ab1:
        case 0x1ad6:
        case 0x1ad7:
          lVar15 = FUN_00e98888(plVar30,0);
          if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
            plVar30 = (long *)FUN_00d777c4(lVar15 + 0x18,1,param_5);
            goto LAB_00d7a3b4;
          }
        }
      }
    }
    goto LAB_00d7a3b0;
  }
  if (param_7 == 2) {
    plVar30 = (long *)*param_6;
    bVar1 = *(byte *)(plVar30 + 2);
    if (bVar1 == 0xe) {
      if ((byte)(*(char *)(param_5 + 1) - 1U) < 3) {
        dVar32 = (double)FUN_00d77ab0(plVar30);
        plVar31 = (long *)param_6[1];
        if ((char)plVar31[2] == '\x0e') {
          if (*plVar31 == *plVar30) {
            dVar33 = (double)FUN_00d77ab0(plVar31);
            if (param_4 == 0x556) {
              cVar3 = *(char *)(param_5 + 1);
              if (cVar3 == '\x01') {
                uVar8 = FUN_00e5e228(dVar32,3);
                uVar9 = FUN_00e5e228(dVar33,3);
                FUN_00e61440(uVar8,uVar9);
                fVar10 = (float)FUN_00e5deb4();
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x02') {
                fVar10 = (float)FUN_00e61550((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x03') {
                uVar18 = FUN_00e6164c(dVar32,dVar33);
                plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
                goto LAB_00d7a3b4;
              }
            }
            else if (param_4 == 0x557) {
              cVar3 = *(char *)(param_5 + 1);
              if (cVar3 == '\x01') {
                uVar8 = FUN_00e5e228(dVar32,3);
                uVar9 = FUN_00e5e228(dVar33,3);
                FUN_00e6113c(uVar8,uVar9);
                fVar10 = (float)FUN_00e5deb4();
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x02') {
                fVar10 = (float)FUN_00e61244((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x03') {
                uVar18 = FUN_00e61338(dVar32,dVar33);
                plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
                goto LAB_00d7a3b4;
              }
            }
            else if (param_4 == 0x558) {
              cVar3 = *(char *)(param_5 + 1);
              if (cVar3 == '\x01') {
                uVar8 = FUN_00e5e228(dVar32,3);
                uVar9 = FUN_00e5e228(dVar33,3);
                FUN_00e613b0(uVar8,uVar9);
                fVar10 = (float)FUN_00e5deb4();
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x02') {
                fVar10 = (float)FUN_00e614d0((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x03') {
                uVar18 = FUN_00e615d0(dVar32,dVar33);
                plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
                goto LAB_00d7a3b4;
              }
            }
            else if (param_4 == 0x559) {
              cVar3 = *(char *)(param_5 + 1);
              if (cVar3 == '\x01') {
                uVar8 = FUN_00e5e228(dVar32,3);
                uVar9 = FUN_00e5e228(dVar33,3);
                FUN_00e610b0(uVar8,uVar9);
                fVar10 = (float)FUN_00e5deb4();
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x02') {
                fVar10 = (float)FUN_00e611c8((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x03') {
                uVar18 = FUN_00e612c0(dVar32,dVar33);
                plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
                goto LAB_00d7a3b4;
              }
            }
            else {
              if (param_4 == 0x55a) {
                plVar25 = plVar30 + 3;
                plVar31 = plVar31 + 3;
                cVar3 = FUN_00869a58(plVar25);
                if ((cVar3 == '\0') && (cVar3 = FUN_00869a58(plVar31), cVar3 == '\0')) {
                  cVar3 = FUN_00c3b9c0(plVar25);
                  if ((cVar3 == '\0') || (cVar3 = FUN_00c3b9c0(plVar31), cVar3 == '\0')) {
                    FUN_007c4d4c(&local_40,plVar30 + 4);
                    FUN_00c213b0(&local_48,plVar31,0);
                    fVar10 = (float)FUN_00620f80(&local_48);
                    FUN_005deeac(&local_40);
                  }
                  else {
                    fVar10 = (float)FUN_00620f80(plVar31);
                  }
                }
                else {
                  uVar18 = FUN_00fcdbec();
                  uVar8 = FUN_00869aac(plVar25);
                  local_48 = (undefined8 *)((ulong)local_48._4_4_ << 0x20);
                  FUN_00d7a128(local_80,uVar18,&local_48);
                  FUN_00d77bb4(&local_88,uVar8);
                  uVar8 = FUN_00869aac(plVar31);
                  local_48 = (undefined8 *)((ulong)local_48 & 0xffffffff00000000);
                  FUN_00d7a128(local_60,uVar18,&local_48);
                  FUN_00d77bb4(&local_68,uVar8);
                  FUN_007c4d4c(&local_40,local_80);
                  FUN_00c213b0(&local_48,&local_68,0);
                  fVar10 = (float)FUN_00620f80(&local_48);
                  FUN_005deeac(&local_40);
                  FUN_005deeac(local_60);
                  FUN_005deeac(local_80);
                }
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x525) {
                fVar10 = (float)FUN_00db98c0((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x5f0) {
                fVar10 = (float)FUN_00dba280((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x5f1) {
                fVar10 = (float)FUN_00dba288((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x534) {
                fVar10 = (float)FUN_00dba3d0((float)dVar32,(float)dVar33);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0xb7) {
                plVar30 = (long *)FUN_00226de4(dVar32,dVar33,pow,param_5);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0xd) {
                FUN_007c4d4c(&local_40,plVar30 + 4);
                FUN_00620ed8(&local_48,plVar31 + 3);
                plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                FUN_005deeac(&local_40);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x95) {
                uVar18 = *param_5;
                FUN_00865f34(&local_48,plVar30 + 3,plVar31 + 3);
                plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
                FUN_005deeac(&local_40);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x8d) {
                uVar18 = *param_5;
                FUN_00865df0(&local_48,plVar30 + 3,plVar31 + 3);
                plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
                FUN_005deeac(&local_40);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x94) {
                uVar18 = *param_5;
                FUN_00866da0(&local_48,plVar30 + 3,plVar31 + 3);
                plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
                FUN_005deeac(&local_40);
                goto LAB_00d7a3b4;
              }
              if (param_4 == 0x8c) {
                uVar18 = *param_5;
                FUN_00866fe4(&local_48,plVar30 + 3,plVar31 + 3);
                plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
                FUN_005deeac(&local_40);
                goto LAB_00d7a3b4;
              }
              if (param_8 != (long *)0x0) {
                if (param_3 == 3) {
                  iVar6 = memcmp(param_2,"pow",3);
                  if (iVar6 == 0) {
                    bVar1 = *(byte *)(*param_8 + 0x50);
joined_r0x00d7cd34:
                    if ((bVar1 >> 4 & 3) != 0) {
LAB_00d7cd38:
                      plVar30 = (long *)FUN_00226de4(dVar32,dVar33,pow,param_5);
                      goto LAB_00d7a3b4;
                    }
                  }
                }
                else if (param_3 == 4) {
                  iVar6 = memcmp(param_2,&DAT_011d20c8,4);
                  if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x50) >> 6 != 0))
                  goto LAB_00d7cd38;
                  iVar6 = memcmp(param_2,&DAT_0129d7c8,4);
                  if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x37) >> 6 != 0)) {
LAB_00d7f800:
                    plVar30 = (long *)FUN_00226de4(dVar32,dVar33,fmod,param_5);
                    goto LAB_00d7a3b4;
                  }
                }
                else if (param_3 == 0xc) {
                  iVar6 = memcmp(param_2,"__pow_finite",0xc);
                  if (iVar6 == 0) {
                    bVar1 = *(byte *)(*param_8 + 0x18);
                    goto joined_r0x00d7cd34;
                  }
                }
                else if (param_3 == 0xd) {
                  iVar6 = memcmp(param_2,"__powf_finite",0xd);
                  if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0x18) >> 6 != 0))
                  goto LAB_00d7cd38;
                }
                else if (param_3 == 5) {
                  iVar6 = memcmp(param_2,"fmodf",5);
                  if ((iVar6 == 0) && ((*(byte *)(*param_8 + 0x38) & 3) != 0)) goto LAB_00d7f800;
                  iVar6 = memcmp(param_2,"atan2",5);
                  if (iVar6 == 0) {
                    bVar1 = *(byte *)(*param_8 + 0x21) >> 2;
                    goto joined_r0x00d7f53c;
                  }
                }
                else if (param_3 == 6) {
                  iVar6 = memcmp(param_2,"atan2f",6);
                  if (iVar6 == 0) {
                    bVar1 = *(byte *)(*param_8 + 0x21) >> 4;
joined_r0x00d7f53c:
                    if ((bVar1 & 3) != 0) {
LAB_00d7ad88:
                      plVar30 = (long *)FUN_00226de4(dVar32,dVar33,atan2,param_5);
                      goto LAB_00d7a3b4;
                    }
                  }
                }
                else if (param_3 == 0xe) {
                  iVar6 = memcmp(param_2,"__atan2_finite",0xe);
                  if ((iVar6 == 0) && ((int)(uint)*(byte *)(*param_8 + 0xe) >> 6 != 0))
                  goto LAB_00d7ad88;
                }
                else if (param_3 == 0xf) {
                  iVar6 = memcmp(param_2,"__atan2f_finite",0xf);
                  if (iVar6 == 0) {
                    bVar1 = *(byte *)(*param_8 + 0xf);
                    goto joined_r0x00d7f53c;
                  }
                }
              }
            }
          }
        }
        else if (((char)plVar31[2] == '\r') && (param_4 == 0xb8)) {
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar18 = *param_5;
            if (*(uint *)(plVar31 + 4) < 0x41) {
              iVar6 = (int)plVar31[3];
            }
            else {
              iVar6 = (int)*(undefined8 *)plVar31[3];
            }
            dVar32 = pow((double)(float)dVar32,(double)iVar6);
            FUN_00d77c34((float)dVar32,&local_48);
            plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
            FUN_005deeac(&local_40);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            uVar18 = *param_5;
            if (*(uint *)(plVar31 + 4) < 0x41) {
              iVar6 = (int)plVar31[3];
            }
            else {
              iVar6 = (int)*(undefined8 *)plVar31[3];
            }
            dVar32 = pow((double)(float)dVar32,(double)iVar6);
            FUN_00d77c34((float)dVar32,&local_48);
            plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
            FUN_005deeac(&local_40);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = *param_5;
            if (*(uint *)(plVar31 + 4) < 0x41) {
              iVar6 = (int)plVar31[3];
            }
            else {
              iVar6 = (int)*(undefined8 *)plVar31[3];
            }
            pow(dVar32,(double)iVar6);
            FUN_00d77bf4(&local_48);
            plVar30 = (long *)FUN_00e95ba0(uVar18,&local_48);
            FUN_005deeac(&local_40);
            goto LAB_00d7a3b4;
          }
        }
      }
    }
    else {
      if ((*(char *)(*plVar30 + 8) == '\v') &&
         (plVar31 = (long *)param_6[1], *(char *)(*plVar31 + 8) == '\v')) {
        puVar26 = (ulong *)(plVar30 + 3);
        if (bVar1 != 0xd) {
          if (bVar1 != 9) goto LAB_00d7a3b0;
          puVar26 = (ulong *)0x0;
        }
        cVar3 = (char)plVar31[2];
        if (cVar3 == '\r') {
          plVar25 = plVar31 + 3;
          if (param_4 != 0xcc) {
            if (0xcc < param_4) {
              if (param_4 != 0xd9) {
                if (param_4 < 0xda) {
                  if (param_4 != 0xcd) {
                    if (param_4 != 0xd8) goto LAB_00d7c544;
                    goto LAB_00d7f6a4;
                  }
                }
                else {
                  if (param_4 == 0xdb) goto LAB_00d7fe3c;
                  if (param_4 < 0xdb) goto LAB_00d7d174;
                  if (param_4 != 0xdc) goto LAB_00d7c544;
                }
              }
LAB_00d7d12c:
              if ((puVar26 != (ulong *)0x0) && (plVar25 != (long *)0x0)) {
LAB_00d7d134:
                local_68 = (undefined8 *)0x0;
                local_60[0] = 1;
                    /* WARNING: Could not recover jumptable at 0x00d7d160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                plVar30 = (long *)(*(code *)((long)(char)(&DAT_012aae0c)[param_4 - 0xc1] * 4 +
                                            0xd7d164))();
                return plVar30;
              }
              plVar30 = (long *)FUN_00e939c8(param_5);
              goto LAB_00d7a3b4;
            }
            if (param_4 == 0xc0) {
LAB_00d7f6a4:
              if ((puVar26 != (ulong *)0x0) && (plVar25 != (long *)0x0)) {
                if (param_4 == 0xd8) {
                  FUN_00fdce08(&local_48,puVar26);
                  plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
                  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                    operator_delete__(local_48);
                  }
                }
                else {
                  FUN_00fdcc84();
                  plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
                  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                    operator_delete__(local_48);
                  }
                }
                goto LAB_00d7a3b4;
              }
              goto LAB_00d7eeec;
            }
            if (param_4 < 0xc1) {
              if ((param_4 == 0x1f) || (param_4 == 0x21)) {
LAB_00d7b7d4:
                uVar12 = *(uint *)(plVar25 + 1);
                if (uVar12 < 0x41) {
                  bVar2 = *plVar25 == 1;
                }
                else {
                  iVar6 = FUN_00fd9f6c(plVar25);
                  bVar2 = iVar6 == uVar12 - 1;
                }
                if (!bVar2) {
                  if (puVar26 == (ulong *)0x0) goto LAB_00d7aa60;
LAB_00d7b818:
                  if (param_4 == 0x21) {
                    uVar12 = (uint)puVar26[1];
                    if (uVar12 < 0x41) {
                      uVar24 = *puVar26;
                      uVar14 = 0x40;
                      if (uVar24 != 0) {
                        uVar24 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                                 (uVar24 & 0x5555555555555555) << 1;
                        uVar24 = (uVar24 & 0xcccccccccccccccc) >> 2 |
                                 (uVar24 & 0x3333333333333333) << 2;
                        uVar24 = (uVar24 & 0xf0f0f0f0f0f0f0f0) >> 4 |
                                 (uVar24 & 0xf0f0f0f0f0f0f0f) << 4;
                        uVar24 = (uVar24 & 0xff00ff00ff00ff00) >> 8 |
                                 (uVar24 & 0xff00ff00ff00ff) << 8;
                        uVar24 = (uVar24 & 0xffff0000ffff0000) >> 0x10 |
                                 (uVar24 & 0xffff0000ffff) << 0x10;
                        uVar14 = (uint)LZCOUNT(uVar24 >> 0x20 | uVar24 << 0x20);
                      }
                      if (uVar14 <= uVar12) {
                        uVar12 = uVar14;
                      }
                    }
                    else {
                      uVar12 = FUN_00fda110(puVar26);
                    }
                    plVar30 = (long *)FUN_00e985c8(param_5,uVar12,0);
                  }
                  else {
                    uVar8 = FUN_007c48c8(puVar26);
                    plVar30 = (long *)FUN_00e985c8(param_5,uVar8,0);
                  }
                  goto LAB_00d7a3b4;
                }
                if (puVar26 != (ulong *)0x0) {
                  uVar24 = puVar26[1];
                  if ((uint)uVar24 < 0x41) {
                    bVar2 = *puVar26 == 0;
                  }
                  else {
                    uVar12 = FUN_00fd9f6c(puVar26);
                    bVar2 = (uint)uVar24 == uVar12;
                  }
                  if (!bVar2) goto LAB_00d7b818;
                }
                goto LAB_00d7c94c;
              }
            }
            else {
              if (param_4 == 0xc1) goto LAB_00d7d12c;
              if (param_4 == 200) {
LAB_00d7d174:
                if (puVar26 != (ulong *)0x0) goto LAB_00d7d134;
                goto LAB_00d7aa60;
              }
            }
LAB_00d7c544:
            if ((bVar1 != 0xd) || (cVar3 != '\r')) goto LAB_00d7c54c;
            if (param_4 < 0x584) {
              if (0x581 < param_4) {
LAB_00d7eefc:
                local_c0 = *(uint *)(plVar30 + 4);
                if (local_c0 < 0x41) {
                  local_c8 = (undefined8 *)plVar30[3];
                }
                else {
                  FUN_00fd8bd8(&local_c8);
                }
                local_b0 = *(uint *)(plVar31 + 4);
                if (local_b0 < 0x41) {
                  local_b8 = (undefined8 *)plVar31[3];
                }
                else {
                  FUN_00fd8bd8(&local_b8);
                }
                if (param_4 != 0x582 && param_4 != 0x63c) {
                  FUN_00fda5a0(&local_48,&local_c8,local_c0 + 1);
                  if ((0x40 < local_c0) && (local_c8 != (undefined8 *)0x0)) {
                    operator_delete__(local_c8);
                  }
                  local_c8 = local_48;
                  local_c0 = local_40;
                  FUN_00fda5a0(&local_48,&local_b8,local_b0 + 1);
                }
                else {
                  FUN_00fda408();
                  if ((0x40 < local_c0) && (local_c8 != (undefined8 *)0x0)) {
                    operator_delete__(local_c8);
                  }
                  local_c8 = local_48;
                  local_c0 = local_40;
                  FUN_00fda408(&local_48,&local_b8,local_b0 + 1);
                }
                if ((0x40 < local_b0) && (local_b8 != (undefined8 *)0x0)) {
                  operator_delete__(local_b8);
                }
                local_b0 = local_40;
                local_b8 = local_48;
                local_40 = local_c0;
                if (local_c0 < 0x41) {
                  local_48 = local_c8;
                }
                else {
                  FUN_00fd8bd8(&local_48,&local_c8);
                }
                FUN_00fd8f54(&local_48,&local_b8);
                local_80[0] = local_40;
                local_88 = local_48;
                if (param_4 - 0x63c < 2) {
                  if (0x40 < local_40) {
                    FUN_00fd8bd8(&local_48,&local_88);
                  }
                  FUN_00fd902c(&local_48,1);
                  uVar12 = local_40;
                  local_68 = local_48;
                  local_40 = 0;
                  if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
                    operator_delete__(local_88);
                  }
                  local_88 = local_68;
                  local_80[0] = uVar12;
                  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                    operator_delete__(local_48);
                  }
                }
                local_40 = local_80[0];
                if (param_4 != 0x582 && param_4 != 0x63c) {
                  if (local_80[0] < 0x41) {
                    local_48 = local_88;
                  }
                  else {
                    FUN_00fd8bd8(&local_48,&local_88);
                  }
                  if (local_40 < 0x41) {
                    if (local_40 == 1) {
                      local_48 = (undefined8 *)0x0;
                    }
                    else {
                      local_48 = (undefined8 *)((ulong)local_48 >> 1);
                    }
                  }
                  else {
                    FUN_00fdefb0(&local_48,1);
                  }
                  FUN_00fda330(&local_68,&local_48,local_80[0] - 1);
                  puVar23 = local_68;
                  if (0x40 < local_60[0]) {
                    puVar23 = (undefined8 *)*local_68;
                  }
                  uVar18 = 0;
                }
                else {
                  if (local_80[0] < 0x41) {
                    local_48 = local_88;
                  }
                  else {
                    FUN_00fd8bd8(&local_48,&local_88);
                  }
                  if (local_40 < 0x41) {
                    lVar15 = ((long)local_48 << ((ulong)(0x40 - local_40) & 0x3f)) >>
                             ((ulong)(0x40 - local_40) & 0x3f);
                    uVar24 = lVar15 >> 1;
                    if (local_40 == 1) {
                      uVar24 = lVar15 >> 0x3f;
                    }
                    local_48 = (undefined8 *)(uVar24 & 0xffffffffffffffffU >> (-local_40 & 0x3f));
                  }
                  else {
                    FUN_00fda8e4(&local_48,1);
                  }
                  FUN_00fda330(&local_68,&local_48,local_80[0] - 1);
                  if (local_60[0] < 0x41) {
                    puVar23 = (undefined8 *)
                              (((long)local_68 << ((ulong)(0x40 - local_60[0]) & 0x3f)) >>
                              ((ulong)(0x40 - local_60[0]) & 0x3f));
                  }
                  else {
                    puVar23 = (undefined8 *)*local_68;
                  }
                  uVar18 = 1;
                }
                plVar30 = (long *)FUN_00e985c8(param_5,puVar23,uVar18);
                if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
                  operator_delete__(local_68);
                }
                if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                  operator_delete__(local_48);
                }
                if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
                  operator_delete__(local_88);
                }
                puVar23 = local_c8;
                uVar12 = local_c0;
                if ((0x40 < local_b0) && (local_b8 != (undefined8 *)0x0)) {
                  operator_delete__(local_b8);
                  puVar23 = local_c8;
                  uVar12 = local_c0;
                }
                goto joined_r0x00d7f440;
              }
              if (param_4 == 0x51d) {
                uVar12 = *(uint *)(plVar30 + 4);
                if (uVar12 < 0x41) {
                  puVar23 = (undefined8 *)plVar30[3];
                }
                else {
                  puVar23 = *(undefined8 **)plVar30[3];
                }
                puVar20 = (undefined8 *)plVar31[3];
                if (0x40 < *(uint *)(plVar31 + 4)) {
                  puVar20 = (undefined8 *)*puVar20;
                }
                if (puVar20 < puVar23) {
                  if (uVar12 < 0x41) {
                    lVar15 = plVar30[3];
                  }
                  else {
                    lVar15 = *(long *)plVar30[3];
                  }
                  puVar23 = (undefined8 *)plVar31[3];
                  if (0x40 < *(uint *)(plVar31 + 4)) {
                    puVar23 = (undefined8 *)*puVar23;
                  }
                  plVar30 = (long *)FUN_00e985c8(param_5,lVar15 - (long)puVar23,0);
                }
                else {
                  puVar23 = (undefined8 *)plVar30[3];
                  if (0x40 < uVar12) {
                    puVar23 = (undefined8 *)*puVar23;
                  }
                  plVar30 = (long *)FUN_00e985c8(param_5,(long)puVar20 - (long)puVar23,0);
                }
                goto LAB_00d7d57c;
              }
              if (0x51d < param_4) {
                if (param_4 == 0x520) {
                  local_88 = (undefined8 *)((ulong)local_88._1_7_ << 8);
                  FUN_00fdc7c0(&local_68,plVar30 + 3,plVar31 + 3);
                  if ((char)local_88 != '\0') {
                    uVar12 = *(uint *)(plVar30 + 4);
                    if (uVar12 < 0x41) {
                      lVar15 = (plVar30[3] << ((ulong)(0x40 - uVar12) & 0x3f)) >>
                               ((ulong)(0x40 - uVar12) & 0x3f);
                    }
                    else {
                      lVar15 = *(long *)plVar30[3];
                    }
                    uVar18 = *param_5;
                    if (lVar15 < 0) goto LAB_00d7ee88;
                    FUN_00846fc8();
                    goto LAB_00d7d544;
                  }
                }
                else {
                  if (param_4 != 0x521) goto LAB_00d7c54c;
                  local_88 = (undefined8 *)((ulong)local_88._1_7_ << 8);
                  FUN_00fdc920(&local_68,plVar30 + 3,plVar31 + 3);
                  if ((char)local_88 != '\0') {
                    local_40 = *(uint *)(plVar30 + 4);
                    uVar18 = *param_5;
                    if (local_40 < 0x41) {
                      local_48 = (undefined8 *)(0xffffffffffffffff >> (-local_40 & 0x3f));
                    }
                    else {
                      FUN_00fd8a88(&local_48,0xffffffffffffffff,1);
                    }
                    goto LAB_00d7d544;
                  }
                }
                goto LAB_00d7ebe0;
              }
              if (param_4 == 0x51c) {
                uVar12 = *(uint *)(plVar30 + 4);
                if (uVar12 < 0x41) {
                  lVar15 = (plVar30[3] << ((ulong)(0x40 - uVar12) & 0x3f)) >>
                           ((ulong)(0x40 - uVar12) & 0x3f);
                }
                else {
                  lVar15 = *(long *)plVar30[3];
                }
                uVar14 = *(uint *)(plVar31 + 4);
                if (uVar14 < 0x41) {
                  lVar16 = (plVar31[3] << ((ulong)(0x40 - uVar14) & 0x3f)) >>
                           ((ulong)(0x40 - uVar14) & 0x3f);
                }
                else {
                  lVar16 = *(long *)plVar31[3];
                }
                if (lVar16 < lVar15) {
                  if (uVar12 < 0x41) {
                    lVar15 = (plVar30[3] << ((ulong)(0x40 - uVar12) & 0x3f)) >>
                             ((ulong)(0x40 - uVar12) & 0x3f);
                  }
                  else {
                    lVar15 = *(long *)plVar30[3];
                  }
                  if (uVar14 < 0x41) {
                    lVar16 = (plVar31[3] << ((ulong)(0x40 - uVar14) & 0x3f)) >>
                             ((ulong)(0x40 - uVar14) & 0x3f);
                  }
                  else {
                    lVar16 = *(long *)plVar31[3];
                  }
                  plVar30 = (long *)FUN_00e985c8(param_5,lVar15 - lVar16,1);
                }
                else {
                  if (uVar12 < 0x41) {
                    lVar15 = (plVar30[3] << ((ulong)(0x40 - uVar12) & 0x3f)) >>
                             ((ulong)(0x40 - uVar12) & 0x3f);
                  }
                  else {
                    lVar15 = *(long *)plVar30[3];
                  }
                  plVar30 = (long *)FUN_00e985c8(param_5,lVar16 - lVar15,1);
                }
                goto LAB_00d7d57c;
              }
            }
            else {
              if (param_4 < 0x63e) {
                if (0x63b < param_4) goto LAB_00d7eefc;
                if (param_4 != 0x5ed) goto LAB_00d7c54c;
                local_40 = *(uint *)(plVar30 + 4);
                if (local_40 < 0x41) {
                  local_48 = (undefined8 *)plVar30[3];
                }
                else {
                  FUN_00fd8bd8(&local_48);
                }
                FUN_00fd8f54(&local_48,plVar31 + 3);
                local_60[0] = local_40;
                local_68 = local_48;
                local_40 = 0;
                plVar30 = (long *)FUN_00e9919c(param_5,&local_68);
                puVar23 = local_48;
                uVar12 = local_40;
                if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
                  operator_delete__(local_68);
                  puVar23 = local_48;
                  uVar12 = local_40;
                }
              }
              else {
                if (param_4 == 0x653) {
                  local_88 = (undefined8 *)((ulong)local_88._1_7_ << 8);
                  FUN_00fdc9ac(&local_68,plVar30 + 3,plVar31 + 3);
                  if ((char)local_88 != '\0') {
                    if (*(uint *)(plVar31 + 4) < 0x41) {
                      uVar24 = (ulong)(0x40 - *(uint *)(plVar31 + 4));
                      lVar15 = (plVar31[3] << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
                    }
                    else {
                      lVar15 = *(long *)plVar31[3];
                    }
                    if (lVar15 < 0) {
                      uVar12 = *(uint *)(plVar30 + 4);
                      uVar18 = *param_5;
                      local_40 = uVar12;
                      if (uVar12 < 0x41) {
                        local_48 = (undefined8 *)(0xffffffffffffffff >> (~(uVar12 - 1) & 0x3f));
                      }
                      else {
                        FUN_00fd8a88(&local_48,0xffffffffffffffff,1);
                      }
                      uVar24 = ~(1L << (uVar12 - 1 & 0x3f));
                      if (local_40 < 0x41) {
                        local_48 = (undefined8 *)((ulong)local_48 & uVar24);
                      }
                      else {
                        uVar12 = uVar12 - 1 >> 6;
                        local_48[uVar12] = local_48[uVar12] & uVar24;
                      }
                    }
                    else {
                      uVar18 = *param_5;
                      uVar12 = *(uint *)(plVar30 + 4);
LAB_00d7ee88:
                      FUN_007c3ff4(&local_48,uVar12);
                    }
LAB_00d7d544:
                    plVar30 = (long *)FUN_00e954ac(uVar18,&local_48);
                    puVar23 = local_68;
                    uVar12 = local_60[0];
                    if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                      operator_delete__(local_48);
                      puVar23 = local_68;
                      uVar12 = local_60[0];
                    }
                    goto joined_r0x00d7f440;
                  }
                }
                else {
                  if (param_4 != 0x654) {
                    if (param_4 == 0x63e) {
                      local_80[0] = *(uint *)(plVar30 + 4);
                      if (local_80[0] < 0x41) {
                        local_88 = (undefined8 *)plVar30[3];
                      }
                      else {
                        FUN_00fd8bd8(&local_88);
                      }
                      if (*(uint *)(plVar31 + 4) < 0x41) {
                        uVar24 = plVar31[3];
                      }
                      else {
                        uVar24 = *(ulong *)plVar31[3];
                      }
                      uVar27 = (ulong)*(uint *)(plVar30 + 4);
                      uVar17 = 0;
                      if (uVar27 != 0) {
                        uVar17 = uVar24 / uVar27;
                      }
                      uVar24 = uVar24 - uVar17 * uVar27;
                      FUN_00fe0898(&local_68,&local_88,uVar24 & 0xffffffff);
                      FUN_00fd9d64(&local_48,&local_88,(int)plVar30[4] - (uint)uVar24);
                      if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
                        operator_delete__(local_88);
                      }
                      local_88 = local_48;
                      local_80[0] = local_40;
                      if (0x40 < local_40) {
                        FUN_00fd8bd8(&local_48,&local_88);
                      }
                      if (local_40 < 0x41) {
                        if ((uint)uVar24 == local_40) {
                          uVar24 = 0;
                        }
                        else {
                          uVar24 = (long)local_48 << (uVar24 & 0x3f);
                        }
                        local_48 = (undefined8 *)
                                   (uVar24 & 0xffffffffffffffffU >> (-local_40 & 0x3f));
                      }
                      else {
                        FUN_00fde158(&local_48,uVar24 & 0xffffffff);
                      }
                      if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
                        operator_delete__(local_88);
                      }
                      local_88 = local_48;
                      local_80[0] = local_40;
                      if (local_40 < 0x41) {
                        local_88 = (undefined8 *)((ulong)local_48 | (ulong)local_68);
                      }
                      else {
                        FUN_00fd9360(&local_88,&local_68);
                      }
                      plVar30 = (long *)FUN_00e9919c(param_5,&local_88);
                      puVar23 = local_88;
                      uVar12 = local_80[0];
                      if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
                        operator_delete__(local_68);
                        puVar23 = local_88;
                        uVar12 = local_80[0];
                      }
                      goto joined_r0x00d7f440;
                    }
                    goto LAB_00d7c54c;
                  }
                  local_88 = (undefined8 *)((ulong)local_88._1_7_ << 8);
                  FUN_00fdcb08(&local_68,plVar30 + 3,plVar31 + 3);
                  if ((char)local_88 != '\0') {
                    local_40 = *(uint *)(plVar30 + 4);
                    uVar18 = *param_5;
                    if (local_40 < 0x41) {
                      local_48 = (undefined8 *)0x0;
                    }
                    else {
                      FUN_00fd8a88(&local_48,0,0);
                    }
                    goto LAB_00d7d544;
                  }
                }
LAB_00d7ebe0:
                plVar30 = (long *)FUN_00e954ac(*param_5,&local_68);
                puVar23 = local_68;
                uVar12 = local_60[0];
              }
joined_r0x00d7f440:
              if ((0x40 < uVar12) && (puVar23 != (undefined8 *)0x0)) {
                operator_delete__(puVar23);
              }
LAB_00d7d57c:
              if (plVar30 != (long *)0x0) goto LAB_00d7a3b4;
            }
LAB_00d7c54c:
            plVar30 = (long *)0x0;
            goto LAB_00d7a3b4;
          }
LAB_00d7fe3c:
          if ((puVar26 != (ulong *)0x0) && (plVar25 != (long *)0x0)) {
            if (param_4 == 0xdb) {
              FUN_00fdd078(&local_48,puVar26);
              plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
              if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                operator_delete__(local_48);
              }
            }
            else {
              FUN_00fdcef4();
              plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
              if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                operator_delete__(local_48);
              }
            }
            goto LAB_00d7a3b4;
          }
        }
        else {
          if (cVar3 != '\t') goto LAB_00d7a3b0;
          if (param_4 != 0xcc) {
            if (0xcc < param_4) {
              if (param_4 != 0xd9) {
                if (param_4 < 0xda) {
                  if (param_4 != 0xcd) {
                    if (param_4 != 0xd8) goto LAB_00d7c544;
                    goto LAB_00d7eee8;
                  }
                }
                else {
                  if (param_4 == 0xdb) goto LAB_00d7aa5c;
                  if (param_4 < 0xdb) goto LAB_00d7aa60;
                  if (param_4 != 0xdc) goto LAB_00d7c544;
                }
              }
LAB_00d7d128:
              plVar25 = (long *)0x0;
              goto LAB_00d7d12c;
            }
            if (param_4 != 0xc0) {
              if (param_4 < 0xc1) {
                if ((param_4 == 0x1f) || (param_4 == 0x21)) {
                  plVar25 = (long *)0x0;
                  goto LAB_00d7b7d4;
                }
              }
              else {
                if (param_4 == 0xc1) goto LAB_00d7d128;
                if (param_4 == 200) goto LAB_00d7aa60;
              }
              goto LAB_00d7c544;
            }
LAB_00d7eee8:
            if (puVar26 == (ulong *)0x0) goto LAB_00d7c94c;
LAB_00d7eeec:
            plVar30 = (long *)FUN_00e983f4(param_5);
            goto LAB_00d7a3b4;
          }
LAB_00d7aa5c:
          if (puVar26 == (ulong *)0x0) goto LAB_00d7c94c;
        }
LAB_00d7aa60:
        plVar30 = (long *)FUN_00e98624(param_5);
        goto LAB_00d7a3b4;
      }
      if (((bVar1 & 0xfb) == 8) && (*(char *)(param_6[1] + 0x10) == '\r')) {
        cVar3 = FUN_007c4698(param_6[1] + 0x18,4);
        if (cVar3 != '\0') {
          if (param_4 < 0x17c7) {
            if (param_4 < 0x17c5) {
              if (param_4 < 0x17c3) {
                if (0x17c0 < param_4) goto LAB_00d7c5b8;
                if (param_4 < 0x17bf) goto LAB_00d7a494;
              }
              lVar15 = FUN_00e98888(plVar30,0);
              if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
                plVar30 = (long *)FUN_00d777c4(lVar15 + 0x18,1,param_5);
                goto LAB_00d7a3b4;
              }
            }
            else {
LAB_00d7c5b8:
              lVar15 = FUN_00e98888(plVar30,0);
              if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
                plVar30 = (long *)FUN_00d777c4(lVar15 + 0x18,1,param_5,0);
                goto LAB_00d7a3b4;
              }
            }
          }
          else {
            if (param_4 < 0x19df) {
              if (0x19dc < param_4) goto LAB_00d7ce98;
              if (param_4 < 0x19db) goto LAB_00d7a494;
            }
            else if (0x19e0 < param_4) {
              if (0x19e2 < param_4) {
LAB_00d7a494:
                plVar30 = (long *)0x0;
                goto LAB_00d7a3b4;
              }
LAB_00d7ce98:
              lVar15 = FUN_00e98888(plVar30,0);
              if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
                plVar30 = (long *)FUN_00d777c4(lVar15 + 0x18,0,param_5,0);
                goto LAB_00d7a3b4;
              }
              goto LAB_00d7a3b0;
            }
            lVar15 = FUN_00e98888(plVar30,0);
            if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x0e')) {
              plVar30 = (long *)FUN_00d777c4(lVar15 + 0x18,0,param_5,1);
              goto LAB_00d7a3b4;
            }
          }
        }
      }
    }
LAB_00d7a3b0:
    plVar30 = (long *)0x0;
    goto LAB_00d7a3b4;
  }
  if (param_7 != 4) {
    if (param_7 != 3) goto LAB_00d7a3b0;
    lVar15 = *param_6;
    cVar3 = *(char *)(lVar15 + 0x10);
    if (cVar3 == '\x0e') {
      lVar16 = param_6[1];
      if ((*(char *)(lVar16 + 0x10) == '\x0e') &&
         (lVar21 = param_6[2], *(char *)(lVar21 + 0x10) == '\x0e')) {
        if (param_4 == 0x552) {
          dVar32 = (double)FUN_00d77ab0(lVar15);
          dVar33 = (double)FUN_00d77ab0(lVar16);
          dVar34 = (double)FUN_00d77ab0(lVar21);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar8 = FUN_00e5e228(dVar32,3);
            uVar9 = FUN_00e5e228(dVar33,3);
            uVar11 = FUN_00e5e228(dVar34,3);
            FUN_00e604c8(uVar8,uVar9,uVar11,1,0x220,0x240);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e60670((float)dVar32,(float)dVar33,(float)dVar34,1,0x440000,
                                         0x480000);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e60820(dVar32,dVar33,dVar34,1,0x8800000000000,0x9000000000000);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 < 0x553) {
          if (param_4 == 0x54d) {
            dVar32 = (double)FUN_00d77ab0(lVar15);
            dVar33 = (double)FUN_00d77ab0(lVar16);
            cVar3 = *(char *)(param_5 + 1);
            if (cVar3 == '\x01') {
              uVar8 = FUN_00e5e228(dVar32,3);
              uVar9 = FUN_00e5e228(dVar33,3);
              FUN_00e5f8b8(uVar8,uVar9,2,0x240);
              fVar10 = (float)FUN_00e5deb4();
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x02') {
              fVar10 = (float)FUN_00e5fb18((float)dVar32,(float)dVar33,2,0x480000);
              plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
              goto LAB_00d7a3b4;
            }
            if (cVar3 == '\x03') {
              uVar18 = FUN_00e5fd5c(dVar32,dVar33,2,0x9000000000000);
              plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
              goto LAB_00d7a3b4;
            }
          }
          else {
            if (param_4 < 0x54e) {
              if (param_4 - 0x6a < 2) {
                FUN_007c4d4c(&local_40,lVar15 + 0x20);
                lVar15 = CONCAT44(uStack_3c,local_40);
                lVar19 = FUN_00fcdc28();
                if (lVar15 == lVar19) {
                  iVar6 = FUN_00fd4d60(&local_40,lVar16 + 0x20,lVar21 + 0x20,0);
                }
                else {
                  iVar6 = FUN_00fcfdd0();
                }
                plVar30 = (long *)0x0;
                if (iVar6 != 1) {
                  plVar30 = (long *)FUN_00e95ba0(*param_5,&local_48);
                }
                FUN_005deeac(&local_40);
                goto LAB_00d7a3b4;
              }
            }
            else if (param_4 == 0x550) {
              dVar32 = (double)FUN_00d77ab0(lVar15);
              dVar33 = (double)FUN_00d77ab0(lVar16);
              dVar34 = (double)FUN_00d77ab0(lVar21);
              cVar3 = *(char *)(param_5 + 1);
              if (cVar3 == '\x01') {
                uVar8 = FUN_00e5e228(dVar32,3);
                uVar9 = FUN_00e5e228(dVar33,3);
                uVar11 = FUN_00e5e228(dVar34,3);
                uVar18 = FUN_00e61440(uVar9,uVar8);
                FUN_00e613b0(uVar18,uVar11);
                fVar10 = (float)FUN_00e5deb4();
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x02') {
                uVar18 = FUN_00e61550((float)dVar33,(float)dVar32);
                fVar10 = (float)FUN_00e614d0(uVar18,(float)dVar34);
                plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
                goto LAB_00d7a3b4;
              }
              if (cVar3 == '\x03') {
                uVar18 = FUN_00e6164c(dVar33,dVar32);
                uVar18 = FUN_00e615d0(uVar18,dVar34);
                plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
                goto LAB_00d7a3b4;
              }
              goto LAB_00d7a3b0;
            }
LAB_00d7fdb0:
            if ((param_4 - 0x6d < 2) && (cVar3 == '\t')) {
              lVar16 = param_6[1];
              lVar15 = 0;
              cVar3 = *(char *)(lVar16 + 0x10);
              goto LAB_00d7a328;
            }
          }
        }
        else if (param_4 == 0x554) {
          dVar32 = (double)FUN_00d77ab0(lVar15);
          dVar33 = (double)FUN_00d77ab0(lVar16);
          dVar34 = (double)FUN_00d77ab0(lVar21);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar8 = FUN_00e5e228(dVar32,3);
            uVar9 = FUN_00e5e228(dVar33,3);
            uVar11 = FUN_00e5e228(dVar34,3);
            FUN_00e604c8(uVar8,uVar9,uVar11,2,0x220,0x240);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e60670((float)dVar32,(float)dVar33,(float)dVar34,2,0x440000,
                                         0x480000);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e60820(dVar32,dVar33,dVar34,2,0x8800000000000,0x9000000000000);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 < 0x554) {
          dVar32 = (double)FUN_00d77ab0(lVar15);
          dVar33 = (double)FUN_00d77ab0(lVar16);
          dVar34 = (double)FUN_00d77ab0(lVar21);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar8 = FUN_00e5e228(dVar32,3);
            uVar9 = FUN_00e5e228(dVar33,3);
            uVar11 = FUN_00e5e228(dVar34,3);
            FUN_00e604c8(uVar8,uVar9,uVar11,3,0x220,0x240);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e60670((float)dVar32,(float)dVar33,(float)dVar34,3,0x440000,
                                         0x480000);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e60820(dVar32,dVar33,dVar34,3,0x8800000000000,0x9000000000000);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else if (param_4 == 0x555) {
          dVar32 = (double)FUN_00d77ab0(lVar15);
          dVar33 = (double)FUN_00d77ab0(lVar16);
          dVar34 = (double)FUN_00d77ab0(lVar21);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar8 = FUN_00e5e228(dVar32,3);
            uVar9 = FUN_00e5e228(dVar33,3);
            uVar11 = FUN_00e5e228(dVar34,3);
            FUN_00e604c8(uVar8,uVar9,uVar11,0,0x220,0x240);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            fVar10 = (float)FUN_00e60670((float)dVar32,(float)dVar33,(float)dVar34,0,0x440000,
                                         0x480000);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e60820(dVar32,dVar33,dVar34,0,0x8800000000000,0x9000000000000);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
        else {
          if (param_4 != 0x55b) goto LAB_00d7fdb0;
          dVar32 = (double)FUN_00d77ab0(lVar15);
          dVar33 = (double)FUN_00d77ab0(lVar16);
          cVar3 = *(char *)(param_5 + 1);
          if (cVar3 == '\x01') {
            uVar8 = FUN_00e5e228(dVar32,3);
            uVar9 = FUN_00e5e228(dVar33,3);
            FUN_00e5f328(uVar8,uVar9,2,0x220);
            fVar10 = (float)FUN_00e5deb4();
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x02') {
            uVar18 = FUN_00e5f0c8((float)dVar32,(float)dVar33,0x8800000000000);
            fVar10 = (float)FUN_00e5e0a8(uVar18,2);
            plVar30 = (long *)FUN_00e991d0((double)fVar10,param_5);
            goto LAB_00d7a3b4;
          }
          if (cVar3 == '\x03') {
            uVar18 = FUN_00e5f52c(dVar32,dVar33,2,0x8800000000000);
            plVar30 = (long *)FUN_00e991d0(uVar18,param_5);
            goto LAB_00d7a3b4;
          }
        }
      }
    }
    else {
      if (cVar3 != '\r') goto LAB_00d7fdb0;
      lVar16 = param_6[1];
      cVar3 = *(char *)(lVar16 + 0x10);
      if ((cVar3 == '\r') && (lVar21 = param_6[2], *(char *)(lVar21 + 0x10) == '\r')) {
        if (param_4 - 0x529 < 2) {
          puVar23 = *(undefined8 **)(lVar21 + 0x18);
          if (0x40 < *(uint *)(lVar21 + 0x20)) {
            puVar23 = (undefined8 *)*puVar23;
          }
          if (puVar23 == (undefined8 *)0x0) {
            plVar30 = (long *)FUN_00e985c8(param_5,0,param_4 == 0x529);
            goto LAB_00d7a3b4;
          }
          uVar12 = *(uint *)(lVar15 + 0x20);
          local_100 = uVar12;
          if (uVar12 < 0x41) {
            local_108 = *(void **)(lVar15 + 0x18);
          }
          else {
            FUN_00fd8bd8(&local_108);
            uVar12 = *(uint *)(lVar15 + 0x20);
          }
          FUN_007c3ee8(&local_f8,uVar12,uVar12,0);
          local_60[0] = local_f0;
          if (local_f0 < 0x41) {
            local_68 = local_f8;
          }
          else {
            FUN_00fd8bd8(&local_68,&local_f8);
          }
          FUN_00fd91b4(&local_68,1);
          local_40 = local_60[0];
          local_48 = local_68;
          local_60[0] = 0;
          FUN_007c4be0(&local_e8,lVar16 + 0x18,&local_48);
          if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
            operator_delete__(local_48);
          }
          if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
            operator_delete__(local_68);
          }
          local_60[0] = local_f0;
          if (local_f0 < 0x41) {
            local_68 = local_f8;
          }
          else {
            FUN_00fd8bd8(&local_68,&local_f8);
          }
          FUN_00fd91b4(&local_68,1);
          local_40 = local_60[0];
          local_48 = local_68;
          local_60[0] = 0;
          FUN_007c4be0(&local_d8,lVar21 + 0x18,&local_48);
          if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
            operator_delete__(local_48);
          }
          if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
            operator_delete__(local_68);
          }
          cVar3 = FUN_007c4698(&local_d8,0);
          if (cVar3 == '\0') {
            local_40 = local_d0;
            if (local_d0 < 0x41) {
              local_48 = local_d8;
            }
            else {
              FUN_00fd8bd8(&local_48,&local_d8);
            }
            FUN_00fd8f54(&local_48,&local_e8);
            local_b8 = (undefined8 *)0x0;
            local_c0 = local_40;
            local_c8 = local_48;
            local_b0 = 1;
            puVar23 = local_48;
            if (0x40 < local_40) {
              puVar23 = (undefined8 *)*local_48;
            }
            if (local_f0 < 0x41) {
              if (local_f8 <= puVar23) goto LAB_00d7bb4c;
              local_40 = local_f0;
              local_48 = local_f8;
LAB_00d7b404:
              FUN_00fd90d4(&local_48,&local_c8);
              uVar12 = local_40;
              puVar23 = local_48;
              local_40 = 0;
              if (uVar12 < 0x41) {
                FUN_007c45bc(&local_88,&local_108,(ulong)local_48 & 0xffffffff);
              }
              else {
                FUN_007c45bc(&local_88,&local_108,*(undefined4 *)local_48);
                operator_delete__(puVar23);
              }
              if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                operator_delete__(local_48);
              }
              local_40 = local_f0;
              if (local_f0 < 0x41) {
                local_48 = local_f8;
              }
              else {
                FUN_00fd8bd8(&local_48,&local_f8);
              }
              FUN_00fd90d4(&local_48,&local_d8);
              uVar12 = local_40;
              puVar23 = local_48;
              local_40 = 0;
              if (uVar12 < 0x41) {
                FUN_007c44f4(&local_68,&local_88,(ulong)local_48 & 0xffffffff);
              }
              else {
                FUN_007c44f4(&local_68,&local_88,*(undefined4 *)local_48);
                operator_delete__(puVar23);
              }
              if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                operator_delete__(local_48);
              }
              FUN_007c4338(&local_b8,&local_68);
              puVar23 = local_88;
              uVar12 = local_80[0];
              if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
                operator_delete__(local_68);
                puVar23 = local_88;
                uVar12 = local_80[0];
              }
            }
            else {
              if (puVar23 < (undefined8 *)*local_f8) {
                local_40 = local_f0;
                FUN_00fd8bd8(&local_48,&local_f8);
                goto LAB_00d7b404;
              }
LAB_00d7bb4c:
              if (local_e0 < 0x41) {
                puVar26 = local_e8;
              }
              else {
                puVar26 = (ulong *)*local_e8;
              }
              FUN_007c44f4(&local_48,&local_108,puVar26);
              FUN_007c4338(&local_b8,&local_48);
              puVar23 = local_48;
              uVar12 = local_40;
            }
            if ((0x40 < uVar12) && (puVar23 != (undefined8 *)0x0)) {
              operator_delete__(puVar23);
            }
            plVar30 = (long *)FUN_00e9919c(param_5,&local_b8);
            if ((0x40 < local_b0) && (local_b8 != (undefined8 *)0x0)) {
              operator_delete__(local_b8);
            }
            if ((0x40 < local_c0) && (local_c8 != (undefined8 *)0x0)) {
              operator_delete__(local_c8);
            }
          }
          else {
            plVar30 = (long *)FUN_00e9919c(param_5,&local_d8);
          }
          if ((0x40 < local_d0) && (local_d8 != (undefined8 *)0x0)) {
            operator_delete__(local_d8);
          }
          if ((0x40 < local_e0) && (local_e8 != (ulong *)0x0)) {
            operator_delete__(local_e8);
          }
          if ((0x40 < local_f0) && (local_f8 != (undefined8 *)0x0)) {
            operator_delete__(local_f8);
          }
          if ((0x40 < local_100) && (local_108 != (void *)0x0)) {
            operator_delete__(local_108);
          }
          goto LAB_00d7a3b4;
        }
        if (param_4 == 0x530) {
          if (*(uint *)(lVar15 + 0x20) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(lVar15 + 0x20));
            lVar15 = (*(long *)(lVar15 + 0x18) << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar15 = **(long **)(lVar15 + 0x18);
          }
          if (*(uint *)(lVar16 + 0x20) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(lVar16 + 0x20));
            lVar16 = (*(long *)(lVar16 + 0x18) << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar16 = **(long **)(lVar16 + 0x18);
          }
          if (*(uint *)(lVar21 + 0x20) < 0x41) {
            uVar24 = (ulong)(0x40 - *(uint *)(lVar21 + 0x20));
            lVar21 = (*(long *)(lVar21 + 0x18) << (uVar24 & 0x3f)) >> (uVar24 & 0x3f);
          }
          else {
            lVar21 = **(long **)(lVar21 + 0x18);
          }
          if (lVar16 < lVar15) {
            lVar16 = lVar15;
          }
          if (lVar16 < lVar21) {
            lVar21 = lVar16;
          }
          plVar30 = (long *)FUN_00e985c8(param_5,lVar21,1);
          goto LAB_00d7a3b4;
        }
        if (param_4 == 0x531) {
          if (*(uint *)(lVar15 + 0x20) < 0x41) {
            puVar23 = *(undefined8 **)(lVar15 + 0x18);
          }
          else {
            puVar23 = (undefined8 *)**(undefined8 **)(lVar15 + 0x18);
          }
          puVar20 = *(undefined8 **)(lVar16 + 0x18);
          if (0x40 < *(uint *)(lVar16 + 0x20)) {
            puVar20 = (undefined8 *)*puVar20;
          }
          if (*(uint *)(lVar21 + 0x20) < 0x41) {
            puVar28 = *(undefined8 **)(lVar21 + 0x18);
          }
          else {
            puVar28 = (undefined8 *)**(undefined8 **)(lVar21 + 0x18);
          }
          if (puVar20 < puVar23) {
            puVar20 = puVar23;
          }
          if (puVar20 < puVar28) {
            puVar28 = puVar20;
          }
          plVar30 = (long *)FUN_00e985c8(param_5,puVar28,0);
          goto LAB_00d7a3b4;
        }
      }
      lVar15 = lVar15 + 0x18;
      if (param_4 - 0x6d < 2) {
LAB_00d7a328:
        lVar16 = lVar16 + 0x18;
        if (cVar3 != '\r') {
          if (cVar3 != '\t') goto LAB_00d7a3b0;
          lVar16 = 0;
        }
        lVar21 = param_6[2];
        if (*(char *)(lVar21 + 0x10) == '\r') {
          if ((lVar16 != 0) || (lVar15 != 0)) {
            iVar6 = *(int *)(lVar21 + 0x20);
            iVar13 = FUN_00fdb9d4(lVar21 + 0x18,iVar6);
            if (iVar13 == 0) {
              plVar30 = (long *)param_6[param_4 == 0x6e];
            }
            else {
              if (param_4 == 0x6e) {
                iVar6 = iVar6 - iVar13;
                iVar7 = iVar13;
              }
              else {
                iVar7 = iVar6 - iVar13;
                iVar6 = iVar13;
              }
              if (lVar15 == 0) {
                FUN_007c44f4(&local_48,lVar16,iVar7);
                plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
                if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                  operator_delete__(local_48);
                }
              }
              else if (lVar16 == 0) {
                FUN_007c45bc(&local_48,lVar15,iVar6);
                plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
                if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                  operator_delete__(local_48);
                }
              }
              else {
                FUN_007c45bc(&local_88,lVar15,iVar6);
                FUN_007c44f4(&local_68,lVar16,iVar7);
                if (local_60[0] < 0x41) {
                  local_68 = (undefined8 *)((ulong)local_68 | (ulong)local_88);
                  local_40 = local_60[0];
                }
                else {
                  FUN_00fd9360(&local_68,&local_88);
                  local_40 = local_60[0];
                }
                local_48 = local_68;
                local_60[0] = 0;
                plVar30 = (long *)FUN_00e9919c(param_5,&local_48);
                if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
                  operator_delete__(local_48);
                }
                if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
                  operator_delete__(local_68);
                }
                if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
                  operator_delete__(local_88);
                }
              }
            }
            goto LAB_00d7a3b4;
          }
LAB_00d7c94c:
          plVar30 = (long *)FUN_00e939c8(param_5);
          goto LAB_00d7a3b4;
        }
        if (*(char *)(lVar21 + 0x10) == '\t') {
          plVar30 = (long *)param_6[param_4 == 0x6e];
          goto LAB_00d7a3b4;
        }
      }
    }
    goto LAB_00d7a3b0;
  }
  lVar15 = *param_6;
  if ((((*(char *)(lVar15 + 0x10) != '\r') ||
       (lVar16 = param_6[1], *(char *)(lVar16 + 0x10) != '\r')) ||
      (lVar21 = param_6[2], *(char *)(lVar21 + 0x10) != '\r')) ||
     ((lVar19 = param_6[3], param_4 != 0x52b || (*(char *)(lVar19 + 0x10) != '\r'))))
  goto LAB_00d7a3b0;
  local_e0 = *(uint *)(lVar15 + 0x20);
  if (local_e0 < 0x41) {
    local_e8 = *(ulong **)(lVar15 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_e8);
  }
  local_d0 = *(uint *)(lVar16 + 0x20);
  if (local_d0 < 0x41) {
    local_d8 = *(undefined8 **)(lVar16 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_d8);
  }
  local_c0 = *(uint *)(lVar21 + 0x20);
  if (local_c0 < 0x41) {
    local_c8 = *(undefined8 **)(lVar21 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_c8);
  }
  local_b0 = *(uint *)(lVar19 + 0x20);
  if (local_b0 < 0x41) {
    local_b8 = *(undefined8 **)(lVar19 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_b8);
  }
  FUN_007c3ee8(&local_88,*(undefined4 *)(lVar15 + 0x20),0,0);
  local_60[0] = local_80[0];
  if (local_80[0] < 0x41) {
    local_68 = local_88;
LAB_00d7a5cc:
    local_68 = (undefined8 *)~(ulong)local_68;
    FUN_00620e88(&local_68);
  }
  else {
    FUN_00fd8bd8(&local_68,&local_88);
    if (local_60[0] < 0x41) goto LAB_00d7a5cc;
    FUN_00fd9788(&local_68);
  }
  local_40 = local_60[0];
  local_48 = local_68;
  local_60[0] = 0;
  FUN_007c43d0(&local_88,&local_48);
  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
    operator_delete__(local_48);
  }
  if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
    operator_delete__(local_68);
  }
  if (local_b0 < 0x41) {
    puVar23 = local_b8;
  }
  else {
    puVar23 = (undefined8 *)*local_b8;
  }
  FUN_007c45bc(&local_48,&local_88,puVar23);
  if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
    operator_delete__(local_88);
  }
  local_88 = local_48;
  local_80[0] = local_40;
  local_60[0] = local_40;
  if (local_40 < 0x41) {
    local_68 = local_48;
LAB_00d7a688:
    local_68 = (undefined8 *)~(ulong)local_68;
    FUN_00620e88(&local_68);
  }
  else {
    FUN_00fd8bd8(&local_68,&local_88);
    if (local_60[0] < 0x41) goto LAB_00d7a688;
    FUN_00fd9788(&local_68);
  }
  local_40 = local_60[0];
  local_48 = local_68;
  local_60[0] = 0;
  FUN_007c43d0(&local_88,&local_48);
  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
    operator_delete__(local_48);
  }
  if ((0x40 < local_60[0]) && (local_68 != (undefined8 *)0x0)) {
    operator_delete__(local_68);
  }
  if (local_c0 < 0x41) {
    puVar23 = local_c8;
  }
  else {
    puVar23 = (undefined8 *)*local_c8;
  }
  FUN_007c45bc(&local_48,&local_88,puVar23);
  FUN_007c43d0(&local_88,&local_48);
  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
    operator_delete__(local_48);
  }
  if (local_c0 < 0x41) {
    puVar23 = local_c8;
  }
  else {
    puVar23 = (undefined8 *)*local_c8;
  }
  FUN_007c45bc(&local_48,&local_d8,puVar23);
  uVar12 = *(uint *)(lVar15 + 0x20);
  uVar24 = 0;
  if (uVar12 != 0) {
    do {
      uVar14 = (uint)uVar24;
      uVar17 = 1L << (uVar14 & 0x3f);
      if (local_80[0] < 0x41) {
        puVar23 = local_88;
      }
      else {
        puVar23 = (undefined8 *)local_88[uVar24 >> 6];
      }
      if (((ulong)puVar23 & uVar17) != 0) {
        if (local_40 < 0x41) {
          puVar23 = local_48;
        }
        else {
          puVar23 = (undefined8 *)local_48[uVar24 >> 6];
        }
        if (((ulong)puVar23 & uVar17) == 0) {
          if (local_e0 < 0x41) {
            local_e8 = (ulong *)((ulong)local_e8 & ~uVar17);
            uVar12 = *(uint *)(lVar15 + 0x20);
          }
          else {
            local_e8[uVar14 >> 6] = local_e8[uVar14 >> 6] & ~uVar17;
            uVar12 = *(uint *)(lVar15 + 0x20);
          }
        }
        else if (local_e0 < 0x41) {
          local_e8 = (ulong *)((ulong)local_e8 | uVar17);
          uVar12 = *(uint *)(lVar15 + 0x20);
        }
        else {
          local_e8[uVar14 >> 6] = local_e8[uVar14 >> 6] | uVar17;
          uVar12 = *(uint *)(lVar15 + 0x20);
        }
      }
      uVar24 = (ulong)(uVar14 + 1);
    } while (uVar14 + 1 < uVar12);
  }
  plVar30 = (long *)FUN_00e9919c(param_5,&local_e8);
  if ((0x40 < local_40) && (local_48 != (undefined8 *)0x0)) {
    operator_delete__(local_48);
  }
  if ((0x40 < local_80[0]) && (local_88 != (undefined8 *)0x0)) {
    operator_delete__(local_88);
  }
  if ((0x40 < local_b0) && (local_b8 != (undefined8 *)0x0)) {
    operator_delete__(local_b8);
  }
  if ((0x40 < local_c0) && (local_c8 != (undefined8 *)0x0)) {
    operator_delete__(local_c8);
  }
  if ((0x40 < local_d0) && (local_d8 != (undefined8 *)0x0)) {
    operator_delete__(local_d8);
  }
  if ((0x40 < local_e0) && (local_e8 != (ulong *)0x0)) {
    operator_delete__(local_e8);
  }
LAB_00d7a3b4:
  if ((allocator *)((long)local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar22 = (int *)((long)local_28 + -8);
    do {
      iVar6 = *piVar22;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar22,0x10);
      if (bVar2) {
        *piVar22 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_28 + -0x18));
    }
  }
  if ((allocator *)(local_a8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar22 = (int *)(local_a8 + -8);
    do {
      iVar6 = *piVar22;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar22,0x10);
      if (bVar2) {
        *piVar22 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a8 + -0x18));
    }
  }
  return plVar30;
}

