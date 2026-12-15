// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0006d2de，使用字符串 "eng_list.c"，并访问全局量 DAT_000e4dcc，根据条件分支处理。
// 名称：FUN_0006d8f8
// 地址：0x6d8f8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d8f8(int param_1)

{
  undefined4 uVar1;
  int local_c;

  if (param_1 == 0) {
    FUN_00020326(0x26,0x79,0x43,"eng_list.c",0xa3);
    uVar1 = 0;
  }
  else {
    for (local_c = DAT_000e4dcc; (local_c != 0 && (local_c != param_1));
        local_c = *(int *)(local_c + 0x6c)) {
    }
    if (local_c == 0) {
      FUN_00020326(0x26,0x79,0x69,"eng_list.c",0xad);
      uVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x6c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x68) = *(undefined4 *)(param_1 + 0x68);
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
      }
      if (param_1 == DAT_000e4dcc) {
        DAT_000e4dcc = *(int *)(param_1 + 0x6c);
      }
      if (param_1 == DAT_000e4dd0) {
        DAT_000e4dd0 = *(int *)(param_1 + 0x68);
      }
      FUN_0006d2de(param_1,0);
      uVar1 = 1;
    }
  }
  return uVar1;
}
