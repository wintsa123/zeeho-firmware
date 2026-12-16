// 功能：实现 goc_socket_pcm_open：初始化、分配或创建对象并建立所需关联；调用 sprintf、strlen、goc_socket_control_write、__stack_chk_fail，使用字符串 "open%08x%08x%08x "，根据条件分支处理。
// 名称：goc_socket_pcm_open
// 地址：0x2b9988
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_pcm_open(uint param_1,uint param_2,uint param_3)

{
  size_t sVar1;
  char acStack_34 [32];
  int local_14;

  local_14 = __stack_chk_guard;
  sprintf(acStack_34,"open%08x%08x%08x\n",param_1,param_2,param_3);
  sVar1 = strlen(acStack_34);
  goc_socket_control_write(acStack_34,sVar1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
