// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00069b40、FUN_0002bf8a、FUN_00075e2a、FUN_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00092e8c
// 地址：0x92e8c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00092e8c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  local_c = FUN_00069b40(*(undefined4 *)(param_2 + 0x14),&local_10);
  if (local_c < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0002bf8a(6);
    iVar1 = FUN_00075e2a(param_1,uVar2,5,0,local_10,local_c);
    if (iVar1 == 0) {
      FUN_0002a054(local_10);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
