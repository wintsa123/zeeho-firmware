// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、FUN_0003e428、FUN_00027298、FUN_00020dc4、FUN_0002800c，使用字符串 "Preparing for accepting server on data port"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028100
// 地址：0x28100
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00028100(int param_1,char *param_2)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined1 auStack_18 [8];

  *param_2 = '\0';
  FUN_00020e30(param_1,"Preparing for accepting server on data port");
  FUN_0003e428(auStack_18,param_1,9);
  FUN_00027298(param_1);
  if (extraout_r1 < 0) {
    FUN_00020dc4(param_1,"Accept timeout occurred while waiting server connect");
    return 0xc;
  }
  iVar1 = FUN_0002800c(param_1,param_2);
  if (iVar1 == 0) {
    if (*param_2 == '\0') {
      iVar2 = *(int *)(param_1 + 0x494);
      if (iVar2 == 0) {
        iVar2 = 60000;
      }
      FUN_00039c60(param_1,60000,iVar2,0,0xd);
    }
    else {
      iVar1 = FUN_00027328(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_000273fc(param_1);
        return iVar1;
      }
    }
  }
  return iVar1;
}
