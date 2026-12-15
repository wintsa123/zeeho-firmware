// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202de4c、FUN_4202d520、FUN_4202d7dc，使用字符串 "Invalid hex encoding"，并访问全局量 DAT_42032364，根据条件分支处理。
// 名称：FUN_420168c4
// 地址：0x420168c4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_420168c4(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int local_2c;
  undefined1 auStack_28 [20];

  iVar1 = FUN_4202d4dc(auStack_28);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_4202de4c(param_2,0,&local_2c,auStack_28,0);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != local_2c) {
      FUN_4202d520(auStack_28);
      iVar1 = FUN_4202d7dc(param_1 + 0x18,&DAT_42032364,"Invalid hex encoding");
      return iVar1 != 0;
    }
    iVar1 = (*param_3)(param_1,auStack_28);
    if (iVar1 != 0) {
      FUN_4202d520(auStack_28);
      return true;
    }
  }
  FUN_4202d520(auStack_28);
  return false;
}
