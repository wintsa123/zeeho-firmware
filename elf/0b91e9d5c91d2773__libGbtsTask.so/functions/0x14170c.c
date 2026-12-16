// 功能：实现 get_file_handle：解析输入并执行相应处理流程；调用 memset、sprintf、get_file_szie、rename、fopen，使用字符串 "%s/goclog%d.log"，并访问全局量 DAT_0047f048，根据条件分支处理。
// 名称：get_file_handle
// 地址：0x14170c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_file_handle(void)

{
  uint uVar1;
  int param3;
  char acStack_224 [256];
  char acStack_124 [256];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_224,0,0x100);
  sprintf(acStack_224,"%s/goclog%d.log",&DAT_0047f048,logindex);
  uVar1 = get_file_szie(acStack_224);
  if (0x4fffff < uVar1) {
    if (logindex < 5) {
      logindex = logindex + 1;
    }
    else {
      param3 = 1;
      do {
        memset(acStack_124,0,0x100);
        sprintf(acStack_224,"%s/goclog%d.log",&DAT_0047f048,param3);
        sprintf(acStack_124,"%s/goclog%d.log",&DAT_0047f048,param3 + -1);
        param3 = param3 + 1;
        rename(acStack_224,acStack_124);
      } while (param3 != 6);
      logindex = 5;
    }
  }
  sprintf(acStack_224,"%s/goclog%d.log",&DAT_0047f048,logindex);
  fopen(acStack_224,"a+");
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
