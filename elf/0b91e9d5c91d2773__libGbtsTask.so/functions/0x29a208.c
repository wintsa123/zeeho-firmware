// 功能：实现 CsrSchedLoop：处理相关业务逻辑；调用 CsrEventWait、CsrPanic、CsrEventSet、CsrTimeGet、CsrMutexLock，使用字符串 "Event wait failed"，并访问全局量 LAB_0029a3f6，根据条件分支处理。
// 名称：CsrSchedLoop
// 地址：0x29a208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedLoop(char *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  bool bVar16;
  uint local_30;
  int local_2c;

  pcVar6 = param_1 + 0x38;
  local_2c = __stack_chk_guard;
  iVar3 = CsrEventWait(pcVar6,0xffff,&local_30);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Event wait failed");
  }
  if ((local_30 & 0xfff7ffff) != 0) {
    CsrEventSet(pcVar6);
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x236);
  cVar8 = '\x01';
  *param_1 = '\x01';
  if (uVar4 != 0) {
    uVar13 = 0;
    do {
      pcVar14 = *(code **)(*(int *)(param_1 + 0x10) + uVar13 * 0x1c);
      *(ushort *)(param_1 + 2) = (ushort)uVar13 | (ushort)(byte)param_1[1] << 0xb;
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(uVar13 * 0x1c + *(int *)(param_1 + 0x10) + 0xc);
        uVar4 = (uint)*(ushort *)(param_1 + 0x236);
      }
      param_1[2] = -1;
      param_1[3] = -1;
      uVar13 = uVar13 + 1 & 0xffff;
    } while (uVar13 < uVar4);
    cVar8 = *param_1;
  }
  uVar4 = 0;
  while (cVar8 != '\0') {
    if (*(int *)(param_1 + 4) == 0) {
LAB_0029a3f6:
      uVar13 = 0xffff;
      if (*(int *)(param_1 + 0x220) != 0) {
        uVar13 = CsrTimeGet(0,0xffff);
        uVar9 = *(uint *)(*(int *)(param_1 + 0x220) + 0x10);
        if (*(uint *)(param_1 + 0x228) < *(uint *)(*(int *)(param_1 + 0x220) + 0x14)) {
          uVar9 = (uVar9 - uVar13) + 0x3e6;
        }
        else {
          if (uVar9 <= uVar13) goto LAB_0029a2ee;
          uVar9 = (uVar9 - uVar13) + 999;
        }
        uVar13 = 0xfffe;
        if (uVar9 / 1000 < 0xffff) {
          uVar13 = uVar9 / 1000 & 0xffff;
        }
      }
    }
    else {
      do {
        bVar16 = uVar4 < *(ushort *)(param_1 + 0x236);
        if (bVar16) {
          uVar9 = uVar4 * 0x1c;
          uVar11 = (uint)(ushort)((short)uVar4 + 1);
          uVar13 = uVar4;
        }
        else {
          uVar9 = 0;
          uVar11 = uVar4;
          uVar13 = uVar9;
        }
        uVar4 = uVar11;
        iVar3 = uVar9 + *(int *)(param_1 + 0x10);
        if (!bVar16) {
          uVar4 = 1;
        }
      } while (*(int *)(iVar3 + 0x10) == 0);
      pcVar14 = *(code **)(iVar3 + 8);
      *(ushort *)(param_1 + 2) = (ushort)uVar13 | (ushort)(byte)param_1[1] << 0xb;
      (*pcVar14)(iVar3 + 0xc);
      param_1[2] = -1;
      param_1[3] = -1;
      if (*(int *)(param_1 + 4) == 0) goto LAB_0029a3f6;
LAB_0029a2ee:
      uVar13 = 0;
    }
    iVar3 = CsrEventWait(pcVar6,uVar13,&local_30);
    if (iVar3 == 0) {
      uVar13 = local_30 & 0xffff;
      if (uVar13 != 0) {
        iVar15 = 1;
        iVar3 = DAT_00485c24;
        do {
          iVar7 = (iVar15 + -1) * 0x14 + iVar3;
          if ((uVar13 & *(uint *)(iVar7 + 0x21cc)) != 0) {
            uVar13 = uVar13 & ~*(uint *)(iVar7 + 0x21cc);
            *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar7 + 0x21c4);
            (**(code **)(iVar7 + 0x21d0))(*(undefined4 *)(iVar7 + 0x21d4));
            param_1[2] = -1;
            param_1[3] = -1;
            if (uVar13 == 0) break;
            iVar3 = DAT_00485c24;
          }
          iVar15 = iVar15 + 1;
        } while( true );
      }
      if ((int)(local_30 << 0xd) < 0) {
        CsrMutexLock(param_1 + 0x14);
        if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
          iVar3 = *(int *)(param_1 + 4);
          iVar15 = *(int *)(param_1 + 0x10);
          puVar10 = *(undefined4 **)(param_1 + 0x2c);
          while( true ) {
            iVar3 = iVar3 + 1;
            puVar12 = (undefined4 *)*puVar10;
            *puVar10 = 0;
            iVar7 = (uint)*(ushort *)((int)puVar10 + 10) * 0x1c + iVar15;
            if (*(undefined4 **)(iVar7 + 0x14) == (undefined4 *)0x0) {
              *(undefined4 **)(iVar7 + 0x10) = puVar10;
              *(undefined4 **)(iVar7 + 0x14) = puVar10;
            }
            else {
              **(undefined4 **)(iVar7 + 0x14) = puVar10;
              *(undefined4 **)(iVar7 + 0x14) = puVar10;
            }
            if (puVar12 == (undefined4 *)0x0) break;
            puVar10 = puVar12;
          }
          *(int *)(param_1 + 4) = iVar3;
          param_1[0x2c] = '\0';
          param_1[0x2d] = '\0';
          param_1[0x2e] = '\0';
          param_1[0x2f] = '\0';
        }
        param_1[0x30] = '\0';
        param_1[0x31] = '\0';
        param_1[0x32] = '\0';
        param_1[0x33] = '\0';
        CsrMutexUnlock(param_1 + 0x14);
      }
      if ((int)(local_30 << 0xb) < 0) {
        *param_1 = '\0';
        CsrEventSet(DAT_00485c24 + 0x2320,1 << (uint)(byte)param_1[1] | 0x200000);
        break;
      }
    }
    iVar3 = *(int *)(param_1 + 0x220);
    while (iVar3 != 0) {
      uVar9 = CsrTimeGet(0);
      uVar11 = *(uint *)(param_1 + 0x22c);
      uVar13 = *(uint *)(param_1 + 0x228);
      iVar15 = *(int *)(param_1 + 0x220);
      *(uint *)(param_1 + 0x22c) = uVar9;
      if (uVar9 < uVar11) {
        uVar13 = uVar13 + 1;
        *(uint *)(param_1 + 0x228) = uVar13;
      }
      if ((uVar13 < *(uint *)(iVar15 + 0x14)) ||
         (uVar9 < *(uint *)(iVar15 + 0x10) && *(uint *)(iVar15 + 0x14) == uVar13)) break;
      puVar10 = *(undefined4 **)(iVar15 + 4);
      *(undefined1 *)(iVar15 + 0x20) = 0;
      *(undefined4 **)(param_1 + 0x220) = puVar10;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0;
      }
      pcVar14 = *(code **)(iVar15 + 8);
      uVar5 = *(undefined4 *)(iVar15 + 0xc);
      uVar1 = *(undefined2 *)(iVar15 + 0x1e);
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar15 + 0x1c);
      (*pcVar14)(uVar1,uVar5);
      iVar3 = *(int *)(param_1 + 0x220);
      param_1[2] = -1;
      param_1[3] = -1;
      *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(param_1 + 0x224);
      *(int *)(param_1 + 0x224) = iVar15;
    }
    cVar8 = *param_1;
  }
  do {
    local_30 = 0;
    iVar3 = CsrEventWait(pcVar6,0xffff,&local_30);
    if (iVar3 != 0) goto LAB_0029a3e4;
  } while (-1 < (int)(local_30 << 9));
  if (*(undefined4 **)(param_1 + 0x2c) != (undefined4 *)0x0) {
    iVar15 = *(int *)(param_1 + 0x10);
    puVar10 = *(undefined4 **)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 4);
    do {
      while( true ) {
        iVar7 = iVar3;
        puVar12 = (undefined4 *)*puVar10;
        *puVar10 = 0;
        iVar3 = (uint)*(ushort *)((int)puVar10 + 10) * 0x1c + iVar15;
        if (*(undefined4 **)(iVar3 + 0x14) != (undefined4 *)0x0) break;
        *(undefined4 **)(iVar3 + 0x10) = puVar10;
        *(undefined4 **)(iVar3 + 0x14) = puVar10;
        puVar10 = puVar12;
        iVar3 = iVar7 + 1;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0029a4fe;
      }
      **(undefined4 **)(iVar3 + 0x14) = puVar10;
      *(undefined4 **)(iVar3 + 0x14) = puVar10;
      puVar10 = puVar12;
      iVar3 = iVar7 + 1;
    } while (puVar12 != (undefined4 *)0x0);
