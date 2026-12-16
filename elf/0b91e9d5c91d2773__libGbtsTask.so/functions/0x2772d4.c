// 功能：实现 FLOW_DataRead：查询、读取或获取所需数据；调用 CRC_FLOW_CheckFcs、CsrMblkReadHead、FUN_00276e34、CsrMblkDestroy、FUN_00276838，操作全局量 LAB_00277308、LAB_00277344，根据条件分支处理，包含循环遍历。
// 名称：FLOW_DataRead
// 地址：0x2772d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_DataRead(int param_1,undefined4 param_2,ushort param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  char cVar20;
  bool bVar21;
  ushort local_36;
  undefined4 local_34;
  ushort local_30 [2];
  int local_2c;

  uVar10 = (uint)param_3;
  iVar15 = *(int *)(param_1 + 0x34);
  local_2c = __stack_chk_guard;
  uVar17 = (uint)*(ushort *)(iVar15 + 8);
  local_36 = param_3;
  local_34 = param_2;
  if (((uVar10 < 2) || ((uVar17 < uVar10 && (6 < (int)(uVar10 - uVar17))))) ||
     ((*(char *)(iVar15 + 3) != '\0' &&
      ((uVar10 < 4 || (iVar7 = CRC_FLOW_CheckFcs(param_2,&local_36,param_4), iVar7 == 0))))))
  goto LAB_00277308;
  iVar7 = CsrMblkReadHead(&local_34,local_30,2);
  if (iVar7 != 2) {
LAB_00277344:
    FUN_00276e34(param_1,local_34,0x80e);
    goto LAB_0027730e;
  }
  uVar10 = (uint)*(byte *)(iVar15 + 0x49);
  local_36 = local_36 - 2;
  uVar11 = (uint)local_36;
  uVar14 = (uint)local_30[0];
  uVar18 = (uVar14 & 0x3fff) >> 8;
  if (uVar10 == uVar18) {
    if ((local_30[0] & 1) == 0) {
      uVar10 = (uint)*(byte *)(iVar15 + 0x4e);
      uVar9 = (uVar14 & 0x7f) >> 1;
      if ((uVar9 == uVar10) || (*(char *)(iVar15 + 2) == '\x04')) goto LAB_0027756a;
LAB_00277464:
      bVar21 = uVar10 <= uVar9;
      uVar19 = (int)((*(byte *)(iVar15 + 0x4f) + 0x40) - (uint)*(byte *)(iVar15 + 1)) % 0x40 & 0xff;
      if (((uVar19 < uVar10 && (uVar19 <= uVar9 && !bVar21)) ||
          (uVar10 < uVar19 && (uVar9 <= uVar19 && !bVar21))) ||
         (bVar1 = uVar10 < uVar9, uVar10 < uVar19 && (uVar19 <= uVar9 && bVar1))) {
        bVar6 = true;
      }
      else {
        uVar19 = (uint)*(byte *)(iVar15 + 0x56) + (uint)*(byte *)(iVar15 + 1) & 0x3f;
        if (uVar10 < uVar19 && (bVar1 && uVar9 <= uVar19)) goto LAB_00277572;
        bVar6 = false;
        if (uVar10 <= uVar19 || (bVar21 || uVar9 > uVar19)) {
          if (uVar10 <= uVar19 || (uVar9 < uVar19 || !bVar1)) goto LAB_00277538;
          bVar6 = false;
        }
      }
      goto LAB_00277576;
    }
    cVar20 = *(char *)(iVar15 + 2);
    if (cVar20 == '\x04') {
LAB_00277308:
      CsrMblkDestroy(local_34);
      goto LAB_0027730e;
    }
LAB_002773b2:
    if (uVar11 != 0) goto LAB_00277344;
    if ((cVar20 == '\x03') && ((uVar14 & 0x90) == 0x90)) goto LAB_00277308;
    iVar7 = uVar14 << 0x1b;
    uVar10 = (uVar14 & 0xf) >> 2;
    if (iVar7 < 0) {
      *(undefined1 *)(iVar15 + 0x4c) = 1;
      FUN_00276838(iVar15,3);
    }
    else if (((int)(uVar14 << 0x18) < 0) && ((*(int *)(iVar15 + 0x38) - 6U & 0xfffffffd) == 0)) {
      FUN_00276c04(param_1,iVar15,uVar18,uVar10);
    }
    if (uVar10 == 2) {
      if (*(char *)(iVar15 + 2) == '\x03') {
        FUN_00276abc(param_1,iVar15,uVar18);
        FUN_002769f8(param_1,iVar15,1);
joined_r0x002776a4:
        if ((iVar7 < 0) && (*(int *)(iVar15 + 0x38) == 1)) {
          *(undefined4 *)(iVar15 + 0x38) = 4;
          *(undefined1 *)(iVar15 + 0x4d) = 0;
        }
      }
    }
    else if (uVar10 == 3) {
      if (*(char *)(iVar15 + 2) == '\x03') {
        if (iVar7 < 0) {
          FUN_00276abc(param_1,iVar15,uVar18);
        }
        *(char *)(iVar15 + 0x5c) = (char)((uVar14 & 0x3fff) >> 8);
        *(undefined1 *)(iVar15 + 0x54) = 1;
        FUN_002769f8(param_1,iVar15,0);
        puVar12 = *(undefined4 **)(iVar15 + 0x24);
        if (puVar12 != (undefined4 *)0x0) {
          puVar13 = puVar12;
          if (*(byte *)((int)puVar12 + 0xd) == uVar18) {
            puVar13 = (undefined4 *)(iVar15 + 0x24);
LAB_0027766a:
            *puVar13 = *puVar12;
            puVar13 = *(undefined4 **)(iVar15 + 0x28);
            *puVar12 = 0;
            if (puVar13 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar15 + 0x28) = puVar12;
            }
            else {
              while ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
                puVar13 = (undefined4 *)*puVar13;
              }
              *puVar13 = puVar12;
            }
          }
          else {
            while (puVar12 = (undefined4 *)*puVar13, puVar12 != (undefined4 *)0x0) {
              if (uVar18 == *(byte *)((int)puVar12 + 0xd)) goto LAB_0027766a;
              puVar13 = puVar12;
            }
          }
        }
      }
    }
    else if (uVar10 == 1) {
      FUN_00276abc(param_1,iVar15,uVar18);
      if (*(char *)(iVar15 + 2) == '\x03') {
        FUN_002769f8(param_1,iVar15,0);
        if ((*(int *)(iVar15 + 0x38) - 6U & 0xfffffffd) == 0) {
          *(undefined1 *)(iVar15 + 0x4b) = 1;
        }
        if (*(char *)(iVar15 + 2) == '\x03') {
          FUN_002766f0(iVar15);
        }
      }
    }
    else {
      FUN_00276abc(param_1,iVar15,uVar18);
      if (*(char *)(iVar15 + 2) == '\x03') {
        FUN_002769f8(param_1,iVar15,0);
        goto joined_r0x002776a4;
      }
    }
    CsrMblkDestroy(local_34);
  }
  else {
    cVar20 = *(char *)(iVar15 + 2);
    if (cVar20 == '\x04') {
      if ((local_30[0] & 1) != 0) goto LAB_00277308;
      uVar9 = (uVar14 & 0x7f) >> 1;
    }
    else {
      uVar9 = (uint)*(byte *)(iVar15 + 0x48);
      if ((uVar9 < uVar10) && (uVar9 = uVar9 + 0x40 & 0xff, uVar18 < uVar10)) {
        uVar19 = uVar18 + 0x40;
      }
      else {
        uVar19 = uVar18;
      }
      if (uVar9 < uVar19 || uVar19 < uVar10) {
LAB_00277538:
        FUN_00276e34(param_1,local_34,0x811);
        goto LAB_0027730e;
      }
      if ((local_30[0] & 1) != 0) goto LAB_002773b2;
      uVar10 = (uint)*(byte *)(iVar15 + 0x4e);
      uVar9 = (uVar14 & 0x7f) >> 1;
      if (uVar9 != uVar10) goto LAB_00277464;
    }
LAB_0027756a:
    if (*(int *)(iVar15 + 0x2c) == 0) {
      *(char *)(iVar15 + 0x4f) = (char)uVar9;
      bVar6 = false;
    }
    else {
LAB_00277572:
      bVar6 = false;
    }
LAB_00277576:
    if (local_30[0] >> 0xe == 1) {
      if ((uVar11 < 2) || ((int)uVar17 < (int)(uVar11 - 2))) goto LAB_002775dc;
    }
    else if (uVar17 < uVar11) {
LAB_002775dc:
      FUN_00276e34(param_1,local_34,0x810);
      goto LAB_0027730e;
    }
    bVar5 = (byte)(local_30[0] >> 0xe);
    if (*(char *)(iVar15 + 2) == '\x03') {
      if (((int)(uVar14 << 0x18) < 0) && ((*(int *)(iVar15 + 0x38) - 6U & 0xfffffffd) == 0)) {
        FUN_00276c04(param_1,iVar15,uVar18,0xff);
        if (!bVar6) {
          uVar11 = (uint)local_36;
          if (*(char *)(iVar15 + 2) != '\x03') goto LAB_00277592;
LAB_002776d8:
          if (*(int *)(iVar15 + 0x2c) == 0) {
            iVar7 = FUN_00276fec(param_1,iVar15,uVar9,bVar5,local_34,uVar11);
            goto joined_r0x002777cc;
          }
          iVar7 = FUN_002765b8(iVar15,uVar9,bVar5,local_34);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar15 + 0x38) = 4;
            *(undefined1 *)(iVar15 + 0x4d) = 0;
          }
          FUN_002767ac(iVar15);
          puVar12 = *(undefined4 **)(iVar15 + 0x2c);
          if ((puVar12 != (undefined4 *)0x0) &&
             (*(char *)((int)puVar12 + 0xd) == *(char *)(iVar15 + 0x4e))) {
            sVar2 = *(short *)(puVar12 + 2);
            while (sVar2 == 4) {
              *(undefined4 *)(iVar15 + 0x2c) = *puVar12;
              uVar16 = puVar12[1];
              uVar3 = *(undefined1 *)((int)puVar12 + 0xd);
              uVar4 = *(undefined1 *)(puVar12 + 3);
              *puVar12 = 0;
              uVar8 = CsrMblkGetLength(uVar16);
              iVar7 = FUN_00276fec(param_1,iVar15,uVar3,uVar4,uVar16,uVar8);
              if (iVar7 == 0) {
                CsrPmemFree(puVar12);
                goto LAB_0027730e;
              }
              CsrPmemFree(puVar12);
              puVar12 = *(undefined4 **)(iVar15 + 0x2c);
              if ((puVar12 == (undefined4 *)0x0) ||
                 (*(char *)((int)puVar12 + 0xd) != *(char *)(iVar15 + 0x4e))) break;
              sVar2 = *(short *)(puVar12 + 2);
            }
          }
          goto LAB_002775aa;
        }
      }
      else if (!bVar6) goto LAB_002776d8;
LAB_002776bc:
      CsrMblkDestroy(local_34);
    }
    else {
      if (bVar6) goto LAB_002776bc;
LAB_00277592:
      iVar7 = FUN_00276fec(param_1,iVar15,uVar9,bVar5,local_34,uVar11);
joined_r0x002777cc:
      if (iVar7 == 0) goto LAB_0027730e;
    }
LAB_002775aa:
    if (*(char *)(iVar15 + 2) != '\x04') {
      FUN_00276abc(param_1,iVar15,uVar18);
    }
  }
  if (*(char *)(iVar15 + 0x59) == '\0') {
    FUN_00276888(param_1,iVar15);
  }
LAB_0027730e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
