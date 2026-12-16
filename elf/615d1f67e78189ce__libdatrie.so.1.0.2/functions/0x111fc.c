// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00010e08、malloc、FUN_00010c64、FUN_0001104c、free，操作全局量 LAB_000112e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000111fc
// 地址：0x111fc
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_000111fc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  undefined2 *__ptr_00;
  short *__ptr_01;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;

  iVar1 = FUN_00010e08();
  if (iVar1 < 1) {
    __ptr_00 = malloc(0x102);
    if (__ptr_00 != (undefined2 *)0x0) {
      *__ptr_00 = 0;
    }
    FUN_00010c64(__ptr_00,param_3);
    iVar1 = FUN_0001104c(param_1,__ptr_00);
    free(__ptr_00);
    if (iVar1 == 0) {
      return 0;
    }
    iVar7 = iVar1 + param_3;
    FUN_00010f80(param_1,param_2,iVar1);
  }
  else {
    iVar7 = param_3 + iVar1;
    iVar2 = FUN_00010e18(param_1,iVar7);
    if (iVar2 == param_2) {
      return iVar7;
    }
    if ((0x7fffffff - param_3 < iVar1) || (iVar1 = FUN_00011018(param_1,iVar7), iVar1 == 0)) {
      __ptr = (void *)FUN_00010e2c(param_1,param_2);
      FUN_00010c64(__ptr,param_3);
      iVar1 = FUN_0001104c(param_1,__ptr);
      free(__ptr);
      if (iVar1 == 0) {
        return 0;
      }
      iVar7 = FUN_00010e08(param_1,param_2);
      __ptr_01 = (short *)FUN_00010e2c(param_1,param_2);
      if (0 < *__ptr_01) {
        pbVar9 = (byte *)((int)__ptr_01 + 1);
        do {
          pbVar9 = pbVar9 + 1;
          iVar10 = iVar7 + (uint)*pbVar9;
          iVar6 = (uint)*pbVar9 + iVar1;
          iVar2 = FUN_00010e08(param_1,iVar10);
          FUN_000111a4(param_1,iVar6);
          FUN_00010f90(param_1,iVar6,param_2);
          FUN_00010f80(param_1,iVar6,iVar2);
          if (0 < iVar2) {
            iVar4 = 0x7fffffff - iVar2;
            iVar5 = iVar4;
            if (0xfe < iVar4) {
              iVar5 = 0xff;
            }
            if (iVar4 != 0) {
              iVar4 = 0;
              do {
                while( true ) {
                  iVar8 = iVar4 + iVar2;
                  iVar4 = iVar4 + 1;
                  iVar3 = FUN_00010e18(param_1,iVar8);
                  if (iVar10 != iVar3) break;
                  FUN_00010f90(param_1,iVar8,iVar6);
                  if (iVar5 <= iVar4) goto LAB_000112e2;
                }
              } while (iVar4 < iVar5);
            }
          }
LAB_000112e2:
          FUN_00011134(param_1,iVar10);
        } while ((int)(pbVar9 + ~(uint)__ptr_01) < (int)*__ptr_01);
      }
      free(__ptr_01);
      iVar7 = param_3 + iVar1;
      FUN_00010f80(param_1,param_2,iVar1);
    }
  }
  FUN_000111a4(param_1,iVar7);
  FUN_00010f90(param_1,iVar7,param_2);
  return iVar7;
}
