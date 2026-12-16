// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419115ee、FUN_419128fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419129b4
// 地址：0x419129b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419129b4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_48 [2];
  int local_40 [2];
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  if ((char)param_2[0x25] == '\0') {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *param_1 = *param_2;
    param_1[1] = iVar1;
    param_1[2] = iVar2;
    param_1[3] = iVar3;
  }
  else {
    FUN_419115ee(local_48,param_2 + 5);
    FUN_419115ee(local_40,param_2 + 0xd);
    FUN_419115ee(auStack_38,param_2 + 0x15);
    FUN_419115ee(auStack_30);
    iVar4 = *param_2;
    iVar1 = param_2[2];
    iVar3 = local_34 + param_2[1];
    param_2[0x16] = iVar4;
    param_2[0x17] = param_2[1];
    iVar2 = param_2[3] - local_2c;
    param_2[0x19] = iVar3 + -1;
    param_2[8] = local_48[0] + iVar4 + -1;
    param_2[9] = iVar2;
    iVar5 = (iVar1 - local_40[0]) + 1;
    param_2[6] = iVar4;
    param_2[7] = iVar3;
    param_2[0xe] = iVar5;
    param_2[0xf] = iVar3;
    param_2[0x10] = local_40[0] + iVar5 + -1;
    param_2[0x11] = iVar2;
    param_2[0x1e] = iVar4;
    param_2[0x1f] = iVar2 + 1;
    param_2[0x18] = iVar1;
    param_2[0x21] = iVar2 + 1 + local_2c + -1;
    param_2[0x20] = iVar1;
    FUN_419128fc(param_2 + 0x15);
    FUN_419128fc(param_2 + 5);
    FUN_419128fc(param_2 + 0xd);
    FUN_419128fc(param_2 + 0x1d);
    *param_1 = local_48[0] + iVar4;
    param_1[1] = iVar3;
    param_1[2] = iVar1 - local_40[0];
    param_1[3] = iVar2;
  }
  return param_1;
}
