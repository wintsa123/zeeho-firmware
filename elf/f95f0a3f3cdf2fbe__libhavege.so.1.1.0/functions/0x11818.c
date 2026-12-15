// 功能：实现 havege_rng：处理相关业务逻辑；调用 havege_ndread，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：havege_rng
// 地址：0x11818
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int havege_rng(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_3 != 0) {
    puVar3 = param_2;
    do {
      uVar1 = havege_ndread(*(undefined4 *)(param_1 + 0x20));
      puVar4 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar4;
    } while (puVar4 != param_2 + param_3);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x44);
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 != 0) {
    param_3 = -1;
  }
  return param_3;
}
