// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f6f0、FUN_420208a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42020c58
// 地址：0x42020c58
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42020c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint local_40;
  undefined1 auStack_3c [32];

  FUN_4201f6f0(auStack_3c,param_1,param_2);
  local_40 = *param_5 + param_6;
  uVar2 = param_7 + local_40;
  iVar1 = FUN_420208a4(auStack_3c,param_3,1,0,local_40,uVar2,&local_40);
  if (iVar1 == 0) {
    if (param_4 == (int *)0x0) {
      iVar1 = 0;
      if (local_40 < uVar2) {
        iVar1 = 0xc;
      }
      return iVar1;
    }
    *param_4 = uVar2 - local_40;
  }
  return iVar1;
}
