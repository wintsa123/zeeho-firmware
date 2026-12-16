// 功能：实现 havege_status_dump：输出日志或调试信息；调用 havege_status、snprintf、dK、VectorUnsignedToFloat、tests，使用字符串 "ver: %s; arch: %s; vend: %s; build: (%s); col…"，并访问全局量 LAB_00011926，按多分支选择处理路径。
// 名称：havege_status_dump
// 地址：0x118ec
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int havege_status_dump(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *param0;
  size_t param1;
  uchar param5;
  uchar *puVar3;
  size_t param1_00;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 local_78;
  undefined1 local_74;
  char *local_70;
  char *local_6c;
  char *pcStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_3 == (char *)0x0) {
LAB_00011926:
    return 0;
  }
  *param_3 = '\0';
  param1_00 = param_4 - 1;
  havege_status(param_1,&local_70);
  switch(param_2) {
  case 0:
    iVar1 = snprintf(param_3,param1_00,"ver: %s; arch: %s; vend: %s; build: (%s); collect: %dK",
                     local_70,*(char **)(param_1 + 4),pcStack_68,local_6c,
                     *(uint *)(param_1 + 0x48) >> 10);
    return iVar1;
  case 1:
    iVar1 = snprintf(param_3,param1_00,
                     "cpu: (%s); data: %dK (%s); inst: %dK (%s); idx: %d/%d; sz: %d/%d",local_64,
                     local_4c,local_5c,local_50,local_60,
                     *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x40),*(int *)(param_1 + 0x38),
                     *(int *)(param_1 + 0x44),*(int *)(param_1 + 0x3c));
    return iVar1;
  case 2:
    break;
  case 3:
    param5 = 'T';
    dVar4 = 1099511627776.0;
    local_78 = 0x4b4d4754;
    dVar5 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(param_1 + 0x48),(byte)(in_fpscr >> 0x16) & 3);
    local_74 = 0;
    dVar6 = (double)VectorUnsignedToFloat(*(int *)(param_1 + 0x58),(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar5 * dVar6 * 4.0;
    puVar3 = (uchar *)((int)&local_78 + 1);
    do {
      if (dVar4 <= dVar5) break;
      param5 = *puVar3;
      dVar4 = dVar4 * 0.0009765625;
      puVar3 = puVar3 + 1;
    } while (param5 != '\0');
    iVar1 = snprintf(param_3,param1_00,"fills: %d, generated: %.4g %c bytes",
                     *(int *)(param_1 + 0x58),dVar5 / dVar4,param5);
    return iVar1;
  default:
    goto LAB_00011926;
  }
  if (*local_58 == '\0') {
    if (*local_54 == '\0') {
      return 0;
    }
    iVar1 = 0;
    param0 = param_3;
    param1 = param1_00;
  }
  else {
    iVar1 = snprintf(param_3,param1_00,"tot tests(%s): ",local_58);
    if (local_44 + local_48 != 0) {
      iVar2 = snprintf(param_3 + iVar1,param1_00 - iVar1,"A:%d/%d ",local_44,local_44 + local_48);
      iVar1 = iVar1 + iVar2;
    }
    if (iStack_3c + local_40 != 0) {
      iVar2 = snprintf(param_3 + iVar1,param1_00,"B:%d/%d ",iStack_3c,iStack_3c + local_40);
      iVar1 = iVar1 + iVar2;
    }
    param0 = param_3 + iVar1;
    param1 = param1_00 - iVar1;
    if (*local_54 == '\0') goto LAB_00011a22;
  }
  iVar2 = snprintf(param0,param1,"continuous tests(%s): ",local_54);
  iVar1 = iVar1 + iVar2;
  if (local_34 + local_38 != 0) {
    iVar2 = snprintf(param_3 + iVar1,param1_00 - iVar1,"A:%d/%d ",local_34,local_34 + local_38);
    iVar1 = iVar1 + iVar2;
  }
  if (iStack_2c + local_30 != 0) {
    iVar2 = snprintf(param_3 + iVar1,param1_00,"B:%d/%d ",iStack_2c,iStack_2c + local_30);
    iVar1 = iVar1 + iVar2;
  }
LAB_00011a22:
  if (iVar1 < 1) {
    return iVar1;
  }
  iVar2 = snprintf(param_3 + iVar1,param1_00 - iVar1," last entropy estimate %g",
                   (double)CONCAT44(uStack_24,local_28));
  return iVar1 + iVar2;
}
