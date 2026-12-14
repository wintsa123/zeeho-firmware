// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek64、read，根据条件分支处理，返回处理结果。
// 名称：FUN_00031f68
// 地址：0x31f68
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00031f68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ssize_t sVar2;
  __off64_t _Var3;
  undefined1 auStack_11 [5];

  _Var3 = lseek64(param_1,CONCAT44(param_4,param_3),0);
  if (_Var3 < 0) {
    uVar1 = 0;
  }
  else {
    sVar2 = read(param_1,auStack_11,1);
    if (sVar2 < 1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
