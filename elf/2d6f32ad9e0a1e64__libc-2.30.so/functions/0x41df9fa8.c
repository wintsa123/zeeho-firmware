// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、coprocessor_movefromRt、FUN_41df9efc、strtol，操作全局量 LAB_41df9fd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df9fa8
// 地址：0x41df9fa8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df9fa8(char **param_1,long *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte *__nptr;
  byte *pbVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pbVar7 = (byte *)*param_1;
  if (pbVar7 == (byte *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41dfa032);
    (*pcVar1)();
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar2 = pbVar7;
  do {
    __nptr = pbVar2;
    uVar5 = (uint)*__nptr;
    if (uVar5 == 0) goto LAB_41df9fd8;
    pbVar2 = __nptr + 1;
  } while ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar4) + uVar5 * 2) << 0x12) < 0);
  if (uVar5 == 0x28) {
    bVar6 = *pbVar7;
    if (bVar6 != 0x29 && bVar6 != 0) {
      do {
        pbVar7 = pbVar7 + 1;
        *param_1 = (char *)pbVar7;
        bVar6 = *pbVar7;
      } while (bVar6 != 0 && bVar6 != 0x29);
    }
    if (bVar6 != 0) {
      *param_1 = (char *)(pbVar7 + 1);
      *pbVar7 = 0;
      iVar4 = FUN_41df9efc(__nptr + 1,param_2,0x28,0,param_4);
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  else {
LAB_41df9fd8:
    lVar3 = strtol((char *)__nptr,param_1,0);
    pbVar7 = (byte *)*param_1;
    *param_2 = lVar3;
    if (pbVar7 != __nptr) {
      return 0;
    }
  }
  return 5;
}
