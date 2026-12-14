// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032084，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00032128
// 地址：0x32128
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00032128(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  uint uStack_c;

  iVar1 = FUN_00032084(param_1,&local_10);
  if (iVar1 == 0) {
    *param_2 = local_10 >> 9 | uStack_c << 0x17;
    param_2[1] = uStack_c >> 9;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
