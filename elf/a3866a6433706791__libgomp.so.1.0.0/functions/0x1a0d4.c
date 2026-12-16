// 功能：实现 omp_set_schedule：设置、写入或发送数据；调用 coprocessor_movefromRt、FUN_00025344，根据条件分支处理，读写参数对象字段。
// 名称：omp_set_schedule
// 地址：0x1a0d4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_schedule(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x30) + 0x48;
  }
  if ((param_1 & 0x7ffffffc) == 0) {
    if ((param_1 & 0x7ffffffe) == 0) {
      if ((param_1 & 0x7fffffff) == 1) {
        *(uint *)(iVar1 + 4) = param_1;
        *(uint *)(iVar1 + 8) = param_2 & ~((int)param_2 >> 0x1f);
      }
    }
    else {
      *(uint *)(iVar1 + 4) = param_1;
      if ((int)param_2 < 1) {
        param_2 = 1;
      }
      *(uint *)(iVar1 + 8) = param_2;
    }
  }
  else if ((param_1 & 0x7fffffff) == 4) {
    *(uint *)(iVar1 + 4) = param_1;
  }
  return;
}
