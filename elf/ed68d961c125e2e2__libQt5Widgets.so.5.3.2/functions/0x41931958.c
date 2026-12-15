// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f8f4、FUN_419352fc、FUN_41935346，操作全局量 LAB_419319ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41931958
// 地址：0x41931958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41931958(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
  int *local_24;
  int *local_20;
  undefined4 local_1c;

  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  if (param_3[7] == 0) {
    FUN_4192f8f4(param_2 + 7);
    FUN_4192f8f4(param_2 + 8);
    FUN_4192f8f4(param_2 + 9);
    FUN_4192f8f4(param_2 + 10);
    FUN_4192f8f4(param_2 + 0xb);
    local_20 = (int *)(param_3[1] + param_3[6]);
    local_24 = (int *)(*param_3 + param_3[6]);
    if (param_3[10] == 0) {
      ppiVar3 = &local_20;
    }
    else {
      ppiVar3 = &local_24;
    }
    FUN_419352fc(param_2 + 8,ppiVar3);
    local_1c = 0;
    FUN_419352fc(param_2 + 9,&local_1c);
  }
  else {
    if ((char)param_3[9] == '\0') {
      local_20 = (int *)param_2[0xc];
      if (param_3[10] != 0) {
        local_24 = (int *)(*param_3 + param_3[6]);
        goto LAB_419319ba;
      }
      piVar1 = (int *)(param_3[1] + param_3[6]);
      local_24 = local_20;
    }
    else if (param_3[10] == 0) {
      local_24 = (int *)param_2[0xc];
      piVar1 = (int *)FUN_41935346(param_2 + 8);
      piVar1 = (int *)*piVar1;
    }
    else {
      piVar2 = (int *)FUN_41935346(param_2 + 8);
      piVar1 = (int *)param_2[0xc];
      local_24 = (int *)*piVar2;
    }
    local_20 = piVar1;
  }
LAB_419319ba:
  *param_1 = (int)local_24;
  param_1[1] = (int)local_20;
  return param_1;
}
