// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e69a、FUN_0009e6b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e718
// 地址：0x9e718
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e718(int *param_1,uint *param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = (byte *)*param_1;
  uVar1 = (uint)*pbVar2;
  *param_2 = uVar1;
  if (uVar1 == 0x4d) {
    *param_1 = (int)(pbVar2 + 1);
    uVar1 = FUN_0009e69a();
    iVar3 = *param_1;
    param_2[1] = uVar1;
    *param_1 = iVar3 + 1;
    uVar1 = FUN_0009e69a(param_1);
    iVar3 = *param_1;
    param_2[2] = uVar1;
    *param_1 = iVar3 + 1;
    uVar1 = FUN_0009e69a(param_1);
    param_2[3] = uVar1;
  }
  else {
    if (uVar1 == 0x4a) {
      *param_1 = (int)(pbVar2 + 1);
    }
    else {
      *param_2 = 0;
    }
    uVar1 = FUN_0009e69a();
    param_2[1] = uVar1;
  }
  if (*(char *)*param_1 == '/') {
    *param_1 = (int)((char *)*param_1 + 1);
    uVar1 = FUN_0009e6b8(param_1);
    param_2[4] = uVar1;
  }
  else {
    param_2[4] = 0x1c20;
  }
  return;
}
