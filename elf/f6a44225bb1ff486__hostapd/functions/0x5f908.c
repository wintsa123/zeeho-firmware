// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、strstr、FUN_000335c2、FUN_00063ae0、FUN_0005bd5c，使用字符串 "type=qrcode"，并访问全局量 LAB_0005fa0a，根据条件分支处理。
// 名称：FUN_0005f908
// 地址：0x5f908
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005f908(int param_1,char *param_2)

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
  piVar1 = (int *)FUN_000342d6(0x100);
  if (piVar1 == (int *)0x0) {
    iVar6 = -1;
    __ptr = (void *)0x0;
    pvVar4 = (void *)0x0;
    __size = 0;
    pcVar2 = (char *)0x0;
    __ptr_00 = (void *)0x0;
    __ptr_01 = (void *)0x0;
    goto LAB_0005fa0a;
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
        goto LAB_0005fa0a;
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
  iVar6 = FUN_000335c2(param_2," chan=");
  piVar1[7] = iVar6;
  __ptr = (void *)FUN_000335c2(param_2," mac=");
  __ptr_00 = (void *)FUN_000335c2(param_2," info=");
  __ptr_01 = (void *)FUN_000335c2(param_2," curve=");
  pcVar2 = (char *)FUN_000335c2(param_2," key=");
  if (pcVar2 == (char *)0x0) {
    pvVar4 = (void *)0x0;
    __size = 0;
LAB_0005f9b2:
    iVar6 = FUN_00063ae0(piVar1,__ptr_01,pvVar4,__size);
    if (((-1 < iVar6) &&
        (((iVar6 = FUN_0005bd5c(piVar1,piVar1[7]), -1 < iVar6 &&
          (iVar6 = FUN_0005be4c(piVar1,__ptr), -1 < iVar6)) &&
         (iVar6 = FUN_0005be98(piVar1,__ptr_00), -1 < iVar6)))) &&
       (iVar6 = FUN_0005c340(piVar1), -1 < iVar6)) {
      iVar6 = FUN_0005f3fc(param_1);
      iVar5 = *(int *)(param_1 + 4);
      *piVar1 = iVar5;
      piVar1[1] = param_1 + 4;
      piVar1[2] = iVar6;
      *(int **)(iVar5 + 4) = piVar1;
      *(int **)(param_1 + 4) = piVar1;
      piVar1 = (int *)0x0;
      goto LAB_0005fa0a;
    }
  }
  else {
    sVar3 = strlen(pcVar2);
    __size = sVar3 >> 1;
    pvVar4 = malloc(__size);
    if ((pvVar4 != (void *)0x0) && (iVar6 = FUN_00032c2a(pcVar2,pvVar4,__size), -1 < iVar6))
    goto LAB_0005f9b2;
  }
  iVar6 = -1;
LAB_0005fa0a:
  free(__ptr_01);
  free(__ptr);
  free(__ptr_00);
  FUN_00033614(pcVar2);
  FUN_00033632(pvVar4,__size);
  FUN_0005bcb0(piVar1);
  return iVar6;
}
