// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022d2e、FUN_000285e4、FUN_0002864c、FUN_0001f4a6、FUN_0001f3dc，操作全局量 DAT_0002b8af，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a234
// 地址：0x2a234
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002a234(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar2 = *param_2;
  iVar1 = *param_3;
  if (*(int *)(iVar2 + 4) == 0) {
    *param_1 = iVar1;
    iVar2 = iVar1;
  }
  else {
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_00022d2e(&local_20,&DAT_0002b8af);
      FUN_000285e4(auStack_28,local_20,uStack_1c);
      FUN_0002864c(auStack_24,param_2,auStack_28);
      FUN_0002864c(param_1,auStack_24,param_3);
      FUN_0001f4a6(auStack_24);
      FUN_0001f4a6(auStack_28);
      return param_1;
    }
    *param_1 = iVar2;
  }
  FUN_0001f3dc(iVar2);
  return param_1;
}
