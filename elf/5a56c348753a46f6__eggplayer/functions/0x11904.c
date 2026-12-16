// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 msgrcv、printf，使用字符串 "data.text:%s "，并访问全局量 DAT_003230dc，根据条件分支处理。
// 名称：FUN_00011904
// 地址：0x11904
// 组件：eggplayer
// 反编译器：Ghidra 12.2

undefined4 FUN_00011904(void)

{
  ssize_t sVar1;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  short local_48;

  sVar1 = msgrcv(DAT_003230dc,auStack_54,0x40,0,0x800);
  if (0 < sVar1) {
    auStack_54[sVar1 + 4] = 0;
    printf("data.text:%s\n",(char *)&local_50);
    if (((local_50 == 0x74697865) && (local_4c == 0x69746f6e)) && (local_48 == 0x6563)) {
      printf("recv to server:%s\n","exitnotice");
      return 1;
    }
  }
  return 0;
}
