// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_001704ce、LAB_0017051e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0017049a
// 地址：0x17049a
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0017049a(void *param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  size_t __n;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  size_t in_r12;
  size_t sVar8;

  __n = in_r12;
  pcVar5 = (char *)((int)param_3 + (in_r12 - 1));
  pbVar4 = (byte *)((in_r12 - 1) + (int)param_1);
  while (__n != 0) {
    pbVar2 = pbVar4 + -1;
    __n = __n - 1;
    if (*pbVar4 == 0x40) {
      pcVar5 = (char *)((int)param_3 + __n);
LAB_001704ce:
      sVar8 = in_r12 - __n;
      if (sVar8 == 0) goto LAB_0017051e;
      pbVar6 = (byte *)(pcVar5 + -1);
      goto LAB_001704ee;
    }
    if (*pcVar5 == '@') goto LAB_001704ce;
    pcVar5 = pcVar5 + -1;
    pbVar4 = pbVar2;
  }
  __n = in_r12;
  goto LAB_00170524;
LAB_001704ee:
  do {
    pbVar2 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    pbVar6 = pbVar6 + 1;
    uVar7 = (uint)*pbVar6;
    if (uVar3 == 0) {
      return false;
    }
    if (uVar3 != uVar7) {
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = uVar3 + 0x20 & 0xff;
        if (uVar7 - 0x41 < 0x1a) goto LAB_00170518;
      }
      else {
        if (0x19 < uVar7 - 0x41) {
          return false;
        }
LAB_00170518:
        uVar7 = uVar7 + 0x20 & 0xff;
      }
      if (uVar7 != uVar3) {
        return false;
      }
    }
  } while (pbVar2 != pbVar4 + (sVar8 - 1));
LAB_0017051e:
  if (__n == 0) {
    __n = sVar8;
  }
LAB_00170524:
  iVar1 = memcmp(param_1,param_3,__n);
  return iVar1 == 0;
}
