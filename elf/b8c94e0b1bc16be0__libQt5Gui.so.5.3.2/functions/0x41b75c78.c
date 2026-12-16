// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b75bd8、FUN_41b75c5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b75c78
// 地址：0x41b75c78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75c78(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float local_10;
  float fStack_c;

  if (0 < *(int *)(param_1 + 0x10)) {
    pfVar1 = (float *)(*(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x10) + -1) * 8);
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x78) * 8);
    fVar3 = *pfVar1 - *pfVar2;
    if (fVar3 < 0.0) {
      fVar3 = -fVar3;
    }
    if (fVar3 <= 1e-05) {
      fVar3 = pfVar1[1] - pfVar2[1];
      if (fVar3 < 0.0) {
        fVar3 = -fVar3;
      }
      if (fVar3 <= 1e-05) {
        return;
      }
    }
    local_10 = *pfVar2;
    fStack_c = pfVar2[1];
    if (*(int *)(param_1 + 4) == 0) {
      FUN_41b75bd8(param_1 + 0xc,&local_10);
    }
    else {
      FUN_41b75c5c(param_1);
    }
  }
  return;
}
