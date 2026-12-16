// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b418、FUN_000364f0、FUN_0002b32c、FUN_0002b380，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a0d4
// 地址：0x4a0d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0004a0d4(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4,undefined4 param_5
                 )

{
  int iVar1;
  undefined1 *local_5c [2];
  undefined4 local_54;
  undefined1 auStack_50 [64];

  local_54 = 0;
  local_5c[0] = param_3;
  if (param_2 == (undefined1 *)0x0) {
    local_5c[0] = param_2;
    iVar1 = FUN_0002b418();
    if (iVar1 == 0) {
      return false;
    }
    param_2 = auStack_50;
    iVar1 = FUN_000364f0(param_1,param_2,0x40,local_5c);
    if (iVar1 == 0) {
      return false;
    }
  }
  iVar1 = FUN_0002b32c(param_1);
  if (iVar1 != 0) {
    local_54 = CONCAT13((char)local_5c[0],(undefined3)local_54);
    local_54 = CONCAT31(local_54._1_3_,0xfe);
    iVar1 = FUN_0002b380(param_1,&local_54,4);
    if ((iVar1 != 0) && (iVar1 = FUN_0002b380(param_1,param_2,local_5c[0]), iVar1 != 0)) {
      if (param_4 == 0) {
        return true;
      }
      iVar1 = FUN_0002b380(param_1,param_4,param_5);
      if (iVar1 != 0) {
        iVar1 = FUN_0002b380(param_1,*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4),
                             *(int *)(*(int *)(param_1 + 0x7c) + 0x208) + 4);
        return iVar1 != 0;
      }
    }
  }
  return false;
}
