// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "asn1_gen.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a7cc
// 地址：0x7a7cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a7cc(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;

  if ((*param_1 == -1) || (param_6 != 0)) {
    if (param_1[0x69] == 0x14) {
      FUN_00020326(0xd,0xb0,0xae,"asn1_gen.c",0x20c);
      uVar1 = 0;
    }
    else {
      iVar2 = param_1[0x69];
      param_1[0x69] = iVar2 + 1;
      if (*param_1 == -1) {
        param_1[iVar2 * 5 + 5] = param_2;
        param_1[iVar2 * 5 + 6] = param_3;
      }
      else {
        param_1[iVar2 * 5 + 5] = *param_1;
        param_1[iVar2 * 5 + 6] = param_1[1];
        *param_1 = -1;
        param_1[1] = -1;
      }
      param_1[iVar2 * 5 + 7] = param_4;
      param_1[iVar2 * 5 + 8] = param_5;
      uVar1 = 1;
    }
  }
  else {
    FUN_00020326(0xd,0xb0,0xb3,"asn1_gen.c",0x206);
    uVar1 = 0;
  }
  return uVar1;
}
