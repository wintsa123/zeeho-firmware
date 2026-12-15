// 功能：实现 GOMP_parallel_sections：处理相关业务逻辑；调用 FUN_0001e4f4、FUN_000242b4、coprocessor_movefromRt、FUN_000243c0、GOMP_parallel_end，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_parallel_sections
// 地址：0x1ebb0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_parallel_sections
               (code *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = FUN_0001e4f4(param_3,param_4);
  uVar4 = 1;
  iVar2 = FUN_000242b4();
  *(undefined4 *)(iVar2 + 0x100) = 2;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)(iVar2 + 0x10c) = param_4 + 1U;
  *(undefined4 *)(iVar2 + 0x108) = 1;
  *(undefined4 *)(iVar2 + 0x110) = 1;
  *(undefined4 *)(iVar2 + 0x148) = 1;
  if (*(uint **)(iVar3 + 8) != (uint *)0x0) {
    uVar4 = **(uint **)(iVar3 + 8);
  }
  *(uint *)(iVar2 + 0x104) = (uint)((param_4 + 1U | uVar4) < 0x8000);
  FUN_000243c0(param_1,param_2,uVar1,param_5,iVar2,0);
  (*param_1)(param_2);
  GOMP_parallel_end();
  return;
}
