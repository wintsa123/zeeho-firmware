// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006aba4、FUN_0006ada8、floor、FUN_0006abcc、FUN_0006ab7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ae68
// 地址：0x6ae68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006ae68(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double in_d1;
  short local_24;

  if (0 < param_1[0xa2]) {
    FUN_0006aba4();
  }
  uVar1 = FUN_0006ada8(param_1);
  dVar4 = floor(in_d1 * 1024.0);
  local_24 = (short)(longlong)dVar4;
  iVar2 = (int)local_24;
  if (0 < param_1[0xa2]) {
    iVar3 = param_1[0xa3];
    if (iVar2 < 0xcd) {
      if (iVar3 < 8) {
        FUN_0006abcc();
      }
      iVar2 = 0;
      param_1[0xa3] = 0;
    }
    else if (iVar3 < 8) {
      param_1[0xa3] = iVar3 + 1;
    }
    iVar3 = param_1[0x9f];
    *(int *)(param_1[0x9e] + param_1[0xa0] * 4) = iVar2;
    *(undefined4 *)(iVar3 + param_1[0xa0] * 4) = uVar1;
    iVar2 = param_1[0xa0];
    param_1[0xa0] = iVar2 + 1;
    if (param_1[0xa2] <= iVar2 + 1) {
      param_1[0xa0] = 0;
      param_1[0xa1] = 1;
    }
  }
  if (-1 < *param_1 + 1) {
    *param_1 = *param_1 + 1;
  }
  FUN_0006ab7c(param_1);
  return;
}
