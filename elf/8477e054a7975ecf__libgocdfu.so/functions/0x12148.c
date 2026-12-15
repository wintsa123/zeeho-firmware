// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、write、__log_print、sprintf、memset，使用字符串 "write error "，并访问全局量 DAT_00023584，根据条件分支处理。
// 名称：FUN_00012148
// 地址：0x12148
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void * FUN_00012148(void *param_1,size_t param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char acStack_a8 [132];

  iVar4 = DAT_00023584;
  if (DAT_0002357c == 0) {
    if (DAT_00023580 != 0) {
      return param_1;
    }
  }
  else if ((DAT_0002357c == 1) && (DAT_00023584 != 0)) {
    DAT_00023588 = 0x55;
    DAT_00023589 = 0x50;
    memcpy(&DAT_0002358a,param_1,param_2);
    pvVar1 = (void *)write(iVar4,&DAT_00023588,0x44);
    if ((int)pvVar1 < 0) {
      __log_print(&DAT_00012e46,"write error\n");
    }
    __log_print(&DAT_00012e46,"\n+++++++++++write len:%d+++++++++++++\n",pvVar1);
    __log_print(&DAT_00012e46,"\n");
    iVar4 = 0;
    __log_print(&DAT_00012e46,&DAT_000130b2);
    for (uVar3 = 0; (int)uVar3 < (int)pvVar1; uVar3 = uVar3 + 1) {
      if ((uVar3 != 0) && ((uVar3 & 0xf) == 0)) {
        __log_print(&DAT_00012e46,"%s",acStack_a8);
        iVar4 = 0;
      }
      iVar2 = sprintf(acStack_a8 + iVar4,"%02x ",(uint)(byte)(&DAT_00023588)[uVar3]);
      iVar4 = iVar4 + iVar2;
    }
    if (iVar4 != 0) {
      __log_print(&DAT_00012e46,"%s",acStack_a8);
    }
    __log_print(&DAT_00012e46,"\n");
    __log_print(&DAT_00012e46,"\n+++++++++++end+++++++++++++\n");
    __log_print(&DAT_00012e46,"write sizeof(serial_buf) = %d\n",0x44);
    memset(&DAT_00023588,0,0x44);
    return pvVar1;
  }
  return (void *)0xfffffffe;
}
