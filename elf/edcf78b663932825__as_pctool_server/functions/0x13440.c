// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、audioPrint、band、strcmp、strtod，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_00016b58，根据条件分支处理。
// 名称：FUN_00013440
// 地址：0x13440
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013440(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  char *__s1;
  double dVar7;
  undefined4 local_30;
  undefined2 auStack_2c [2];
  float afStack_28 [2];

  if (param_3 == 4) {
    uVar1 = strtol((char *)param_2[3],(char **)0x0,10);
    if (uVar1 < 6) {
      uVar6 = *(undefined4 *)(&DAT_00016b58 + uVar1 * 4);
      uVar1 = strtol((char *)param_2[1],(char **)0x0,10);
      if (1 < uVar1) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3f8,
                   "not support band(%d)\n",uVar1);
LAB_0001358e:
        *param_4 = 0x5d6b6f5b;
        *(undefined1 *)(param_4 + 1) = 0;
        return 5;
      }
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
      local_30 = uVar6;
      iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_30);
      if (iVar3 == 0) {
        __s1 = (char *)*param_2;
        iVar3 = strcmp(__s1,"gain");
        if (iVar3 == 0) {
          dVar7 = strtod((char *)param_2[2],(char **)0x0);
          afStack_28[uVar1] = (float)dVar7;
        }
        else {
          if (((*__s1 != 'c') || (__s1[1] != 'f')) || (__s1[2] != '\0')) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x40b,
                       "not support function(%s)\n",__s1);
            goto LAB_00013474;
          }
          lVar4 = strtol((char *)param_2[2],(char **)0x0,10);
          auStack_2c[uVar1] = (short)lVar4;
        }
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x14);
        pcVar5 = *(code **)(*piVar2 + 8);
        if ((pcVar5 != (code *)&LAB_00014928_1) && (iVar3 = (*pcVar5)(piVar2,&local_30), iVar3 == 0)
           ) goto LAB_0001358e;
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x411,
                   "setEqualizer failed\n");
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3fe,
                   "getBassTreble failed\n");
      }
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3f2,"bad argc number\n");
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x3da,"bad argc number\n");
  }
LAB_00013474:
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
