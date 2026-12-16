// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::IInterface::~IInterface，操作全局量 DAT_0003fb34、DAT_0003fb60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021ac8
// 地址：0x21ac8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

IInterface * FUN_00021ac8(IInterface *param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;

  if (param_2 == 0) {
    puVar1 = (undefined *)*param_3;
  }
  else {
    puVar1 = &DAT_0003fb34;
  }
  *(undefined **)param_1 = puVar1;
  if (param_2 == 0) {
    puVar3 = (undefined *)param_3[3];
    iVar2 = *(int *)(puVar1 + -0xc);
  }
  else {
    iVar2 = 4;
    puVar3 = &DAT_0003fb60;
  }
  *(undefined **)(param_1 + iVar2) = puVar3;
  android::IInterface::~IInterface(param_1);
  return param_1;
}
