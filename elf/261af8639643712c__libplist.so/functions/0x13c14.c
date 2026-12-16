// 功能：实现 base64decode：解析输入并执行相应处理流程；调用 strlen、malloc，操作全局量 LAB_00013c4e、LAB_00013c68，根据条件分支处理，读写参数对象字段。
// 名称：base64decode
// 地址：0x13c14
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void * base64decode(char *param_1,uint *param_2,int param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  char *local_30 [2];
  int local_28;
  int iStack_24;

  if (((param_1 == (char *)0x0) || (param_2 == (uint *)0x0)) ||
     ((sVar5 = *param_2, local_30[0] = param_1, local_30[1] = (char *)param_2, local_28 = param_3,
      iStack_24 = param_4, sVar5 == 0 && (sVar5 = strlen(param_1), sVar5 == 0)))) {
    return (void *)0x0;
  }
  pbVar6 = (byte *)(param_1 + -1);
  pvVar1 = malloc(((sVar5 >> 2) + 1) * 3);
  uVar4 = 0;
  iVar3 = 0;
LAB_00013c4e:
  pbVar6 = pbVar6 + 1;
  uVar8 = (uint)*pbVar6;
  if ((pbVar6 < param_1 + sVar5) && (uVar2 = uVar8 - 9 & 0xff, uVar2 < 0x18)) goto code_r0x00013c60;
  goto LAB_00013c68;
code_r0x00013c60:
  if ((int)((0x800013U >> uVar2) << 0x1f) < 0) goto LAB_00013c4e;
LAB_00013c68:
  pcVar7 = (char *)((int)pvVar1 + uVar4);
  if ((uVar8 == 0) || (param_1 + sVar5 <= pbVar6)) {
    *param_2 = uVar4;
    *pcVar7 = '\0';
    return pvVar1;
  }
  if ((char *)(int)(char)(&DAT_00017824)[uVar8] == (char *)0xffffffff) goto LAB_00013c4e;
  local_30[iVar3] = (char *)(int)(char)(&DAT_00017824)[uVar8];
  if (iVar3 != 3) {
    iVar3 = iVar3 + 1;
    goto LAB_00013c4e;
  }
  if ((int)local_30[0] < 0) {
    if ((int)local_30[1] < 0) goto LAB_00013ce0;
LAB_00013cb6:
    if (local_28 < 0) goto LAB_00013ce4;
    *(char *)((int)pvVar1 + uVar4) = (char)(local_28 >> 2) + (char)((int)local_30[1] << 4);
    uVar4 = uVar4 + 1;
  }
  else {
    if (-1 < (int)local_30[1]) {
      uVar4 = uVar4 + 1;
      *pcVar7 = (char)((int)local_30[1] >> 4) + (char)((int)local_30[0] << 2);
      goto LAB_00013cb6;
    }
LAB_00013ce0:
    if (local_28 < 0) goto LAB_00013ce4;
  }
  if (-1 < iStack_24) {
    *(char *)((int)pvVar1 + uVar4) = (char)iStack_24 + (char)(local_28 << 6);
    uVar4 = uVar4 + 1;
  }
LAB_00013ce4:
  iVar3 = 0;
  goto LAB_00013c4e;
}
