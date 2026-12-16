// 功能：实现 CsrBtGattReadCfmHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrUtf8StrTruncate、CsrBtGattMessagePut、ap_is_log_enable、get_log_level，使用字符串 "err:read config malloc fail"，并访问全局量 LAB_002e18da，按多分支选择处理路径。
// 名称：CsrBtGattReadCfmHandler
// 地址：0x2e17e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadCfmHandler
               (int param_1,int param_2,undefined2 param_3,uint param_4,undefined4 *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  void *pvVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 *__src;
  uint uVar11;
  undefined2 uVar12;

  iVar4 = __stack_chk_guard;
  uVar10 = *(undefined2 *)(param_1 + 0x10);
  __src = (undefined2 *)*param_5;
  uVar2 = (undefined2)param_2;
  switch(uVar10) {
  case 0:
    uVar9 = *(uint *)(param_1 + 8);
    uVar11 = *(uint *)(param_1 + 4);
    uVar10 = *(undefined2 *)(param_1 + 0xc);
    puVar6 = (undefined2 *)CsrPmemAlloc(0x1c);
    uVar12 = 0x8019;
    break;
  case 1:
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14,uVar10,&__DT_PLTGOT);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar10 = 0x801d;
    goto LAB_002e18da;
  case 2:
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18,uVar10,&__DT_PLTGOT);
    uVar1 = *(ushort *)(param_1 + 10);
    *puVar6 = 0x801e;
    uVar8 = *(undefined4 *)(param_1 + 4);
    puVar6[4] = uVar2;
    puVar6[5] = param_3;
    *(undefined4 *)(puVar6 + 2) = uVar8;
    *(uint *)(puVar6 + 6) = (uint)uVar1 << 0x10;
    CsrUtf8StrTruncate(__src,param_4);
    uVar10 = *(undefined2 *)(param_1 + 0xc);
    uVar2 = *(undefined2 *)(param_1 + 4);
    *(undefined2 **)(puVar6 + 8) = __src;
    puVar6[10] = uVar10;
    CsrBtGattMessagePut(uVar2,puVar6);
    *param_5 = 0;
    goto LAB_002e18bc;
  case 3:
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14,uVar10,&__DT_PLTGOT);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar10 = 0x801f;
LAB_002e18da:
    uVar9 = *(uint *)(param_1 + 4);
    uVar12 = *(undefined2 *)(param_1 + 0xc);
    *puVar6 = uVar10;
    *(uint *)(puVar6 + 6) = (uint)uVar1 << 0x10;
    puVar6[8] = 0;
    puVar6[4] = uVar2;
    *(uint *)(puVar6 + 2) = uVar9;
    puVar6[5] = param_3;
    puVar6[9] = uVar12;
    if (__src != (undefined2 *)0x0 && 1 < param_4) {
      puVar6[8] = *__src;
    }
    if (iVar4 == __stack_chk_guard) {
LAB_002e1912:
      uVar9 = uVar9 & 0xffff;
LAB_000e7098:
      CsrBtGattMessagePut(uVar9,puVar6);
      return;
    }
    goto LAB_002e19d6;
  case 4:
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18,uVar10,&__DT_PLTGOT);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar10 = *(undefined2 *)(param_1 + 0xc);
    uVar9 = *(uint *)(param_1 + 4);
    *puVar6 = 0x8020;
    puVar6[4] = uVar2;
    *(uint *)(puVar6 + 2) = uVar9;
    puVar6[5] = param_3;
    *(uint *)(puVar6 + 6) = (uint)uVar1 << 0x10;
    puVar6[8] = uVar10;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[9] = 0;
    if (param_4 != 0) {
      pvVar5 = (void *)CsrPmemAlloc(param_4);
      *(void **)(puVar6 + 10) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          if (iVar4 == __stack_chk_guard) {
            __android_log_print(4,&DAT_002fd634,"err:read config malloc fail");
            return;
          }
          goto LAB_002e19d6;
        }
        goto LAB_002e18bc;
      }
      memcpy(pvVar5,__src,param_4);
      uVar9 = *(uint *)(param_1 + 4);
      puVar6[9] = (short)param_4;
    }
    goto LAB_002e19ca;
  case 5:
    pvVar5 = (void *)CsrPmemAlloc(0x1c,uVar10,&__DT_PLTGOT);
    puVar6 = memset(pvVar5,0,0x1c);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar8 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(ushort *)(param_1 + 0xc);
    *puVar6 = 0x8021;
    *(undefined4 *)(puVar6 + 2) = uVar8;
    puVar6[4] = uVar2;
    puVar6[5] = param_3;
    *(uint *)(puVar6 + 6) = (uint)uVar1 << 0x10;
    puVar6[0xc] = uVar3;
    if (__src != (undefined2 *)0x0 && 6 < param_4) {
      *(undefined1 *)(puVar6 + 8) = *(undefined1 *)__src;
      *(undefined1 *)((int)puVar6 + 0x11) = *(undefined1 *)((int)__src + 1);
      puVar6[9] = __src[1];
      *(undefined1 *)(puVar6 + 10) = *(undefined1 *)(__src + 2);
      puVar6[0xb] = *(undefined2 *)((int)__src + 5);
    }
    if (iVar4 == __stack_chk_guard) {
      uVar3 = *(ushort *)(param_1 + 4);
    }
    uVar9 = (uint)uVar3;
    if (iVar4 == __stack_chk_guard) goto LAB_000e7098;
    goto LAB_002e19d6;
  case 6:
    pvVar5 = (void *)CsrPmemAlloc(0x1c,uVar10,&__DT_PLTGOT);
    puVar6 = memset(pvVar5,0,0x1c);
    uVar1 = *(ushort *)(param_1 + 10);
    uVar10 = *(undefined2 *)(param_1 + 0xc);
    uVar9 = *(uint *)(param_1 + 4);
    *puVar6 = 0x8022;
    puVar6[5] = param_3;
    *(uint *)(puVar6 + 2) = uVar9;
    puVar6[4] = uVar2;
    *(uint *)(puVar6 + 6) = (uint)uVar1 << 0x10;
    puVar6[0xc] = uVar10;
    if ((__src == (undefined2 *)0x0) || ((param_4 & 1) != 0)) {
      if (param_2 == 0) {
        puVar6[4] = 0xb;
      }
      puVar6[8] = 0;
      *(undefined4 *)(puVar6 + 10) = 0;
    }
    else {
      iVar7 = CsrPmemAlloc(param_4);
      puVar6[8] = (short)(param_4 >> 1);
      *(int *)(puVar6 + 10) = iVar7;
      uVar9 = 0;
      if (param_4 >> 1 != 0) {
        do {
          *(ushort *)(iVar7 + uVar9 * 2) =
               CONCAT11(*(undefined1 *)((int)__src + (uVar9 & 0x7fff) * 2 + 1),
                        *(undefined1 *)(__src + (uVar9 & 0x7fff)));
          uVar9 = uVar9 + 1 & 0xffff;
        } while (uVar9 < (ushort)puVar6[8]);
      }
      uVar9 = *(uint *)(param_1 + 4);
    }
LAB_002e19ca:
    if (iVar4 != __stack_chk_guard) goto LAB_002e19d6;
    goto LAB_002e1912;
  default:
    uVar9 = *(uint *)(param_1 + 8);
    uVar11 = *(uint *)(param_1 + 4);
    uVar10 = *(undefined2 *)(param_1 + 0xc);
    puVar6 = (undefined2 *)CsrPmemAlloc(0x1c);
    uVar12 = 0x8023;
  }
  *(uint *)(puVar6 + 2) = uVar11;
  puVar6[4] = uVar2;
  puVar6[5] = param_3;
  *(uint *)(puVar6 + 6) = uVar9 & 0xffff0000;
  puVar6[8] = (short)param_4;
  *(undefined2 **)(puVar6 + 10) = __src;
  puVar6[0xc] = uVar10;
  *puVar6 = uVar12;
  CsrBtGattMessagePut(uVar11 & 0xffff,puVar6);
  *param_5 = 0;
LAB_002e18bc:
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_002e19d6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
