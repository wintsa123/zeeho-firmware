// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019148、FUN_0001fb7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b048
// 地址：0x1b048
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b048(int param_1,undefined4 param_2,uint param_3,int param_4,undefined1 param_5,
                 char *param_6)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_00019148(0x20,0);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(char *)(puVar1 + 3) = (char)param_4;
  *(undefined1 *)((int)puVar1 + 0xd) = param_5;
  *puVar1 = 0;
  if (param_6 == (char *)0x0) {
    param_6 = "";
  }
  FUN_0001fb7c((int)puVar1 + 0xe,param_6,0x10);
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 == 0) {
    *puVar1 = 0;
    *(undefined4 **)(param_1 + 0x28) = puVar1;
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    *puVar1 = 0;
    **(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(int *)(param_1 + 0x24) = iVar2 + 1;
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
  }
  if ((param_4 != 0) && (*(uint *)(param_1 + 8) < param_3)) {
    *(uint *)(param_1 + 8) = param_3;
  }
  return;
}
