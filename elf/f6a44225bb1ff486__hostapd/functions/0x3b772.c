// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0003a67c、memcpy、atoi、qsort，操作全局量 LAB_0003b7ce、LAB_0003a68a_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b772
// 地址：0x3b772
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b772(int param_1,uint *param_2,int param_3,void *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  int *piVar7;
  size_t __nmemb;
  uint uVar8;
  char acStack_234 [12];
  int local_228 [129];

  memset(local_228,0,0x200);
  for (iVar6 = 0; iVar6 < param_3; iVar6 = iVar6 + 1) {
    *(undefined4 *)((int)param_4 + iVar6 * 4) = 0;
  }
  __nmemb = 0;
  *param_2 = 0;
  for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x10); uVar8 = uVar8 + 1) {
    pbVar3 = (byte *)FUN_0003a67c(param_1,uVar8);
    uVar5 = (uint)pbVar3[1];
    if (uVar5 < 2) {
      return 0xffffffff;
    }
    if (uVar5 != 2) {
      uVar4 = (uint)pbVar3[2];
      bVar1 = *pbVar3;
      piVar7 = local_228;
      if (uVar4 < 0x20) {
        piVar7 = local_228 + uVar4 * 4;
      }
      if (bVar1 == 0x41) {
        if (uVar5 == 6) {
          bVar1 = pbVar3[3];
          *piVar7 = *piVar7 + 1;
          piVar7[2] = (uint)pbVar3[4] << 8 | (uint)bVar1 << 0x10 | (uint)pbVar3[5];
        }
      }
      else if (bVar1 < 0x42) {
        if (bVar1 == 0x38) {
          if ((uVar5 == 6) &&
             (uVar5 = (uint)pbVar3[4] << 8 | (uint)pbVar3[3] << 0x10 | (uint)pbVar3[5], uVar5 != 0))
          {
            if (uVar4 == 0x32) {
              *param_2 = uVar5;
            }
            else if (((uVar4 == 0x31) && (param_4 != (void *)0x0)) && ((int)__nmemb < param_3)) {
              *(uint *)((int)param_4 + __nmemb * 4) = uVar5;
              __nmemb = __nmemb + 1;
            }
          }
        }
        else if ((bVar1 == 0x40) && (uVar5 == 6)) {
          bVar1 = pbVar3[3];
          *piVar7 = *piVar7 + 1;
          piVar7[1] = (uint)pbVar3[4] << 8 | (uint)bVar1 << 0x10 | (uint)pbVar3[5];
        }
      }
      else if (bVar1 == 0x51) {
        if (uVar4 < 0x20) {
          __n = uVar5 - 3;
          pbVar3 = pbVar3 + 3;
        }
        else {
          __n = uVar5 - 2;
          pbVar3 = pbVar3 + 2;
        }
        if (__n < 10) {
          memcpy(acStack_234,pbVar3,__n);
          acStack_234[__n] = '\0';
          iVar6 = atoi(acStack_234);
          if (0 < iVar6) {
            piVar7[3] = iVar6;
            *piVar7 = *piVar7 + 1;
          }
        }
      }
    }
  }
  piVar7 = local_228;
  iVar6 = 0;
  while (((*piVar7 == 0 || (piVar7[1] != 0xd)) || ((piVar7[2] != 6 || (piVar7[3] < 1))))) {
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 4;
    if (iVar6 == 0x20) {
LAB_0003b7ce:
      if (__nmemb != 0) {
        qsort(param_4,__nmemb,4,(__compar_fn_t)&LAB_0003a68a_1);
      }
      if ((int)*param_2 < 1) {
        uVar2 = 0;
        if (__nmemb != 0) {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
      return uVar2;
    }
  }
  *param_2 = piVar7[3];
  goto LAB_0003b7ce;
}
