// 功能：实现 sqlite3_result_zeroblob64：处理相关业务逻辑；调用 FUN_00027624，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_result_zeroblob64
// 地址：0x2765c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_result_zeroblob64(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = *(uint *)(*(int *)(*param_1 + 0x20) + 0x60);
  uVar3 = (int)uVar2 >> 0x1f;
  bVar4 = param_4 <= uVar3;
  if (uVar3 == param_4) {
    bVar4 = param_3 <= uVar2;
  }
  if (bVar4) {
    FUN_00027624(*param_1,param_3,uVar2,uVar3,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}
