// 功能：实现 getwchar：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dba3ec，根据条件分支处理，包含循环遍历。
// 名称：getwchar
// 地址：0x41dba3b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wint_t getwchar(void)

{
  int *piVar1;
  wint_t wVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  wint_t *pwVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar3 = stdin;
  if (*stdin << 0x10 < 0) {
    puVar4 = (undefined4 *)stdin[0x17];
  }
  else {
    piVar5 = (int *)stdin[0x12];
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar5[2] == iVar7 + -0x4c0) {
      piVar1 = stdin;
    }
    else {
      do {
        ExclusiveAccess(piVar5);
        bVar8 = *piVar5 == 0;
        if (!bVar8) goto LAB_41dba3ec;
        bVar8 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar8);
      *piVar5 = 1;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_41dba3ec:
      if (!bVar8) {
        FUN_41dc3328(piVar5);
      }
      piVar1 = stdin;
      piVar5 = (int *)piVar3[0x12];
      piVar5[2] = iVar7 + -0x4c0;
    }
    piVar5[1] = piVar5[1] + 1;
    puVar4 = (undefined4 *)piVar1[0x17];
  }
  if ((puVar4 == (undefined4 *)0x0) || (pwVar6 = (wint_t *)*puVar4, (wint_t *)puVar4[1] <= pwVar6))
  {
    wVar2 = __wuflow();
    iVar7 = *piVar3;
  }
  else {
    wVar2 = *pwVar6;
    *puVar4 = pwVar6 + 1;
    iVar7 = *piVar3;
  }
  if (-1 < iVar7 << 0x10) {
    piVar3 = (int *)piVar3[0x12];
    iVar7 = piVar3[1];
    piVar3[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      piVar3[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar7 = *piVar3;
        bVar8 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar8);
      *piVar3 = 0;
      if (1 < iVar7) {
        FUN_41d88d10(piVar3,0x81,1);
      }
    }
  }
  return wVar2;
}
