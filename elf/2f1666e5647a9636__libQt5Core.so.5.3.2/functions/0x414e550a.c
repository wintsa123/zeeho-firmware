// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e52d8、FUN_414e5308、memcmp，操作全局量 LAB_414e5552，根据条件分支处理，包含循环遍历。
// 名称：FUN_414e550a
// 地址：0x414e550a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414e550a(int param_1,uint param_2,uint param_3,byte *param_4,size_t param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *__s2;
  int iVar5;
  undefined1 auStack_128 [260];

  if ((int)param_3 < 0) {
    param_3 = param_3 + param_2;
  }
  if (param_3 + param_5 <= param_2) {
    if (param_5 == 0) {
      return param_3;
    }
    if (param_2 != 0) {
      if (param_5 == 1) {
        if ((int)param_3 < 0) {
          param_3 = param_3 + param_2 & ~((int)(param_3 + param_2) >> 0x1f);
        }
        if ((int)param_3 < (int)param_2) {
          pbVar1 = (byte *)(param_1 + param_3);
          while (__s2 = pbVar1, (byte *)(param_2 + param_1) != __s2) {
            pbVar1 = __s2 + 1;
            if (*__s2 == *param_4) {
LAB_414e5552:
              return (int)__s2 - param_1;
            }
          }
        }
      }
      else {
        if ((500 < (int)param_2) && (5 < (int)param_5)) {
          FUN_414e52d8(param_4,param_5,auStack_128);
          uVar2 = FUN_414e5308(param_1,param_2,param_3 & ~((int)param_3 >> 0x1f),param_4,param_5,
                               auStack_128);
          return uVar2;
        }
        __s2 = (byte *)(param_3 + param_1);
        uVar2 = param_5 - 1;
        iVar3 = 0;
        iVar5 = 0;
        for (iVar4 = 0; iVar4 < (int)param_5; iVar4 = iVar4 + 1) {
          iVar5 = (uint)param_4[iVar4] + iVar5 * 2;
          iVar3 = (uint)__s2[iVar4] + iVar3 * 2;
        }
        iVar3 = iVar3 - (uint)__s2[uVar2];
        while (__s2 <= (byte *)((param_2 - param_5) + param_1)) {
          iVar3 = (uint)__s2[uVar2] + iVar3;
          if (((iVar5 == iVar3) && (*param_4 == *__s2)) &&
             (iVar4 = memcmp(param_4,__s2,param_5), iVar4 == 0)) goto LAB_414e5552;
          if (uVar2 < 0x20) {
            iVar3 = iVar3 - ((uint)*__s2 << (uVar2 & 0xff));
          }
          iVar3 = iVar3 << 1;
          __s2 = __s2 + 1;
        }
      }
    }
  }
  return 0xffffffff;
}
