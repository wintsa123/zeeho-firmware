// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、driver_get_log_level、fprintf、write、close，使用字符串 "/dev/rfkill"，根据条件分支处理，返回处理结果。
// 名称：FUN_000286c4
// 地址：0x286c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000286c4(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  iVar1 = open("/dev/rfkill",1);
  if (iVar1 < 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      fprintf(stderr,"[GOC-E] Unable to open /dev/rfkill%s","\n");
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_18 = 0;
    local_13 = 3;
    local_14 = 2;
    local_12 = param_1;
    local_11 = param_1;
    sVar3 = write(iVar1,&local_18,8);
    if (sVar3 < 0) {
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] Failed to change rfkill state%s","\n");
      }
      close(iVar1);
      uVar2 = 1;
    }
    else {
      close(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}
