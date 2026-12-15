// 功能：实现 spb_print_hex：输出日志或调试信息；调用 memset、strlen、is_log_enable、get_log_level、__android_log_print，使用字符串 "goc-ipc"，根据条件分支处理，包含循环遍历。
// 名称：spb_print_hex
// 地址：0x18380
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* spb_print_hex(char const*, unsigned char*, int) */

void spb_print_hex(char *param_1,uchar *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  char acStack_1024 [4096];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_1024,0,0x1000);
  if (param_3 != 0) {
    sVar1 = strlen(param_1);
    iVar5 = 0x554 - sVar1;
    if (iVar5 < param_3) {
      iVar2 = is_log_enable();
      param_3 = iVar5;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","data %d over 4096",iVar5);
      }
    }
    iVar5 = snprintf(acStack_1024,0x1000,"%s",param_1);
    if (0 < param_3) {
      pbVar4 = param_2;
      do {
        pbVar3 = pbVar4 + 1;
        iVar2 = snprintf(acStack_1024 + iVar5,0x1000 - iVar5,"%02X ",(uint)*pbVar4);
        iVar5 = iVar5 + iVar2;
        pbVar4 = pbVar3;
      } while (pbVar3 != param_2 + param_3);
    }
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","%s",acStack_1024);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
