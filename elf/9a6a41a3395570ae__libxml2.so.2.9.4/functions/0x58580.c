// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlHashLookup2、xmlGetDtdElementDesc、FUN_000554e8，使用字符串 "No declaration for element %s "，并访问全局量 LAB_000585d8，根据条件分支处理。
// 名称：FUN_00058580
// 地址：0x58580
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00058580(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return 0;
  }
  iVar4 = *(int *)(param_3 + 8);
  if (iVar4 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_3 + 0x24);
  *param_4 = 0;
  if (iVar1 == 0) {
LAB_000585d8:
    iVar1 = *(int *)(param_2 + 0x2c);
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar1 = *(int *)(param_2 + 0x2c);
    if (iVar3 != 0) {
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) == 0)) {
        iVar2 = *(int *)(param_2 + 0x30);
        if (iVar2 != 0) goto LAB_00058608;
      }
      else {
        iVar4 = xmlHashLookup2(*(int *)(iVar1 + 0x28),iVar4,iVar3);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar2 = *(int *)(param_2 + 0x30);
        if (iVar2 != 0) {
          iVar4 = *(int *)(param_3 + 8);
LAB_00058608:
          if (*(int *)(iVar2 + 0x28) == 0) goto LAB_000585d8;
          iVar4 = xmlHashLookup2(*(int *)(iVar2 + 0x28),iVar4,iVar3);
          if (iVar4 != 0) goto LAB_000585f8;
        }
        iVar1 = *(int *)(param_2 + 0x2c);
        iVar4 = *(int *)(param_3 + 8);
      }
    }
  }
  iVar4 = xmlGetDtdElementDesc(iVar1,iVar4);
  if (iVar4 != 0) {
    return iVar4;
  }
  if ((*(int *)(param_2 + 0x30) == 0) ||
     (iVar4 = xmlGetDtdElementDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8)),
     iVar4 == 0)) {
    FUN_000554e8(param_1,param_3,0x216,"No declaration for element %s\n",
                 *(undefined4 *)(param_3 + 8),0,0);
    return 0;
  }
LAB_000585f8:
  *param_4 = 1;
  return iVar4;
}
