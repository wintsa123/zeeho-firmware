// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、memset，使用字符串 "VOICE:%11ld;"，并访问全局量 LAB_000704d0，按多分支选择处理路径。
// 名称：FUN_000703c4
// 地址：0x703c4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000703c4(undefined4 param_1,char *param_2,undefined4 param_3,uint param_4)

{
  int param2;
  void *pvVar1;

  if (param_4 == 0xffffffff) {
    switch(param_3) {
    case 0:
      goto LAB_000704d0;
    case 1:
      sprintf(param_2,"       VOICE:%11ld;",-1);
      break;
    case 2:
      sprintf(param_2,"       VIDEO:%11ld;",-1);
      break;
    case 3:
      sprintf(param_2,"     UTILITY:%11ld;",-1);
      break;
    case 4:
      sprintf(param_2,"    RTP/RTCP:%11ld;",-1);
      break;
    case 5:
      sprintf(param_2,"   TRANSPORT:%11ld;",-1);
      break;
    case 6:
      sprintf(param_2,"        SRTP:%11ld;",-1);
      break;
    case 7:
      sprintf(param_2,"AUDIO CODING:%11ld;",-1);
      break;
    case 8:
      sprintf(param_2," AUDIO MIX/S:%11ld;",-1);
      break;
    case 9:
      sprintf(param_2," AUDIO MIX/C:%11ld;",-1);
      break;
    case 10:
      sprintf(param_2,"        FILE:%11ld;",-1);
      break;
    case 0xb:
      sprintf(param_2,"  AUDIO PROC:%11ld;",-1);
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      break;
    case 0x10:
      sprintf(param_2,"VIDEO CODING:%11ld;",-1);
      break;
    case 0x11:
      sprintf(param_2,"   VIDEO MIX:%11ld;",-1);
      break;
    case 0x12:
      sprintf(param_2,"AUDIO DEVICE:%11ld;",-1);
      break;
    case 0x13:
      break;
    case 0x14:
      sprintf(param_2,"VIDEO RENDER:%11ld;",-1);
      break;
    case 0x15:
      sprintf(param_2,"VIDEO CAPTUR:%11ld;",-1);
      break;
    case 0x16:
      break;
    case 0x17:
      sprintf(param_2,"     BWE RBE:%11ld;",-1);
    }
  }
  else {
    param2 = (int)param_4 >> 0x10;
    param_4 = param_4 & 0xffff;
    switch(param_3) {
    case 0:
LAB_000704d0:
      pvVar1 = memset(param_2,0x20,0x19);
      *(undefined1 *)((int)pvVar1 + 0x19) = 0;
      break;
    case 1:
      sprintf(param_2,"       VOICE:%5ld %5ld;",param2,param_4);
      break;
    case 2:
      sprintf(param_2,"       VIDEO:%5ld %5ld;",param2,param_4);
      break;
    case 3:
      sprintf(param_2,"     UTILITY:%5ld %5ld;",param2,param_4);
      break;
    case 4:
      sprintf(param_2,"    RTP/RTCP:%5ld %5ld;",param2,param_4);
      break;
    case 5:
      sprintf(param_2,"   TRANSPORT:%5ld %5ld;",param2,param_4);
      break;
    case 6:
      sprintf(param_2,"        SRTP:%5ld %5ld;",param2,param_4);
      break;
    case 7:
      sprintf(param_2,"AUDIO CODING:%5ld %5ld;",param2,param_4);
      break;
    case 8:
      sprintf(param_2," AUDIO MIX/S:%5ld %5ld;",param2,param_4);
      break;
    case 9:
      sprintf(param_2," AUDIO MIX/C:%5ld %5ld;",param2,param_4);
      break;
    case 10:
      sprintf(param_2,"        FILE:%5ld %5ld;",param2,param_4);
      break;
    case 0xb:
      sprintf(param_2,"  AUDIO PROC:%5ld %5ld;",param2,param_4);
      break;
    case 0xc:
      break;
    case 0xd:
      break;
    case 0xe:
      break;
    case 0xf:
      break;
    case 0x10:
      sprintf(param_2,"VIDEO CODING:%5ld %5ld;",param2,param_4);
      break;
    case 0x11:
      sprintf(param_2,"   VIDEO MIX:%5ld %5ld;",param2,param_4);
      break;
    case 0x12:
      sprintf(param_2,"AUDIO DEVICE:%5ld %5ld;",param2,param_4);
      break;
    case 0x13:
      break;
    case 0x14:
      sprintf(param_2,"VIDEO RENDER:%5ld %5ld;",param2,param_4);
      break;
    case 0x15:
      sprintf(param_2,"VIDEO CAPTUR:%5ld %5ld;",param2,param_4);
      break;
    case 0x16:
      break;
    case 0x17:
      sprintf(param_2,"     BWE RBE:%5ld %5ld;",param2,param_4);
    }
  }
  return 0x19;
}
