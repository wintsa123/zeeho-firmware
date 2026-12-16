// 功能：实现 GOMP_target_end_data：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00029c34，操作全局量 DAT_000421d0，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_target_end_data
// 地址：0x2a9dc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_end_data(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  iVar1 = puVar2[6];
  if (iVar1 == 0) {
    return;
  }
  puVar2[6] = *(undefined4 *)(iVar1 + 0x14);
  FUN_00029c34(iVar1,1);
  return;
}
