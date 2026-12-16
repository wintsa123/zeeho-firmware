// 功能：实现 csrBtGattLeReportHandle：解析输入并执行相应处理流程；调用 CsrCmnListSearch、CsrBtGattReportIndSend、memcmp、tbdaddr_eq、CsrBtGattConnInstCentralFindAddressOwner，操作全局量 LAB_002d41a2、LAB_002d417a，根据条件分支处理，包含循环遍历。
// 名称：csrBtGattLeReportHandle
// 地址：0x2d40fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrBtGattLeReportHandle(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint __n;
  int iVar11;
  uint uVar12;
  int iVar13;
  void *__s2;
  uint local_58;
  uint local_54;
  int local_4c;

  iVar3 = __stack_chk_guard;
  piVar10 = (int *)*param_2;
  if ((-1 < (int)((uint)*(ushort *)(param_1 + 0x54) << 0x1e)) || (*(int *)(param_1 + 8) == *piVar10)
     ) goto LAB_002d41a2;
  iVar11 = piVar10[3];
  iVar13 = iVar11 + 4;
  if (((*(ushort *)(param_1 + 0x54) & 0x202) != 0x202) ||
     (iVar6 = CsrCmnListSearch(param_1 + 0x2c,CsrBtGattWhiteListFindAddr,iVar13), iVar6 != 0)) {
    iVar6 = *(int *)(param_1 + 0x48);
    if (iVar6 == 0) {
      local_54 = (uint)*(byte *)(iVar11 + 0x1c);
LAB_002d417a:
      local_4c = iVar11 + 0x1d;
      CsrBtGattReportIndSend
                (*(undefined4 *)(param_1 + 8),*(undefined1 *)(iVar11 + 2),iVar13,iVar11 + 0x10,
                 local_54,local_4c,(int)*(char *)(iVar11 + 0x3c));
    }
    else if (*(char *)(iVar6 + 6) == '\0') {
      local_54 = (uint)*(byte *)(iVar11 + 0x1c);
LAB_002d41f8:
      local_4c = iVar11 + 0x1d;
      bVar1 = *(byte *)(iVar6 + 0xc);
      if (bVar1 == 0) goto LAB_002d417a;
      iVar6 = *(int *)(iVar6 + 0x10);
      pbVar5 = (byte *)(iVar6 + 1);
      do {
        if (2 < local_54) {
          bVar2 = pbVar5[-1];
          uVar9 = 0;
          do {
            if ((bVar2 == 0) || (*(byte *)(local_4c + uVar9 + 1) == bVar2)) {
              __n = (uint)pbVar5[1];
              if (__n == 0) goto LAB_002d417a;
              local_58 = (uint)*(byte *)(local_4c + uVar9);
              uVar12 = local_58 - 1 & 0xffff;
              if (__n <= uVar12) {
                __s2 = *(void **)(pbVar5 + 3);
                uVar8 = 0;
                do {
                  iVar4 = memcmp((void *)(uVar9 + 2 + uVar8 + local_4c),__s2,__n);
                  if (iVar4 == 0) goto LAB_002d417a;
                  uVar8 = uVar8 + *pbVar5 & 0xffff;
                } while ((*pbVar5 != 0) && (uVar8 + __n <= uVar12));
              }
            }
            else {
              local_58 = (uint)*(byte *)(local_4c + uVar9);
            }
            uVar9 = uVar9 + local_58 + 1 & 0xff;
          } while (uVar9 + 2 < local_54);
        }
        pbVar5 = pbVar5 + 8;
      } while (pbVar5 != (byte *)(iVar6 + (bVar1 - 1 & 0xffff) * 8 + 9));
    }
    else {
      uVar9 = 0;
      do {
        iVar4 = tbdaddr_eq(*(int *)(iVar6 + 8) + uVar9 * 0xc,iVar13);
        iVar6 = *(int *)(param_1 + 0x48);
        if (iVar4 != 0) {
          local_54 = (uint)*(byte *)(iVar11 + 0x1c);
          if (iVar6 != 0) goto LAB_002d41f8;
          goto LAB_002d417a;
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (uVar9 < *(byte *)(iVar6 + 6));
    }
  }
  if ((*(short *)(param_2 + 1) == 0) && (*(byte *)(iVar11 + 2) < 2)) {
    for (piVar7 = (int *)piVar10[0x10]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      if ((*(short *)(piVar7 + 2) == 3) &&
         (iVar11 = CsrBtGattConnInstCentralFindAddressOwner(piVar10,piVar7,iVar13), iVar11 != 0)) {
        *(undefined2 *)(param_2 + 1) = 1;
        break;
      }
    }
  }
LAB_002d41a2:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
