// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 L2CA_DataReadInd、timer_cancel、CsrMblkGetLength、L2CA_FreePrimitive、CsrBtMblkReadHead16，操作全局量 LAB_0027707e、LAB_00277082，根据条件分支处理，包含循环遍历。
// 名称：FUN_00276fec
// 地址：0x276fec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276fec(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                 ushort param_6)

{
  ushort *puVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  byte bVar12;
  short sVar13;
  ushort local_36;
  undefined4 local_34;
  int local_30;
  int local_2c;

  cVar4 = *(char *)(param_2 + 2);
  local_2c = __stack_chk_guard;
  cVar3 = (char)param_3;
  if (cVar4 == '\x04') {
    bVar12 = *(byte *)(param_2 + 0x4e);
    if (bVar12 != param_3) {
      if (bVar12 < param_3) {
        cVar11 = -bVar12;
      }
      else {
        cVar11 = '@' - bVar12;
      }
      bVar12 = cVar3 + cVar11;
      if (bVar12 < 10) {
        if (bVar12 != 0) {
          do {
            bVar12 = bVar12 - 1;
            L2CA_DataReadInd(param_1,0,0x813,1,0);
          } while (bVar12 != 0);
          cVar4 = *(char *)(param_2 + 2);
        }
      }
      else {
        L2CA_DataReadInd(param_1,0,0x814,bVar12,0);
        cVar4 = *(char *)(param_2 + 2);
      }
      *(char *)(param_2 + 0x4e) = cVar3;
      goto LAB_0027707e;
    }
LAB_00277082:
    iVar9 = *(int *)(param_2 + 0x38);
    *(byte *)(param_2 + 0x4e) = cVar3 + 1U & 0x3f;
    if (iVar9 == 9 || iVar9 == 2) {
LAB_0027714e:
      *(undefined4 *)(param_2 + 0x38) = 0;
      timer_cancel(param_2 + 0x40);
      *(undefined1 *)(param_2 + 0x5a) = 0;
      *(undefined1 *)(param_2 + 0x4d) = 0;
    }
    else {
      sVar5 = 0;
      if (iVar9 == 4 || iVar9 == 1) {
        piVar10 = *(int **)(param_2 + 0x2c);
        if (piVar10 != (int *)0x0) {
          do {
            puVar1 = (ushort *)(piVar10 + 2);
            piVar10 = (int *)*piVar10;
            if ((*puVar1 & 3) != 0) {
              sVar5 = sVar5 + 1;
            }
          } while (piVar10 != (int *)0x0);
          if (sVar5 != 0) goto LAB_002770be;
        }
        goto LAB_0027714e;
      }
    }
LAB_002770be:
    if (param_4 == 0) {
      if (*(int *)(param_2 + 0x30) == 0) {
        L2CA_DataReadInd(param_1,param_5,0,1,0);
        uVar6 = 1;
        goto LAB_0027702c;
      }
      local_34 = param_5;
      CsrMblkGetLength(param_5);
      local_30 = *(int *)(param_2 + 0x30);
    }
    else {
      local_34 = param_5;
      sVar5 = CsrMblkGetLength(param_5);
      iVar9 = *(int *)(param_2 + 0x30);
      local_30 = iVar9;
      if (param_4 == 1) {
        L2CA_FreePrimitive(iVar9);
        *(undefined2 *)(param_2 + 0x36) = 0;
        local_30 = 0;
        iVar9 = CsrBtMblkReadHead16(&local_34,&local_36);
        if (iVar9 != 0) {
          if (*(ushort *)(param_1 + 0xc) < local_36) {
            FUN_00276e34(param_1,local_34,0x80f);
            uVar6 = 0;
            *(int *)(param_2 + 0x30) = local_30;
            goto LAB_0027702c;
          }
          L2CA_DataReadInd(param_1,local_34,0x812,1,&local_30);
          *(ushort *)(local_30 + 10) = (local_36 + 2) - sVar5;
          *(int *)(param_2 + 0x30) = local_30;
          *(undefined2 *)(param_2 + 0x36) = 1;
LAB_002771ee:
          FLOW_DataReadAck(param_1,param_2,1);
          goto LAB_0027714a;
        }
      }
      else if (param_4 - 2 < 2) {
        if (*(int *)(iVar9 + 0xc) != 0) {
          local_34 = CsrMblkJoinChain();
        }
        sVar13 = *(short *)(local_30 + 10);
        sVar2 = *(short *)(param_2 + 0x36);
        *(undefined4 *)(iVar9 + 0xc) = local_34;
        sVar13 = sVar13 - sVar5;
        uVar7 = sVar2 + 1;
        local_34 = 0;
        *(short *)(local_30 + 10) = sVar13;
        *(short *)(local_30 + 0x14) = *(short *)(local_30 + 0x14) + 1;
        *(ushort *)(param_2 + 0x36) = uVar7;
        if (sVar13 != 0) {
          if ((0x13 < uVar7) && (iVar9 = CsrMblkCoalesceToPmalloc(local_30 + 0xc), iVar9 != 0)) {
            *(undefined2 *)(param_2 + 0x36) = 1;
          }
          *(int *)(param_2 + 0x30) = local_30;
          goto LAB_002771ee;
        }
        if (param_4 == 2) {
          *(undefined4 *)(local_30 + 0x10) = 0;
          L2CA_PutMessage(*(undefined2 *)(local_30 + 2),5,local_30);
          *(undefined2 *)(param_2 + 0x36) = 0;
          *(undefined4 *)(param_2 + 0x30) = 0;
          goto LAB_0027714a;
        }
      }
    }
    L2CA_FreePrimitive(local_30);
    local_30 = 0;
    CsrMblkDestroy(local_34);
    *(undefined2 *)(param_2 + 0x36) = 0;
    *(int *)(param_2 + 0x30) = local_30;
  }
  else {
    uVar8 = (uint)*(byte *)(param_2 + 0x4e);
    if (param_3 == uVar8) {
LAB_0027707e:
      if (cVar4 == '\x03') {
        uVar8 = param_4 & 0xffff;
        if (*(int *)(param_2 + 0x30) == 0) {
          if ((uVar8 != 0) && (param_6 < 2 || uVar8 != 1)) goto LAB_0027718a;
        }
        else if (1 < uVar8 - 2) {
LAB_0027718a:
          FUN_00276e34(param_1,param_5,0x80d);
          uVar6 = 0;
          goto LAB_0027702c;
        }
      }
      goto LAB_00277082;
    }
    if ((cVar4 != '\x03') || (*(int *)(param_2 + 0x38) == 9 || *(int *)(param_2 + 0x38) == 2)) {
      CsrMblkDestroy(param_5);
      uVar6 = 1;
      goto LAB_0027702c;
    }
    if (((uVar8 < param_3) && ((int)(uint)(*(byte *)(param_2 + 1) >> 2) < (int)(param_3 - uVar8)))
       || ((param_3 < uVar8 &&
           ((uint)(*(byte *)(param_2 + 1) >> 2) < ((0x40 - uVar8) + param_3 & 0xffff))))) {
      *(undefined4 *)(param_2 + 0x38) = 9;
      *(undefined1 *)(param_2 + 0x4d) = 0;
      CsrMblkDestroy(param_5);
      uVar6 = 1;
      goto LAB_0027702c;
    }
    FUN_002765b8(param_2,param_3,param_4,param_5);
    FUN_00276838(param_2,4);
    FUN_002767ac(param_2);
  }
LAB_0027714a:
  uVar6 = 1;
LAB_0027702c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
