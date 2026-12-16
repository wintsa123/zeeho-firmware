// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、memset、strlen、memcpy，操作全局量 LAB_00021288、LAB_00099d58，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099c9c
// 地址：0x99c9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00099c9c(int param_1,size_t param_2,size_t param_3,char *param_4,int param_5)

{
  uint *__s;
  int __c;
  uint *puVar1;
  uint uVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  size_t sVar6;
  size_t __n;

  if (param_5 == 0 && param_3 == 0) {
    if (param_2 == 0) {
      param_2 = 1;
      __s = (uint *)FUN_000941a4(param_1,1);
    }
    else {
      __s = (uint *)FUN_000941a4(param_1,param_2);
    }
    if (__s != (uint *)0x0) {
      if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) != 4) {
        __c = 0x20;
LAB_00021288:
        memset(__s,__c,param_2);
        return;
      }
      if (0 < (int)param_2) {
        sVar6 = 0;
        do {
          sVar6 = sVar6 + 1;
          *__s = 0x20;
          __s = __s + 1;
        } while (param_2 != sVar6);
      }
    }
  }
  else {
    sVar6 = strlen(param_4);
    if ((param_2 == 0) && (param_2 = sVar6, (int)sVar6 < (int)param_3)) {
      param_2 = param_3;
    }
    __s = (uint *)FUN_000941a4(param_1,param_2);
    if (__s != (uint *)0x0) {
      if ((int)sVar6 < (int)param_3) {
        __n = param_3 - sVar6;
      }
      else {
        __n = 0;
        param_3 = sVar6;
      }
      param_3 = param_2 - param_3;
      if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) != 4) {
        if ((int)param_3 < 0) {
          __c = 0x2a;
          goto LAB_00021288;
        }
        if (-1 < (int)((uint)*(byte *)(param_1 + 200) << 0x1b)) {
          memset(__s,0x20,param_3);
          memset((void *)((int)__s + param_3),0x30,__n);
          memcpy((void *)((int)((int)__s + param_3) + __n),param_4,sVar6);
          return;
        }
        memset(__s,0x30,__n);
        memcpy((void *)((int)__s + __n),param_4,sVar6);
        memset((void *)((int)((int)__s + __n) + sVar6),0x20,param_3);
LAB_00099d58:
        *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0xef;
        return;
      }
      if ((int)param_3 < 0) {
        if (0 < (int)param_2) {
          sVar6 = 0;
          do {
            sVar6 = sVar6 + 1;
            *__s = 0x2a;
            __s = __s + 1;
          } while (param_2 != sVar6);
        }
      }
      else {
        uVar2 = *(byte *)(param_1 + 200) & 0x10;
        if ((*(byte *)(param_1 + 200) & 0x10) != 0) {
          sVar3 = 0;
          puVar1 = __s;
          if (__n != 0) {
            do {
              sVar3 = sVar3 + 1;
              *puVar1 = 0x30;
              puVar1 = puVar1 + 1;
            } while (__n != sVar3);
          }
          if (sVar6 != 0) {
            puVar1 = __s;
            pbVar5 = (byte *)(param_4 + __n);
            do {
              pbVar4 = pbVar5 + 1;
              *puVar1 = (uint)*pbVar5;
              puVar1 = puVar1 + 1;
              pbVar5 = pbVar4;
            } while (pbVar4 != (byte *)(param_4 + __n + sVar6));
          }
          sVar6 = 0;
          if (param_3 != 0) {
            do {
              sVar6 = sVar6 + 1;
              *__s = 0x20;
              __s = __s + 1;
            } while (param_3 != sVar6);
          }
          goto LAB_00099d58;
        }
        puVar1 = __s;
        if (param_3 != 0) {
          do {
            uVar2 = uVar2 + 1;
            *puVar1 = 0x20;
            puVar1 = puVar1 + 1;
          } while (param_3 != uVar2);
        }
        sVar3 = 0;
        puVar1 = __s;
        if (__n != 0) {
          do {
            sVar3 = sVar3 + 1;
            *puVar1 = 0x30;
            puVar1 = puVar1 + 1;
          } while (__n != sVar3);
        }
        if (sVar6 != 0) {
          pbVar5 = (byte *)(param_4 + __n + param_3);
          do {
            pbVar4 = pbVar5 + 1;
            *__s = (uint)*pbVar5;
            __s = __s + 1;
            pbVar5 = pbVar4;
          } while (pbVar4 != (byte *)(param_4 + __n + param_3 + sVar6));
        }
      }
    }
  }
  return;
}
