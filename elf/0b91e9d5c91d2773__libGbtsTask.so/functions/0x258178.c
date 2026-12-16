// 功能：实现 SDS_Register_Request：初始化、分配或创建对象并建立所需关联；调用 FUN_00257a64、FUN_002579e0、FUN_00257928、FUN_00257b38、fsm_16bit_run，操作全局量 LAB_002581a0、LAB_00258218，根据条件分支处理，包含循环遍历。
// 名称：SDS_Register_Request
// 地址：0x258178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_Register_Request(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;

  iVar1 = __stack_chk_guard;
  if (sdscon[0x12] == '\0') {
    uVar13 = (uint)*(ushort *)(param_1 + 6);
    if (uVar13 != 0) {
      iVar12 = *(int *)(param_1 + 8);
      uVar4 = 0;
      do {
        while( true ) {
          while( true ) {
            if (*(char *)(iVar12 + uVar4) != '\t') goto LAB_002581a0;
            iVar3 = FUN_00257a64(iVar12 + uVar4);
            uVar4 = iVar3 + (uVar4 + 1 & 0xffff);
            uVar11 = uVar4 & 0xffff;
            puVar14 = (undefined1 *)(iVar12 + uVar11);
            iVar3 = FUN_002579e0(*(undefined1 *)(iVar12 + uVar11));
            if (iVar3 == 0) goto LAB_002581a0;
            if (iVar3 == 1) break;
            iVar3 = FUN_00257a64(puVar14);
            bVar18 = true;
            uVar4 = iVar3 + (uVar11 + 1 & 0xffff) & 0xffff;
            if (uVar13 <= uVar4) goto LAB_00258218;
          }
          iVar3 = FUN_00257a64(puVar14);
          uVar9 = iVar3 + 1U & 0xffff;
          uVar2 = FUN_00257928(*puVar14);
          uVar5 = (uint)uVar2;
          uVar15 = uVar5 + uVar11 & 0xffff;
          iVar16 = uVar15 + iVar12;
          if ((*(byte *)(iVar12 + uVar15) & 0xf8) == 0x30) break;
          uVar4 = uVar11 + uVar9 & 0xffff;
          iVar3 = FUN_00257b38(uVar9 - uVar5 & 0xffff,iVar16);
          bVar18 = iVar3 != 0;
          if (uVar13 <= uVar4 || !bVar18) goto LAB_00258218;
        }
        uVar15 = 0;
        uVar5 = uVar9 - uVar5 & 0xffff;
        bVar18 = true;
        while( true ) {
          if (uVar15 < uVar5) {
            bVar8 = bVar18;
          }
          else {
            bVar8 = false;
          }
          if (!bVar8) {
            bVar7 = bVar18 ^ 1;
            uVar2 = (ushort)(uVar9 + uVar11);
            if (uVar5 != uVar15) {
              bVar7 = 1;
            }
            bVar18 = (bool)(bVar7 ^ 1);
            bVar8 = bVar18;
            if (uVar13 <= (uVar9 + uVar11 & 0xffff)) {
              bVar8 = false;
            }
            goto LAB_002582da;
          }
          puVar14 = (undefined1 *)(iVar16 + uVar15);
          iVar6 = FUN_002579e0(*(undefined1 *)(iVar16 + uVar15));
          if (iVar6 == 0) break;
          if (iVar6 == 1) {
            iVar6 = FUN_00257a64(puVar14);
            uVar2 = FUN_00257928(*puVar14);
            uVar17 = uVar2 + uVar15 & 0xffff;
            uVar15 = (iVar6 + 1) - (uint)uVar2 & 0xffff;
            iVar6 = FUN_00257b38(uVar15,iVar16 + uVar17);
            bVar18 = iVar6 != 0;
            uVar15 = uVar15 + uVar17 & 0xffff;
          }
          else {
            iVar6 = FUN_00257a64(puVar14);
            bVar18 = true;
            uVar15 = iVar6 + (uVar15 + 1 & 0xffff) & 0xffff;
          }
        }
        uVar2 = (short)(iVar3 + 1U) + (short)uVar4;
        bVar18 = false;
        bVar8 = false;
LAB_002582da:
        uVar4 = (uint)uVar2;
      } while (bVar8);
LAB_00258218:
      if ((uVar13 == uVar4) && (bVar18)) {
        sdscon._16_2_ = *(undefined2 *)(param_1 + 2);
        fsm_16bit_run(&sds_fsm,0x48bc5e,0,0,param_1);
        if (iVar1 == __stack_chk_guard) {
          return;
        }
        goto LAB_00258330;
      }
    }
LAB_002581a0:
    uVar10 = 0x2002;
  }
  else {
    uVar10 = 0x2001;
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 8));
  if (iVar1 == __stack_chk_guard) {
    Send_SDS_Register_Cfm(sdscon._12_4_,uVar10,*(undefined2 *)(param_1 + 2));
    return;
  }
LAB_00258330:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
