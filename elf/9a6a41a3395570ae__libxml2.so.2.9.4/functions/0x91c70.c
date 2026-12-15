// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00091450，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_00091cc4，根据条件分支处理。
// 名称：FUN_00091c70
// 地址：0x91c70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00091c70(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 0x70),param_4);
  if ((iVar1 == 0) && (iVar1 = xmlStrEqual("http://www.w3.org/2001/XMLSchema",param_4), iVar1 == 0))
  {
    for (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x18); piVar3 != (int *)0x0;
        piVar3 = (int *)*piVar3) {
      while (1 < (uint)piVar3[1]) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_00091cc4;
      }
      iVar1 = xmlStrEqual(param_4,piVar3[2]);
      if (iVar1 != 0) goto LAB_00091c88;
    }
LAB_00091cc4:
    if (param_3 == 0) {
      param_3 = param_2;
    }
    if (param_4 != 0) {
      FUN_00091450(param_1,0xbbc,param_3,0,
                   "References from this schema to components in the namespace \'%s\' are not allowed, since not indicated by an import statement"
                   ,param_4,0,0,0);
      return 0xbbc;
    }
    FUN_00091450(param_1,0xbbc,param_3,0,
                 "References from this schema to components in no namespace are not allowed, since not indicated by an import statement"
                 ,0,0,0,0);
    uVar2 = 0xbbc;
  }
  else {
LAB_00091c88:
    uVar2 = 0;
  }
  return uVar2;
}
