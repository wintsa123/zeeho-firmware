// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df7dc0
// 地址：0x41df7dc0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df7dc0(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t sVar6;
  size_t __nmemb;
  void *pvVar7;
  int *piVar8;
  uint __n;

  puVar5 = (undefined4 *)*param_4;
  if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
    do {
      param_4 = puVar5;
      puVar5 = (undefined4 *)*param_4;
    } while ((undefined4 *)*param_4 != (undefined4 *)0x0);
  }
  piVar8 = (int *)param_3[4];
  puVar5 = (undefined4 *)*piVar8;
  if (puVar5 != (undefined4 *)0x0) {
    piVar3 = piVar8;
    __nmemb = 0;
    do {
      sVar6 = __nmemb;
      piVar3 = piVar3 + 1;
      __nmemb = sVar6 + 1;
    } while (*piVar3 != 0);
    if ((__nmemb != 0) && (__n = param_3[3], __n < 0x11)) {
      pvVar2 = calloc(__nmemb,0x20);
      if (pvVar2 == (void *)0x0) {
        return 0;
      }
      piVar3 = piVar8 + __nmemb;
      puVar1 = pvVar2;
      while( true ) {
        pvVar7 = puVar1 + 8;
        piVar8 = piVar8 + 1;
        if ((param_2 == 2) && (*param_1 == 10)) {
          puVar1[2] = 10;
          uVar4 = *puVar5;
          puVar1[5] = 0xffff0000;
          puVar1[6] = uVar4;
          *puVar1 = pvVar7;
        }
        else {
          puVar1[2] = param_2;
          memcpy(puVar1 + 3,puVar5,__n);
          *puVar1 = pvVar7;
        }
        if (piVar8 == piVar3) break;
        puVar5 = (undefined4 *)*piVar8;
        puVar1 = pvVar7;
      }
      *(undefined4 *)((int)pvVar2 + 4) = *param_3;
      *(undefined4 *)((int)pvVar2 + sVar6 * 0x20) = 0;
      *param_4 = pvVar2;
      return 1;
    }
  }
  return 1;
}
