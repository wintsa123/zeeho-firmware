// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007925c、FUN_00075cda，使用字符串 "The union type definition is circular"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00079368
// 地址：0x79368
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00079368(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  do {
    if (param_3 == (int *)0x0) {
      return 0;
    }
    for (piVar3 = (int *)param_3[1]; (piVar3 != (int *)0x0 && (*piVar3 != 1));
        piVar3 = (int *)piVar3[0x10]) {
      if (piVar3 == param_2) {
        FUN_0007925c(param_1,0xbbb,piVar3,0,"The union type definition is circular",0);
        return 0xbbb;
      }
      if ((piVar3[0xc] & 0x10080U) == 0x80) {
        piVar3[0xc] = piVar3[0xc] | 0x10000;
        uVar1 = FUN_00075cda(piVar3);
        iVar2 = FUN_00079368(param_1,param_2,uVar1);
        piVar3[0xc] = piVar3[0xc] ^ 0x10000;
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    param_3 = (int *)*param_3;
  } while( true );
}
