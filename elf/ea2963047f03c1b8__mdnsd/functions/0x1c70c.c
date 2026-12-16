// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c630、FUN_00014128、FUN_0001c1c4、FUN_0003cd9c，使用字符串 "started"，并访问全局量 DAT_00041de6，根据条件分支处理。
// 名称：FUN_0001c70c
// 地址：0x1c70c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001c70c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  bool bVar2;
  undefined1 auStack_58 [68];

  if (param_3 == -0x1000c) {
    FUN_0001c630(param_1,param_2,0);
  }
  else if (param_3 == -0x10100) {
    if (*(char *)(param_1 + 0x279) == '\0') {
      bVar2 = *(int *)(param_1 + 0x2ae4) != 0;
      *(bool *)(param_1 + 0x2add) = bVar2;
      if (bVar2) {
        FUN_00014128(param_1,auStack_58);
        FUN_0001c1c4(param_1,param_2,auStack_58,&DAT_00041de6,&DAT_00041dcf,0,
                     **(undefined2 **)(param_1 + 0x2ae4),&LAB_0004b0e6_1,1,0,0,0,0x1c70d,0,0);
      }
      if (DAT_0007ad18 != 0) {
        pcVar1 = "started";
        if (*(char *)(param_1 + 0x2add) == '\0') {
          pcVar1 = "stopped";
        }
        FUN_0003cd9c(2,"Sleep Proxy Server %#s %s",*(undefined4 *)(param_2 + 0x748),pcVar1);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x2add) = 3;
    }
  }
  return;
}
