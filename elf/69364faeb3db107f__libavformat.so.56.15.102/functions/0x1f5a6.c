// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00092b98，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f5a6
// 地址：0x1f5a6
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0001f5a6(int *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined8 param_9,int param_10,int param_11)

{
  int *piVar1;
  int iVar2;

  if ((((((int)param_4 < 0) ||
        (iVar2 = param_4 * 0x30 + *param_1, *(int *)(iVar2 + 0x10) != param_2)) ||
       (*(int *)(iVar2 + 0x14) != param_3)) ||
      ((*(int *)(iVar2 + 0x18) != *(int *)(iVar2 + 0x1c) || *(int *)(iVar2 + 0x1c) != param_7 ||
       (param_7 != param_10)))) ||
     ((*(int *)(iVar2 + 0x20) != *(int *)(iVar2 + 0x24) || *(int *)(iVar2 + 0x24) != param_8 ||
      ((param_8 != param_11 || (*(int *)(iVar2 + 0xc) != param_6 || *(int *)(iVar2 + 8) != param_5))
      )))) {
    piVar1 = (int *)FUN_00092b98(param_1,0x30,param_1 + 1,param_1 + 2);
    if (piVar1 == (int *)0x0) {
      param_4 = 0xfffffff4;
    }
    else {
      *(undefined8 *)(piVar1 + 2) = param_9;
      piVar1[4] = param_2;
      piVar1[5] = param_3;
      *piVar1 = param_5;
      piVar1[1] = param_6;
      iVar2 = *param_1;
      piVar1[6] = param_7;
      piVar1[7] = param_10;
      piVar1[8] = param_8;
      if ((int)param_4 < 0) {
        param_4 = 0;
      }
      else {
        param_4 = param_4 | 0x80000000;
      }
      piVar1[9] = param_11;
      piVar1[10] = param_4;
      param_4 = ((int)piVar1 - iVar2 >> 4) * -0x55555555;
    }
  }
  else {
    *(undefined8 *)(iVar2 + 8) = param_9;
  }
  return param_4;
}
