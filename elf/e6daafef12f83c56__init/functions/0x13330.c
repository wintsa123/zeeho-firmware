// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000132e4、FUN_0001824c、FUN_000184bc、FUN_00017cdc，使用字符串 "<3>init: Failed to set \'%s\'=\'%s\' "，并访问全局量 LAB_00013350，根据条件分支处理。
// 名称：FUN_00013330
// 地址：0x13330
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00013330(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  iVar3 = FUN_000132e4(param_1,sVar1);
  if ((iVar3 == 0) || (0x7f < sVar2)) {
LAB_00013350:
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0001824c(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_000184bc(param_1,sVar1,param_2,sVar2);
      if (iVar3 < 0) {
        FUN_00017cdc(3,"<3>init: Failed to set \'%s\'=\'%s\'\n",param_1,param_2);
        return iVar3;
      }
    }
    else {
      iVar4 = strncmp(param_1,"ro.",3);
      if (iVar4 == 0) goto LAB_00013350;
      FUN_00018448(iVar3,param_2,sVar2);
    }
    iVar3 = strncmp("net.",param_1,4);
    if (iVar3 == 0) {
      iVar3 = strcmp("net.change",param_1);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_00013330("net.change",param_1);
    }
    else if ((DAT_0002d674 != 0) && (iVar3 = strncmp("persist.",param_1,8), iVar3 == 0)) {
      FUN_00013234(param_1,param_2);
    }
    FUN_00013028(param_1,param_2);
    iVar3 = 0;
  }
  return iVar3;
}
