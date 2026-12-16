// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fff、0x8000。
// 名称：FUN_000762b4
// 地址：0x762b4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000762b4(float *param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined2 *puVar2;
  float fVar3;
  undefined2 local_4;

  if (param_2 == 0) {
    return;
  }
  pfVar1 = param_1 + param_2;
  puVar2 = (undefined2 *)(param_3 + -2);
  do {
    while( true ) {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      if (fVar3 <= 0.0) break;
      local_4 = 0x7fff;
      if (fVar3 < 32766.5) {
        local_4 = (undefined2)(int)(fVar3 + 0.5);
      }
      puVar2 = puVar2 + 1;
      *puVar2 = local_4;
      if (param_1 == pfVar1) {
        return;
      }
    }
    local_4 = 0x8000;
    if (-32767.5 < fVar3) {
      local_4 = (undefined2)(int)(fVar3 - 0.5);
    }
    puVar2 = puVar2 + 1;
    *puVar2 = local_4;
  } while (param_1 != pfVar1);
  return;
}