LAB_0029a4fe:
    *(int *)(param_1 + 4) = iVar7 + 1;
    *(undefined4 **)(param_1 + 0x2c) = puVar12;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x236);
  uVar13 = 0;
  if (uVar4 != 0) {
    do {
      iVar3 = uVar13 * 0x1c + *(int *)(param_1 + 0x10);
      pcVar14 = *(code **)(iVar3 + 4);
      if (pcVar14 != (code *)0x0) {
        *(ushort *)(param_1 + 2) = (ushort)uVar13 | (ushort)(byte)param_1[1] << 0xb;
        (*pcVar14)(iVar3 + 0xc);
        uVar4 = (uint)*(ushort *)(param_1 + 0x236);
        param_1[2] = -1;
        param_1[3] = -1;
      }
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 < uVar4);
  }
  bVar2 = param_1[0x88];
  uVar4 = 1;
  if (bVar2 != 0) {
    do {
      iVar3 = uVar4 * 4;
      uVar4 = uVar4 + 1 & 0xff;
      CsrPmemFree(*(undefined4 *)(param_1 + iVar3 + 0x8c));
    } while (uVar4 <= bVar2);
  }
  CsrEventSet(DAT_00485c24 + 0x2320,1 << (uint)(byte)param_1[1] | 0x800000);
LAB_0029a3e4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
