// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，操作全局量 LAB_00014f2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014f00
// 地址：0x14f00
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00014f00(int *param_1,short param_2,short param_3,int param_4,char param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_4;
  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_5 == '\0') {
      if ((short *)param_1[0x36] != (short *)0x0) {
        sVar1 = *(short *)param_1[0x36];
        goto LAB_00014f2a;
      }
    }
    else {
      sVar1 = *(short *)(param_1 + 0x44);
LAB_00014f2a:
      if (((param_2 == sVar1) && (*(short *)((int)param_1 + 0x16e) == param_3)) &&
         (param_1[0x9c] == *(int *)(param_4 + 0x270))) {
        if ((param_1[1] == *(int *)(param_4 + 4)) &&
           (iVar2 = FUN_00030fde(param_1 + 0x5c,param_4 + 0x170,param_1[1],*(int *)(param_4 + 4),
                                 iVar3), iVar2 != 0)) {
          return (int)param_1;
        }
      }
    }
    param_1 = (int *)*param_1;
  } while( true );
}
