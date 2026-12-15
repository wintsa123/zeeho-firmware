// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008763c、FUN_0009d046，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001aa44
// 地址：0x1aa44
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001aa44(undefined1 *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;

  if ((param_2 == 4) && (((param_3 & 0xfffffff7) == 0x300 || (param_3 == 0x30a)))) {
    iVar1 = FUN_0008763c(2,param_1,param_4,0x40);
    return iVar1;
  }
  iVar3 = 0;
  iVar1 = 0x40;
  puVar6 = param_1;
  for (iVar5 = 0; iVar5 < param_2; iVar5 = iVar5 + 1) {
    iVar2 = param_4 + iVar3;
    if (iVar5 == 0) {
      iVar4 = iVar1 + -2;
      iVar3 = iVar3 + 2;
      FUN_0009d046(iVar2,iVar1,"%02x",*param_1,puVar6);
    }
    else {
      iVar4 = iVar1 + -3;
      iVar3 = iVar3 + 3;
      FUN_0009d046(iVar2,iVar1,":%02x",param_1[iVar5],puVar6);
    }
    iVar1 = iVar4;
  }
  return param_4;
}
