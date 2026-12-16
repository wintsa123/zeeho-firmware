// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、strstr、FUN_0002028a、FUN_00033350、FUN_0002c048，使用字符串 "type=qrcode"，并访问全局量 LAB_0002fa62，根据条件分支处理。
// 名称：FUN_0002f960
// 地址：0x2f960
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002f960(int param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint __size;

  if (param_1 == 0) {
    return -1;
  }
  piVar1 = (int *)FUN_000252ba(0x100);
  if (piVar1 == (int *)0x0) {
    iVar6 = -1;
    __ptr = (void *)0x0;
    pvVar4 = (void *)0x0;
    __size = 0;
    pcVar2 = (char *)0x0;
    __ptr_00 = (void *)0x0;
    __ptr_01 = (void *)0x0;
    goto LAB_0002fa62;
  }
  pcVar2 = strstr(param_2,"type=qrcode");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strstr(param_2,"type=pkex");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(param_2,"type=nfc-uri");
      if (pcVar2 == (char *)0x0) {
        iVar6 = -1;
        __ptr = (void *)0x0;
        pvVar4 = (void *)0x0;
        __size = 0;
        pcVar2 = (char *)0x0;
        __ptr_00 = (void *)0x0;
        __ptr_01 = (void *)0x0;
        goto LAB_0002fa62;
      }
      iVar6 = 2;
    }
    else {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 0;
  }
  piVar1[3] = iVar6;
  iVar6 = FUN_0002028a(param_2," chan=");
  piVar1[7] = iVar6;
  __ptr = (void *)FUN_0002028a(param_2," mac=");
  __ptr_00 = (void *)FUN_0002028a(param_2,&DAT_000f865a);
  __ptr_01 = (void *)FUN_0002028a(param_2," curve=");
  pcVar2 = (char *)FUN_0002028a(param_2," key=");
  if (pcVar2 == (char *)0x0) {
    pvVar4 = (void *)0x0;
    __size = 0;
LAB_0002fa0a:
    iVar6 = FUN_00033350(piVar1,__ptr_01,pvVar4,__size);
    if (((-1 < iVar6) &&
        (((iVar6 = FUN_0002c048(piVar1,piVar1[7]), -1 < iVar6 &&
          (iVar6 = FUN_0002c138(piVar1,__ptr), -1 < iVar6)) &&
         (iVar6 = FUN_0002c184(piVar1,__ptr_00), -1 < iVar6)))) &&
       (iVar6 = FUN_0002c61c(piVar1), -1 < iVar6)) {
      iVar6 = FUN_0002f47c(param_1);
      iVar5 = *(int *)(param_1 + 4);
      *piVar1 = iVar5;
      piVar1[1] = param_1 + 4;
      piVar1[2] = iVar6;
      *(int **)(iVar5 + 4) = piVar1;
      *(int **)(param_1 + 4) = piVar1;
      piVar1 = (int *)0x0;
      goto LAB_0002fa62;
    }
  }
  else {
    sVar3 = strlen(pcVar2);
    __size = sVar3 >> 1;
    pvVar4 = malloc(__size);
    if ((pvVar4 != (void *)0x0) && (iVar6 = FUN_0001f8f2(pcVar2,pvVar4,__size), -1 < iVar6))
    goto LAB_0002fa0a;
  }
  iVar6 = -1;
LAB_0002fa62:
  free(__ptr_01);
  free(__ptr);
  free(__ptr_00);
  FUN_000202dc(pcVar2);
  FUN_000202fa(pvVar4,__size);
  FUN_0002bf9c(piVar1);
  return iVar6;
}
