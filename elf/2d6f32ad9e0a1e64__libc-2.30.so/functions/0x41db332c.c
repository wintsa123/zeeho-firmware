// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB_41db33a4、LAB_41db33b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41db332c
// 地址：0x41db332c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41db332c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,byte *param_4,
            undefined4 param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;

  bVar1 = *param_4;
  if ((bVar1 - 1 & 0xff) < 0xfe) {
    param_4 = param_4 + 1;
    memmove(param_1,param_2,(int)param_3 - (int)param_2);
    puVar2 = (undefined4 *)((int)param_1 + ((int)param_3 - (int)param_2));
    if (param_1 < puVar2) {
      puVar2 = puVar2 + -1;
      uVar3 = bVar1 - 1;
      param_2 = param_3 + -1;
      param_3[-1] = *puVar2;
      if (uVar3 != 0) goto LAB_41db33a4;
      while (param_1 < puVar2) {
        if (puVar2 == param_2) {
LAB_41db33b4:
          memmove(param_2,puVar2,(int)param_1 - (int)puVar2);
          return param_2;
        }
        param_3[-2] = param_5;
        param_3 = param_3 + -2;
        uVar3 = (uint)*param_4;
        param_2 = param_3;
        if (uVar3 == 0xff) goto LAB_41db33b4;
        if (uVar3 == 0) {
          uVar3 = (uint)param_4[-1];
        }
        else {
          param_4 = param_4 + 1;
        }
        while( true ) {
          puVar2 = puVar2 + -1;
          uVar3 = uVar3 - 1;
          param_2 = param_3 + -1;
          param_3[-1] = *puVar2;
          if (uVar3 == 0) break;
LAB_41db33a4:
          param_3 = param_2;
          if (puVar2 <= param_1) {
            return param_3;
          }
        }
      }
    }
    else {
      param_2 = param_3;
    }
  }
  return param_2;
}
