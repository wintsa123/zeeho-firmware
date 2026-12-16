// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN_00037bd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038bdc
// 地址：0x38bdc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00038bdc(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  uint uVar3;

  uVar1 = *(uint *)(param_1 + 0x14);
  *(size_t *)(param_1 + 0x14) = param_3 * 8 + uVar1;
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = (uVar1 & 0x1ff) >> 3;
  if (CARRY4(param_3 * 8,uVar1)) {
    iVar2 = iVar2 + 1;
  }
  *(size_t *)(param_1 + 0x18) = iVar2 + (param_3 >> 0x1d);
  if (param_3 + uVar3 < 0x40) {
    iVar2 = uVar3 + 0x1c;
  }
  else {
    __n = 0x40 - uVar3;
    memcpy((void *)(uVar3 + 0x1c + param_1),param_2,__n);
    FUN_00037bd0(param_1,param_1 + 0x1c);
    if (0x7f - uVar3 < param_3) {
      do {
        FUN_00037bd0(param_1,(int)param_2 + __n);
        uVar1 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar1 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      iVar2 = 0x1c;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar3 - 0x40);
      iVar2 = 0x1c;
    }
  }
  memcpy((void *)(iVar2 + param_1),param_2,param_3);
  return;
}
