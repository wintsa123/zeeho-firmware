// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt_long、printf、FUN_00011810、strcpy，使用字符串 "p:S:n:N:t:T:bsgGrhd"，并访问全局量 DAT_00015ee8，按多分支选择处理路径。
// 名称：FUN_00011826
// 地址：0x11826
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00011826(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_e0 [208];
  int local_10;
  char *local_c;

  local_c = "p:S:n:N:t:T:bsgGrhd";
  memcpy(auStack_e0,&DAT_00015ee8,0xd0);
  while (local_10 = getopt_long(param_1,param_2,local_c,auStack_e0,0), local_10 != -1) {
    switch(local_10) {
    case 0x47:
      printf("[MMT][%s:%d] [Arg] show GAL pool informaion mode\n","main.cpp",100);
      *(undefined1 *)((int)param_3 + 0x16) = 1;
      break;
    default:
      FUN_00011810();
      break;
    case 0x4e:
      printf("[MMT][%s:%d] [Arg] proc name: %s\n","main.cpp",0x50,optarg);
      strcpy((char *)(param_3 + 7),optarg);
      break;
    case 0x53:
      printf("[MMT][%s:%d] [Arg] store path: %s\n","main.cpp",0x48,optarg);
      strcpy((char *)(param_3 + 0xb),optarg);
      break;
    case 0x54:
      printf("[MMT][%s:%d] [Arg] show timestamp interval\n","main.cpp",0x6c);
      iVar1 = atoi(optarg);
      param_3[4] = iVar1;
      break;
    case 0x62:
      printf("[MMT][%s:%d] [Arg] show buddy system info\n","main.cpp",0x58);
      *(undefined1 *)(param_3 + 5) = 1;
      break;
    case 100:
      printf("[MMT][%s:%d] [Arg] debug mode\n","main.cpp",0x74);
      DAT_0002812c = 1;
      break;
    case 0x67:
      printf("[MMT][%s:%d] [Arg] ghost mode\n","main.cpp",0x60);
      *(undefined1 *)((int)param_3 + 9) = 1;
      break;
    case 0x68:
      printf("[MMT][%s:%d] [Arg] this is help\n","main.cpp",0x70);
      FUN_00011810();
      break;
    case 0x6e:
      printf("[MMT][%s:%d] [Arg] execute time: %s\n","main.cpp",0x4c,optarg);
      iVar1 = atoi(optarg);
      param_3[3] = iVar1;
      break;
    case 0x70:
      printf("[MMT][%s:%d] [Arg] pid: %s\n","main.cpp",0x44,optarg);
      iVar1 = atoi(optarg);
      param_3[1] = iVar1;
      break;
    case 0x72:
      printf("[MMT][%s:%d] [Arg] record delta on\n","main.cpp",0x68);
      *(undefined1 *)((int)param_3 + 0x15) = 1;
      break;
    case 0x73:
      printf("[MMT][%s:%d] [Arg] show system info\n","main.cpp",0x5c);
      *(undefined1 *)(param_3 + 2) = 1;
      break;
    case 0x74:
      printf("[MMT][%s:%d] [Arg] interval: %s\n","main.cpp",0x54,optarg);
      iVar1 = atoi(optarg);
      *param_3 = iVar1;
    }
  }
  return;
}
