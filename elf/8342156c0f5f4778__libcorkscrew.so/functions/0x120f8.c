// 功能：内部函数：作为内部辅助例程执行数据处理；调用 try_get_word，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000120f8
// 地址：0x120f8
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void FUN_000120f8(undefined4 param_1,uint param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint local_14;
  undefined2 *puStack_10;

  local_14 = param_2;
  puStack_10 = param_3;
  iVar1 = try_get_word(param_1,param_2 & 0xfffffffd,&local_14,param_4,param_1);
  if (iVar1 != 0) {
    if ((int)(param_2 << 0x1e) < 0) {
      uVar2 = (undefined2)(local_14 >> 0x10);
    }
    else {
      uVar2 = (undefined2)local_14;
    }
    *param_3 = uVar2;
  }
  return;
}
