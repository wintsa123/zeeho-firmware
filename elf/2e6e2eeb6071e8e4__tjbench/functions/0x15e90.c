// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc，操作全局量 LAB_00015f3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015e90
// 地址：0x15e90
// 组件：tjbench
// 反编译器：Ghidra 12.2

uint FUN_00015e90(int *param_1,FILE *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  do {
    iVar1 = getc(param_2);
    if (iVar1 == 0x23) {
      do {
        iVar1 = getc(param_2);
        if (iVar1 == 10 || iVar1 == -1) break;
        iVar1 = getc(param_2);
      } while (iVar1 != 10 && iVar1 != -1);
    }
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)*param_1;
      uVar3 = 0xffffffcf;
      puVar2[5] = 0x2b;
      (*(code *)*puVar2)(param_1);
      goto LAB_00015f3c;
    }
    if ((0x17 < iVar1 - 9U) || (-1 < (int)((0x800013U >> (iVar1 - 9U & 0xff)) << 0x1f))) {
      uVar3 = iVar1 - 0x30;
      if (9 < uVar3) {
LAB_00015f3c:
        puVar2 = (undefined4 *)*param_1;
        puVar2[5] = 0x3f6;
        (*(code *)*puVar2)(param_1);
      }
      do {
        iVar1 = getc(param_2);
        if (iVar1 == 0x23) {
          do {
            iVar1 = getc(param_2);
            if (iVar1 == 10 || iVar1 == -1) break;
            iVar1 = getc(param_2);
          } while (iVar1 != 10 && iVar1 != -1);
        }
        if (9 < iVar1 - 0x30U) {
          if (param_3 < uVar3) {
            puVar2 = (undefined4 *)*param_1;
            puVar2[5] = 0x3f7;
            (*(code *)*puVar2)(param_1);
          }
          return uVar3;
        }
        uVar3 = (uVar3 * 10 + iVar1) - 0x30;
      } while( true );
    }
  } while( true );
}
