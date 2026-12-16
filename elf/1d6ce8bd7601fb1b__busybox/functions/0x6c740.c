// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006c5f4、FUN_00080724、FUN_0006c4e4，使用字符串 "raw"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006c740
// 地址：0x6c740
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c740(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auStack_64 [8];
  undefined4 local_5c;
  short local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  iVar1 = FUN_0006c5f4(auStack_64,param_1);
  if (iVar1 == 0) {
    if (local_38 == 10) {
      if (((local_30 == 0 && iStack_2c == 0) && local_28 == 0) && local_24 == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
    else if (local_38 == 2) {
      bVar3 = local_34 != 0;
    }
    else {
      bVar3 = false;
    }
    uVar2 = FUN_00080724(local_5c);
    FUN_0006c4e4(auStack_64,uVar2,"raw",bVar3);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
