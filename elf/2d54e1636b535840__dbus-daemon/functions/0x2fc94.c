// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f488、FUN_00030974、FUN_00030a4c、FUN_00030bc8、thunk_FUN_0003090c，使用字符串 "insert_at = %d string len = %d data_len = %d "，并访问全局量 LAB_0002fd2c，根据条件分支处理。
// 名称：FUN_0002fc94
// 地址：0x2fc94
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0002fc94(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
            int *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_34;
  undefined1 auStack_30 [16];

  if (*(int *)(param_2 + 4) < param_3) {
    FUN_0002f488("insert_at = %d string len = %d data_len = %d\n",param_3,*(int *)(param_2 + 4),
                 param_5);
  }
  iVar3 = param_5 + 1;
  FUN_00030974(auStack_30,param_4,iVar3);
  if (param_1 == 1) {
    iVar4 = 1;
    iVar1 = FUN_00030a4c(param_2,param_3,param_5 & 0xff);
    if (iVar1 == 0) {
      iVar4 = 0;
      goto LAB_0002fd2c;
    }
  }
  else {
    if (param_6 == 0x6c) {
      local_34 = param_5;
      uVar2 = 0x6c;
    }
    else {
      uVar2 = param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
              param_5 >> 0x18;
    }
    iVar4 = *(int *)(param_2 + 4);
    if (param_6 != 0x6c) {
      local_34 = uVar2;
    }
    iVar1 = FUN_00030bc8(param_2,param_3,&local_34);
    iVar4 = *(int *)(param_2 + 4) - iVar4;
    if (iVar1 == 0) goto LAB_0002fd2c;
  }
  iVar5 = param_3 + iVar4;
  iVar1 = thunk_FUN_0003090c(auStack_30,0,iVar3,param_2,iVar5);
  iVar4 = iVar5 - param_3;
  if (iVar1 != 0) {
    if (param_7 == (int *)0x0) {
      return 1;
    }
    *param_7 = iVar3 + iVar5;
    return 1;
  }
LAB_0002fd2c:
  FUN_00030cd4(param_2,param_3,iVar4);
  return 0;
}
