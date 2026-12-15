// 功能：实现 argz_create_sep：初始化、分配或创建对象并建立所需关联；调用 strlen、malloc、free，操作全局量 LAB_41dcc572，根据条件分支处理，包含循环遍历。
// 名称：argz_create_sep
// 地址：0x41dcc524
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 argz_create_sep(char *param_1,uint param_2,undefined4 *param_3,size_t *param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  byte *__ptr;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  sVar1 = strlen(param_1);
  if (sVar1 == 0) {
    *param_3 = 0;
    uVar2 = 0;
    *param_4 = 0;
  }
  else {
    sVar1 = sVar1 + 1;
    __ptr = malloc(sVar1);
    *param_3 = __ptr;
    if (__ptr != (byte *)0x0) {
      pbVar5 = (byte *)(param_1 + -1);
      pbVar6 = __ptr;
      do {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          uVar3 = (uint)*pbVar5;
          if (uVar3 == param_2) break;
          pbVar4 = pbVar6 + 1;
          *pbVar6 = *pbVar5;
joined_r0x41dcc5a0:
          pbVar6 = pbVar4;
          if (uVar3 == 0) goto LAB_41dcc572;
        }
        if ((pbVar6 <= __ptr) || (pbVar6[-1] == 0)) {
          sVar1 = sVar1 - 1;
          pbVar4 = pbVar6;
          goto joined_r0x41dcc5a0;
        }
        *pbVar6 = 0;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 != 0);
LAB_41dcc572:
      if (sVar1 == 0) {
        free(__ptr);
        *param_3 = 0;
      }
      *param_4 = sVar1;
      return 0;
    }
    uVar2 = 0xc;
  }
  return uVar2;
}
