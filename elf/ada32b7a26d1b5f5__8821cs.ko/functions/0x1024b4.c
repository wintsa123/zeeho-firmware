// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN_0010242c，使用字符串 "[BTCoex], ********** Table-%d ********** "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001024b4
// 地址：0x1024b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_001024b4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(char *)(param_1 + 0x4d7) = (char)param_3;
  if (*(char *)(param_1 + 0x4d9) == '\0') {
    uVar1 = 0x13;
    uVar2 = 0xffffff;
  }
  else {
    uVar1 = 0x1b;
    uVar2 = 0xf0ffffff;
  }
  snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** Table-%d **********\n",param_3);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  switch(param_3) {
  case 0:
    FUN_0010242c(param_1,param_2,0x55555555,0x55555555,uVar2,uVar1);
    break;
  case 1:
    FUN_0010242c(param_1,param_2,0x66555555,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 2:
    FUN_0010242c(param_1,param_2,0x66555555,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 3:
    FUN_0010242c(param_1,param_2,0x66555555,0x6a5a5aaa,uVar2,uVar1);
    break;
  case 4:
    FUN_0010242c(param_1,param_2,0x66555555,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 5:
    FUN_0010242c(param_1,param_2,0x6a5a5a5a,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 6:
    FUN_0010242c(param_1,param_2,0x6a5a56aa,0x6a5a56aa,uVar2,uVar1);
    break;
  case 7:
    FUN_0010242c(param_1,param_2,0x66555555,0xaaaa5aaa,uVar2,uVar1);
    break;
  case 8:
    FUN_0010242c(param_1,param_2,0x66555555,0x6aaa6aaa,uVar2,uVar1);
    break;
  case 9:
    FUN_0010242c(param_1,param_2,0x66555555,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 10:
    FUN_0010242c(param_1,param_2,0xaaaaaaaa,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 0xb:
    FUN_0010242c(param_1,param_2,0x66555555,0x6a5a5a5a,uVar2,uVar1);
    break;
  case 0xc:
    FUN_0010242c(param_1,param_2,0x66555555,0x5aaa5a5a,uVar2,uVar1);
    break;
  case 0xd:
    FUN_0010242c(param_1,param_2,0xaa5555aa,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 0xe:
    FUN_0010242c(param_1,param_2,0x6a5a5aaa,0x6a5a5aaa,uVar2,uVar1);
    break;
  case 0xf:
    FUN_0010242c(param_1,param_2,0xffffffff,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 0x10:
    FUN_0010242c(param_1,param_2,0x55555555,0x5a5a5a5a,uVar2,uVar1);
    break;
  case 0x11:
    FUN_0010242c(param_1,param_2,0x55555555,0xaaaaaaaa,uVar2,uVar1);
    break;
  case 0x12:
    FUN_0010242c(param_1,param_2,0x656a656a,0x656a656a,uVar2,uVar1);
    break;
  case 0x13:
    FUN_0010242c(param_1,param_2,0x66555555,0x66555555,uVar2,uVar1);
    break;
  case 0x14:
    FUN_0010242c(param_1,param_2,0x6a5a5a5a,0x6a5a5a5a,uVar2,uVar1);
    break;
  case 0x15:
    FUN_0010242c(param_1,param_2,0x66555555,0x6a5a6a5a,uVar2,uVar1);
    break;
  case 0x16:
    FUN_0010242c(param_1,param_2,0x56555555,0x5a5a5aaa,uVar2,uVar1);
    break;
  case 0x17:
    FUN_0010242c(param_1,param_2,0xffffffff,0x5aaa5aaa,uVar2,uVar1);
    break;
  case 0x18:
    FUN_0010242c(param_1,param_2,0xffffffff,0x5a5a5aaa,uVar2,uVar1);
    break;
  case 0x19:
    FUN_0010242c(param_1,param_2,0x66555555,0x5a5a5aaa,uVar2,uVar1);
    break;
  case 0x1a:
    FUN_0010242c(param_1,param_2,0x6a555a5a,0x5a5a5a5a,uVar2,uVar1);
  }
  return;
}
