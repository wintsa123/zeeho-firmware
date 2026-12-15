// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ERR_get_next_error_library、ERR_put_error、memcpy、sprintf、ERR_add_error_data，使用字符串 "e_cswift.c"，并访问全局量 DAT_0001c3e8，根据条件分支处理。
// 名称：FUN_00012e90
// 地址：0x12e90
// 组件：libcswift.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012e90(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_448;
  undefined4 local_444;
  char *local_440;
  char acStack_43c [20];
  char acStack_428 [1028];

  iVar1 = (*p_CSwift_AcquireAccContext)(&local_448);
  if (iVar1 != 0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,0x6c,0x6c,"e_cswift.c",0x3fc);
    return 0;
  }
  do {
    if ((int)param_2 < 0x400) {
      if (param_2 == 0) {
        uVar2 = 1;
      }
      else {
        local_444 = 0x400;
        local_440 = acStack_428;
        iVar1 = (*p_CSwift_SimpleRequest)(local_448,5,0,0,&local_444,1);
        if (iVar1 == 0) {
          uVar2 = 1;
          memcpy(param_1,local_440,param_2);
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          uVar2 = 0;
          ERR_put_error(DAT_0001c3e8,0x6c,0x6b,"e_cswift.c",0x428);
          sprintf(acStack_43c,"%ld",iVar1);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_43c);
        }
      }
      goto LAB_00012fd8;
    }
    param_2 = param_2 - 0x400;
    local_444 = 0x400;
    local_440 = param_1;
    iVar1 = (*p_CSwift_SimpleRequest)(local_448,5,0,0,&local_444,1);
    param_1 = param_1 + 0x400;
  } while (iVar1 == 0);
  if (DAT_0001c3e8 == 0) {
    DAT_0001c3e8 = ERR_get_next_error_library();
  }
  uVar2 = 0;
  ERR_put_error(DAT_0001c3e8,0x6c,0x6b,"e_cswift.c",0x419);
  sprintf(acStack_428,"%ld",iVar1);
  ERR_add_error_data(2,"CryptoSwift error number is ",acStack_428);
LAB_00012fd8:
  (*p_CSwift_ReleaseAccContext)(local_448);
  return uVar2;
}
