// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、realloc、free、memset，使用字符串 "af == AF_INET6"，并访问全局量 LAB_41e1e5dc，根据条件分支处理。
// 名称：FUN_41e1e59c
// 地址：0x41e1e59c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41e1e59c(undefined4 param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
            uint param_6,undefined4 *param_7,undefined4 *param_8,int param_9,undefined4 *param_10)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar4 = (uint)*param_2;
  if (9 < uVar4 - 0x30) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar7 = (*(ushort *)(*(int *)((undefined *)0x14 + iVar6) + uVar4 * 2) & 0x1fff) >> 0xc;
    if (uVar4 == 0x3a) {
      uVar7 = 1;
    }
    if (uVar7 != 0) goto LAB_41e1e5dc;
    goto LAB_41e1e6f2;
  }
LAB_41e1e5dc:
  if (param_9 == 10) {
    uVar9 = 0x10;
    iVar6 = 10;
  }
  else {
    uVar9 = 4;
    iVar6 = 2;
  }
  sVar1 = strlen((char *)param_2);
  uVar4 = sVar1 + 0x1d;
  if (param_5 == (uint *)0x0) {
    if (param_6 < uVar4) {
      *param_8 = 0xfffffffe;
      if (param_10 != (undefined4 *)0x0) {
        *param_10 = 0xffffffff;
      }
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x22;
      return 1;
    }
LAB_41e1e604:
    pvVar8 = (void *)*param_4;
  }
  else {
    if (uVar4 <= *param_5) goto LAB_41e1e604;
    pvVar8 = (void *)*param_4;
    *param_5 = uVar4;
    pvVar8 = realloc(pvVar8,uVar4);
    if (pvVar8 == (void *)0x0) {
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar9 = *(undefined4 *)((undefined *)0x8 + iVar6);
      free((void *)*param_4);
      *param_4 = 0;
      *param_5 = 0;
      *(undefined4 *)((undefined *)0x8 + iVar6) = uVar9;
      if (param_10 != (undefined4 *)0x0) {
        *param_10 = 0xffffffff;
      }
      goto LAB_41e1e6e0;
    }
    *param_4 = pvVar8;
  }
  memset(pvVar8,0,uVar4);
  uVar4 = (uint)*param_2;
  pvVar8 = (void *)*param_4;
  if (uVar4 - 0x30 < 10) {
    pbVar5 = param_2;
    if (uVar4 != 0) {
      do {
        pbVar5 = pbVar5 + 1;
        uVar7 = (uint)*pbVar5;
        if (uVar7 == 0) goto LAB_41e1e64a;
        bVar10 = 0x2d < uVar7;
        if (uVar7 != 0x2e) {
          bVar10 = 8 < uVar7 - 0x30;
        }
      } while (!bVar10 || (uVar7 == 0x2e || uVar7 - 0x30 == 9));
      goto LAB_41e1e6ac;
    }
LAB_41e1e64a:
    if (pbVar5[-1] == 0x2e) goto LAB_41e1e6ac;
    if (iVar6 == 2) {
      iVar2 = __inet_aton_exact(param_2,pvVar8);
    }
    else {
      if (iVar6 != 10) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("af == AF_INET6","digits_dots.c",0xa5,"__nss_hostname_digits_dots_context");
      }
      iVar2 = inet_pton(10,(char *)param_2,pvVar8);
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
    }
    if (iVar2 != 0) {
      pcVar3 = strcpy((char *)((int)pvVar8 + 0x1c),(char *)param_2);
      *param_3 = pcVar3;
      *(undefined4 *)((int)pvVar8 + 0x18) = 0;
      param_3[1] = (int)pvVar8 + 0x18;
      *(void **)((int)pvVar8 + 0x10) = pvVar8;
      *(undefined4 *)((int)pvVar8 + 0x14) = 0;
      param_3[2] = iVar6;
      param_3[3] = uVar9;
      param_3[4] = (int)pvVar8 + 0x10;
      if (param_10 != (undefined4 *)0x0) {
        *param_10 = 0;
      }
      goto joined_r0x41e1e7ae;
    }
  }
  else {
LAB_41e1e6ac:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)((undefined *)0x14 + iVar2);
    uVar7 = (uint)*(ushort *)(iVar2 + uVar4 * 2);
    pbVar5 = param_2;
    if ((-1 < (int)(uVar7 << 0x13)) ||
       (pcVar3 = strchr((char *)param_2,0x3a), pcVar3 == (char *)0x0)) {
      if (uVar4 == 0x3a) {
        if (iVar6 != 10) goto LAB_41e1e6d4;
LAB_41e1e74e:
        while (((uint)(uVar4 != 0x3a && uVar4 != 0x2e) & (uVar7 ^ 0x1000) >> 0xc) == 0) {
          pbVar5 = pbVar5 + 1;
          uVar4 = (uint)*pbVar5;
          if (uVar4 == 0) goto LAB_41e1e76c;
          uVar7 = (uint)*(ushort *)(iVar2 + uVar4 * 2);
        }
      }
LAB_41e1e6f2:
      uVar9 = 0;
      goto LAB_41e1e6f4;
    }
    if (iVar6 == 10) {
      if (uVar4 != 0) goto LAB_41e1e74e;
LAB_41e1e76c:
      if (pbVar5[-1] == 0x2e) goto LAB_41e1e6f2;
      iVar6 = inet_pton(10,(char *)param_2,pvVar8);
      if (0 < iVar6) {
        pcVar3 = strcpy((char *)((int)pvVar8 + 0x1c),(char *)param_2);
        *param_3 = pcVar3;
        *(undefined4 *)((int)pvVar8 + 0x18) = 0;
        param_3[1] = (int)pvVar8 + 0x18;
        *(void **)((int)pvVar8 + 0x10) = pvVar8;
        *(undefined4 *)((int)pvVar8 + 0x14) = 0;
        param_3[2] = 10;
        param_3[3] = 0x10;
        param_3[4] = (int)pvVar8 + 0x10;
        *param_10 = 0;
joined_r0x41e1e7ae:
        if (param_5 == (uint *)0x0) {
          *param_8 = 1;
          return 1;
        }
        *param_7 = param_3;
        return 1;
      }
    }
  }
LAB_41e1e6d4:
  *param_10 = 1;
  if (param_5 != (uint *)0x0) {
LAB_41e1e6e0:
    *param_7 = 0;
    return 1;
  }
  uVar9 = 1;
  *param_8 = 0;
LAB_41e1e6f4:
  return uVar9;
}
