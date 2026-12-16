// 功能：实现 btsnoop_capture：处理相关业务逻辑；调用 memset、time、localtime、ap_is_log_file_overwrite、sprintf，使用字符串 "%s/bt_snoop_%04d%02d%02d%02d%02d%02d.cfa"，并访问全局量 DAT_00485c1c，按多分支选择处理路径。
// 名称：btsnoop_capture
// 地址：0x2965c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void btsnoop_capture(char *param_1,int param_2,undefined4 param_3,int param_4)

{
  tm *ptVar1;
  int iVar2;
  time_t tStack_a4;
  char acStack_a0 [132];

  if (DAT_00485c1c == (int *)0x0) {
    memset(acStack_a0,0,0x7f);
    time(&tStack_a4);
    ptVar1 = localtime(&tStack_a4);
    iVar2 = ap_is_log_file_overwrite();
    if (iVar2 == 0) {
      sprintf(acStack_a0,"%s/bt_snoop_%04d%02d%02d%02d%02d%02d.cfa",param_1,ptVar1->tm_year + 0x76c,
              ptVar1->tm_mon,ptVar1->tm_mday,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec);
    }
    else {
      sprintf(acStack_a0,"%s/btsnoop_hci.log",param_1);
    }
    DAT_00485c1c = (int *)btsnoop_open(acStack_a0);
    fprintf(stdout,"[GOC-D] start dump hci data to %s%s",acStack_a0,"\n");
  }
  if (param_4 == 1 && param_2 == 5) {
    param_2 = 8;
  }
  if ((DAT_00485c1c == (int *)0x0) || (*DAT_00485c1c < 0)) {
    fprintf(stdout,"[GOC-D] the %s is not writable path%s",param_1,"\n");
  }
  else {
    switch(param_2) {
    case 5:
      FUN_002963b8(DAT_00485c1c,1,param_3,param_4);
      break;
    case 6:
      FUN_002963b8(DAT_00485c1c,2,param_3,param_4);
      break;
    case 7:
      FUN_002963b8(DAT_00485c1c,3,param_3,param_4);
      break;
    case 8:
      FUN_002963b8(DAT_00485c1c,4,param_3,param_4);
    }
  }
  return;
}
