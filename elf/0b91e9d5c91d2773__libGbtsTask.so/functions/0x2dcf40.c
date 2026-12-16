// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattStdCfmSend，使用字符串 "%s %d"，并访问全局量 LAB_002dcfc4，根据条件分支处理。
// 名称：FUN_002dcf40
// 地址：0x2dcf40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dcf40(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  ushort uVar16;
  int iVar17;

  iVar3 = __stack_chk_guard;
  iVar17 = *(int *)(param_2 + 0x10);
  iVar4 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar17 + 4);
  puVar11 = *(ushort **)(iVar17 + 8);
  if (iVar4 == 0 || puVar11 == (ushort *)0x0) {
LAB_002dcfc4:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s %d","csrBtGattDbAddRestoreHandler",0xaf0);
    }
    CsrBtGattStdCfmSend(0x8004,*(undefined4 *)(iVar17 + 4),1,0x2e);
    if (iVar3 == __stack_chk_guard) {
      CsrBtGattQueueRestoreHandler(param_1,param_2);
      return;
    }
  }
  else {
    uVar15 = 0;
    uVar13 = 0;
    do {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,&DAT_002fd634,
                            "%s dbTmp->handle:0x%x element->start:0x%x element->end:0x%x",
                            "csrBtGattValidateAttrHandles",*puVar11,*(undefined2 *)(iVar4 + 0xe),
                            *(undefined2 *)(iVar4 + 0x10));
      }
      uVar8 = (uint)*puVar11;
      if ((*(ushort *)(iVar4 + 0x10) < uVar8) || (uVar1 = puVar11[2], 2 < (uVar1 & 3)))
      goto LAB_002dcfc4;
      if (((uVar1 & 0xc0) != 0x40) && (((uVar1 & 0xc0) != 0x80 && ((uVar1 & 0xc0) != 0))))
      goto LAB_002dcfc4;
      if (uVar13 == 0) {
        uVar13 = uVar8;
        uVar15 = uVar8;
      }
      else if (uVar15 < uVar8) {
        uVar15 = uVar8;
      }
      puVar11 = *(ushort **)(puVar11 + 0x10);
    } while (puVar11 != (ushort *)0x0);
    puVar6 = (undefined1 *)CsrPmemAlloc(4);
    *(undefined1 **)(param_2 + 0x18) = puVar6;
    *(undefined2 *)(param_2 + 0x1c) = 4;
    *puVar6 = (char)uVar13;
    *(char *)(*(int *)(param_2 + 0x18) + 1) = (char)(uVar13 >> 8);
    *(char *)(*(int *)(param_2 + 0x18) + 2) = (char)uVar15;
    *(char *)(*(int *)(param_2 + 0x18) + 3) = (char)(uVar15 >> 8);
    puVar9 = *(ushort **)(iVar17 + 8);
    puVar11 = puVar9;
    if (puVar9 == (ushort *)0x0) {
      uVar7 = 0;
    }
    else {
      do {
        if ((*puVar11 != 0) && (iVar4 = memcmp(&DAT_00439fac,puVar11 + 4,0x10), iVar4 == 0)) {
          if ((puVar11[2] & 0x800) == 0) {
            uVar16 = 0xffff;
            iVar4 = CsrCmnListElementAddLast(param_1 + 0x58,0x24);
            uVar1 = *puVar11;
            *(ushort *)(iVar4 + 8) = uVar1;
            uVar14 = 0;
            puVar12 = puVar9;
            do {
              uVar2 = *puVar12;
              if (uVar2 != 0) {
                if (uVar2 < uVar16 && uVar1 < uVar2) {
                  iVar5 = memcmp(&DAT_00439fac,puVar12 + 4,0x10);
                  if ((iVar5 == 0) || (iVar5 = memcmp(&DAT_00439fbc,puVar12 + 4,2), iVar5 == 0)) {
                    uVar16 = uVar2 - 1;
                  }
                }
                if (uVar14 < uVar2) {
                  uVar14 = uVar2;
                }
              }
              puVar12 = *(ushort **)(puVar12 + 0x10);
            } while (puVar12 != (ushort *)0x0);
            if (uVar16 == 0xffff) {
              uVar16 = uVar14;
            }
            uVar1 = puVar11[0xc];
            *(ushort *)(iVar4 + 10) = uVar16;
            *(char *)(iVar4 + 0x11) = (char)uVar1;
            memset((void *)(iVar4 + 0x12),0,0x10);
            uVar15 = (uint)puVar11[0xc];
            uVar13 = 0;
            if (uVar15 != 0) {
              do {
                iVar5 = uVar15 - uVar13;
                iVar10 = iVar4 + uVar13;
                uVar13 = uVar13 + 1 & 0xff;
                *(undefined1 *)(iVar10 + 0x12) =
                     *(undefined1 *)(iVar5 + *(int *)(puVar11 + 0xe) + -1);
                uVar15 = (uint)puVar11[0xc];
              } while (uVar13 < uVar15);
            }
          }
          else {
            puVar11[2] = 0;
          }
        }
        puVar12 = puVar11 + 0x10;
        puVar11 = *(ushort **)puVar12;
      } while (*(ushort **)puVar12 != (ushort *)0x0);
      uVar7 = *(undefined4 *)(iVar17 + 8);
    }
    attlib_add_req(CSR_BT_GATT_IFACEQUEUE,uVar7,0);
    *(undefined4 *)(iVar17 + 8) = 0;
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
