// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、memcpy、FUN_00017524，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00017548
// 地址：0x17548
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017548(void *param_1,size_t param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (*param_4 <= param_2) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x1c;
    return 0xffffffff;
  }
  memcpy((void *)*param_3,param_1,param_2);
  uVar3 = *param_4;
  if (uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00017524();
  }
  iVar1 = *param_3;
  *param_3 = iVar1 + param_2;
  *param_4 = uVar3 - param_2;
  *(undefined1 *)(iVar1 + param_2) = 0;
  return 0;
}
