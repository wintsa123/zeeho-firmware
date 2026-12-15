// 功能：实现 GOMP_teams：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00025344，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_teams
// 地址：0x2aed4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_teams(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 == 0) {
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    *(uint *)(iVar1 + 0x10) = param_2 | (int)param_2 >> 0x1f;
    return;
  }
  *(uint *)(*(int *)(iVar1 + 0x30) + 0x58) = param_2 | (int)param_2 >> 0x1f;
  return;
}
