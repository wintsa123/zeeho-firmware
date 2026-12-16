// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0001d204、FUN_00020e30、FUN_0001d4c4、FUN_0004bbcc，使用字符串 "Connection cache is full, closing the oldest …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d5a0
// 地址：0x1d5a0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_0001d5a0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar2 = *(uint *)(*(int *)(param_1 + 0x70) + 0xb8);
  if ((int)uVar2 < 0) {
    uVar2 = *(int *)(*(int *)(param_1 + 0x70) + 0xc) << 2;
  }
  FUN_00049440(&local_20);
  *(undefined4 *)(param_2 + 0x100) = local_20;
  *(undefined4 *)(param_2 + 0x104) = uStack_1c;
  if ((uVar2 == 0) || (uVar1 = FUN_0001d204(param_1), uVar1 <= uVar2)) {
    iVar3 = 0;
  }
  else {
    FUN_00020e30(param_1,"Connection cache is full, closing the oldest one");
    iVar3 = FUN_0001d4c4(param_1);
    if (iVar3 != 0) {
      FUN_0004bbcc(param_1,iVar3,0);
    }
  }
  return iVar3 != param_2;
}
