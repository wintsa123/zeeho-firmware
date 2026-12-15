// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000310a8、memcpy、FUN_000312c0、FUN_000129c0、FUN_0002215c，操作全局量 LAB_00029074、DAT_000474fb，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028fdc
// 地址：0x28fdc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028fdc(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  size_t __n;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;

  if (param_3 != 0x21) goto LAB_00029074;
  iVar4 = *(int *)(param_2 + 0x100);
  if (iVar4 == 0) {
    if (*(char *)(param_2 + 800) == '\0') {
      puVar2 = &DAT_000474fb;
    }
    else {
      puVar2 = &DAT_0004750d;
    }
  }
  else if (iVar4 == 1) {
    if (*(char *)(param_2 + 800) == '\0') {
LAB_0002904e:
      puVar2 = &LAB_0004b0e6_1;
    }
    else {
      puVar2 = &DAT_00047536;
    }
  }
  else if (iVar4 == 2) {
    if (*(char *)(param_2 + 800) == '\0') {
      puVar2 = &DAT_000474ec;
    }
    else {
      puVar2 = &DAT_00047523;
    }
  }
  else {
    if (iVar4 != 3) goto LAB_0002904e;
    puVar2 = &DAT_0004754b;
  }
  __n = FUN_000310a8(puVar2,puVar2 + 0x100);
  if (__n < 0x101) {
    iVar4 = *(int *)(param_2 + 0x100);
    if (iVar4 == 0) {
      cVar1 = *(char *)(param_2 + 800);
      puVar2 = &DAT_0004750d;
      puVar5 = &DAT_000474fb;
LAB_0002901a:
      if (cVar1 == '\0') {
        puVar2 = puVar5;
      }
    }
    else if (iVar4 == 1) {
      puVar2 = &LAB_0004b0e6_1;
      if (*(char *)(param_2 + 800) != '\0') {
        puVar2 = &DAT_00047536;
      }
    }
    else {
      if (iVar4 == 2) {
        cVar1 = *(char *)(param_2 + 800);
        puVar2 = &DAT_00047523;
        puVar5 = &DAT_000474ec;
        goto LAB_0002901a;
      }
      puVar2 = &LAB_0004b0e6_1;
      if (iVar4 == 3) {
        puVar2 = &DAT_0004754b;
      }
    }
    memcpy((void *)(param_2 + 0x49c),puVar2,__n);
  }
  else {
    *(undefined1 *)(param_2 + 0x49c) = 0;
  }
  FUN_000312c0((void *)(param_2 + 0x49c),param_2 + 0x108);
LAB_00029074:
  *(undefined4 *)(param_2 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x480) = 0;
  *(undefined4 *)(param_2 + 0x47c) = 0;
  *(undefined4 *)(param_2 + 0x484) = 0;
  *(undefined4 *)(param_2 + 0x488) = 0;
  *(undefined4 *)(param_2 + 0x48c) = 0;
  *(undefined4 *)(param_2 + 0x490) = 0;
  *(undefined4 *)(param_2 + 0x494) = 0;
  *(short *)(param_2 + 0x59c) = (short)param_3;
  *(undefined2 *)(param_2 + 0x59e) = 1;
  *(undefined4 *)(param_2 + 0x5a4) = 0;
  *(undefined4 *)(param_2 + 0x5a0) = 0x1000100;
  *(undefined2 *)(param_2 + 0x5a8) = 0;
  *(undefined1 *)(param_2 + 0x5aa) = 0;
  *(undefined1 *)(param_2 + 0x3f8) = 0;
  *(undefined2 *)(param_2 + 0x5ac) = 0;
  *(undefined4 *)(param_2 + 0x5c8) = 0;
  *(undefined4 *)(param_2 + 0x370) = 0;
  uVar3 = FUN_000129c0();
  *(undefined4 *)(param_2 + 0x5c4) = 0;
  *(int *)(param_2 + 0x5d0) = param_2;
  *(undefined1 **)(param_2 + 0x5cc) = &LAB_0002a3d0_1;
  *(undefined4 *)(param_2 + 0x5b0) = uVar3;
  FUN_0002215c(param_1,param_2 + 0x32c);
  return;
}
