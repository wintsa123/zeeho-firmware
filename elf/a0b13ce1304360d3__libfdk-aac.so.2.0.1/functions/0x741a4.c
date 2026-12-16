// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000c0948，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000741a4
// 地址：0x741a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000741a4(int param_1,char param_2,int param_3,int param_4,int param_5,char param_6,
                 char param_7,char param_8,int param_9)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar11 = param_3 + param_4;
  param_3 = param_3 + param_4 * 4;
  iVar3 = (int)(char)(*(char *)(iVar11 + 0x498) + -1);
  if (iVar3 < 0) {
    uVar4 = 1 - iVar3;
    cVar1 = '\x02';
    if (0x1e < (int)uVar4) {
      uVar4 = 0x1f;
    }
    iVar3 = (*(int *)(param_3 + 0xe0) >> (uVar4 & 0xff)) + 0x20000000;
  }
  else {
    uVar4 = iVar3 + 1;
    cVar1 = *(char *)(iVar11 + 0x498) + '\x01';
    if (0x1e < (int)uVar4) {
      uVar4 = 0x1f;
    }
    iVar3 = (0x40000000 >> (uVar4 & 0xff)) + (*(int *)(param_3 + 0xe0) >> 1);
  }
  iVar5 = (int)(char)(param_6 + -1);
  iVar9 = (int)((ulonglong)((longlong)param_1 * (longlong)param_5) >> 0x20) << 1;
  if (iVar5 < 0) {
    uVar4 = 1 - iVar5;
    cVar8 = '\x02';
    if (0x1e < (int)uVar4) {
      uVar4 = 0x1f;
    }
    iVar5 = (param_5 >> (uVar4 & 0xff)) + 0x20000000;
  }
  else {
    uVar4 = iVar5 + 1;
    if (0x1e < (int)uVar4) {
      uVar4 = 0x1f;
    }
    iVar5 = (0x40000000 >> (uVar4 & 0xff)) + (param_5 >> 1);
    cVar8 = param_6 + '\x01';
  }
  iVar6 = LZCOUNT(iVar5);
  if ((int)(0x16U - iVar6) < 0) {
    uVar4 = iVar5 << (iVar6 - 0x16U & 0xff);
  }
  else {
    uVar4 = iVar5 >> (0x16U - iVar6 & 0xff);
  }
  iVar7 = (int)((uVar4 & 0x1ff) - 1) >> 1;
  iVar10 = iVar9 >> 1;
  if (iVar7 == -1) {
    iVar7 = iVar10;
  }
  else {
    iVar7 = (int)((ulonglong)((longlong)iVar9 * (longlong)*(short *)(&DAT_000c0948 + iVar7 * 2)) >>
                 0x10);
  }
  cVar2 = param_6 + '\x01' + param_2;
  *(int *)(param_3 + 0x2a0) = iVar7 << (LZCOUNT(iVar7) - 1U & 0xff);
  *(char *)(iVar11 + 0x508) = (((char)iVar6 - cVar8) + cVar2) - (char)(LZCOUNT(iVar7) - 1U);
  iVar6 = param_1 >> 1;
  if (param_7 == '\0') {
    if (param_9 == 0) {
      cVar1 = cVar1 + cVar8;
      iVar3 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar3) >> 0x20) << 1;
    }
    iVar5 = LZCOUNT(iVar3);
    if ((int)(0x16U - iVar5) < 0) {
      uVar4 = iVar3 << (iVar5 - 0x16U & 0xff);
    }
    else {
      uVar4 = iVar3 >> (0x16U - iVar5 & 0xff);
    }
    iVar3 = (int)((uVar4 & 0x1ff) - 1) >> 1;
    if (iVar3 != -1) {
      iVar6 = (int)((ulonglong)((longlong)param_1 * (longlong)*(short *)(&DAT_000c0948 + iVar3 * 2))
                   >> 0x10);
    }
    *(int *)(param_3 + 0x1c0) = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
    *(char *)(iVar11 + 0x4d0) =
         ((param_2 + '\x01' + (char)iVar5) - cVar1) - (char)(LZCOUNT(iVar6) - 1U);
  }
  else {
    iVar3 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar3) >> 0x20) << 1;
    iVar7 = LZCOUNT(iVar3);
    if ((int)(0x16U - iVar7) < 0) {
      uVar4 = iVar3 << (iVar7 - 0x16U & 0xff);
    }
    else {
      uVar4 = iVar3 >> (0x16U - iVar7 & 0xff);
    }
    iVar3 = (int)((uVar4 & 0x1ff) - 1) >> 1;
    if (iVar3 != -1) {
      iVar10 = (int)((ulonglong)((longlong)iVar9 * (longlong)*(short *)(&DAT_000c0948 + iVar3 * 2))
                    >> 0x10);
    }
    *(int *)(param_3 + 0x1c0) = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
    *(char *)(iVar11 + 0x4d0) =
         ((char)iVar7 + ((cVar2 - cVar1) - cVar8)) - (char)(LZCOUNT(iVar10) - 1U);
    if (param_8 != '\0') {
      iVar3 = LZCOUNT(iVar5);
      if ((int)(0x16U - iVar3) < 0) {
        uVar4 = iVar5 << (iVar3 - 0x16U & 0xff);
      }
      else {
        uVar4 = iVar5 >> (0x16U - iVar3 & 0xff);
      }
      iVar5 = (int)((uVar4 & 0x1ff) - 1) >> 1;
      if (iVar5 != -1) {
        iVar6 = (int)((ulonglong)
                      ((longlong)param_1 * (longlong)*(short *)(&DAT_000c0948 + iVar5 * 2)) >> 0x10)
        ;
      }
      *(int *)(param_3 + 0x380) = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
      *(char *)(iVar11 + 0x540) =
           (((param_2 + '\x01') - cVar8) + (char)iVar3) - (char)(LZCOUNT(iVar6) - 1U);
      return;
    }
  }
  return;
}
