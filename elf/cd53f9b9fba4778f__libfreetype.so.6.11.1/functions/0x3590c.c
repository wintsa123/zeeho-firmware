// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Activate_Size、FT_Request_Size，根据条件分支处理，返回处理结果。
// 名称：FUN_0003590c
// 地址：0x3590c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003590c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_1;
  FT_Activate_Size(param_1[0xb]);
  iVar1 = FT_Request_Size(*(undefined4 *)(iVar5 + 500),param_2);
  if (iVar1 == 0) {
    iVar4 = *(int *)(*(int *)(iVar5 + 500) + 0x58);
    iVar5 = *(int *)(iVar4 + 0x10);
    iVar2 = *(int *)(iVar4 + 0x14);
    iVar3 = *(int *)(iVar4 + 0x18);
    param_1[3] = *(int *)(iVar4 + 0xc);
    param_1[4] = iVar5;
    param_1[5] = iVar2;
    param_1[6] = iVar3;
    iVar5 = *(int *)(iVar4 + 0x20);
    iVar2 = *(int *)(iVar4 + 0x24);
    param_1[7] = *(int *)(iVar4 + 0x1c);
    param_1[8] = iVar5;
    param_1[9] = iVar2;
  }
  return iVar1;
}
