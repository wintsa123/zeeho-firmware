// 功能：创建 check_supper_database。
// 名称：create_check_supper_database
// 地址：0x21bfc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 create_check_supper_database(undefined4 param_1,undefined4 param_2)

{
  char *param2;
  int iVar1;
  ssize_t param2_00;
  undefined4 uVar2;
  char acStack_128 [252];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;

  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  memset(acStack_128,0,0xfa);
  param2 = (char *)get_base_dir();
  sprintf(acStack_128,"%s/%s",param2,".checkDatabase");
  iVar1 = access(acStack_128,0);
  if (iVar1 == 0) {
    iVar1 = driver_get_log_level();
    uVar2 = 0;
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] find checkpath file%s","\n");
    }
  }
  else {
    iVar1 = open(acStack_128,0x242);
    if (iVar1 == -1) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar2 = 0xfacb;
      }
      else {
        fprintf(stderr,"[GOC-E] open file checkpath\n%s","");
        uVar2 = 0xfacb;
      }
    }
    else {
      GOC_MD5_supper_check(&local_2c,param_1,param_2);
      local_1c = 0;
      lseek(iVar1,0,0);
      param2_00 = write(iVar1,&local_2c,0x11);
      close(iVar1);
      if (param2_00 == 0x11) {
        uVar2 = 0;
      }
      else {
        iVar1 = driver_get_log_level();
        if (iVar1 < 1) {
          uVar2 = 0xffffffff;
        }
        else {
          fprintf(stderr,"[GOC-E] writelen len err:%d%s",param2_00,"\n");
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  return uVar2;
}
