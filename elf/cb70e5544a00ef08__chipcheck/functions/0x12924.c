// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 tcsetattr、printf、FUN_00011714、FUN_00012440、FUN_0001129c，使用字符串 "%s ERROR: Can\'t set port settings "，并访问全局量 DAT_00024190，根据条件分支处理。
// 名称：FUN_00012924
// 地址：0x12924
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00012924(int param_1,termios *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_20;
  undefined1 local_1e;
  undefined2 local_1c [2];
  int local_18;
  undefined4 local_14;

  local_1c[0] = 0x7e01;
  local_20 = 0xfc03;
  local_1e = 0x14;
  param_2->c_cflag = param_2->c_cflag & 0x7fffffff;
  param_2->c_cflag = param_2->c_cflag | 0x100;
  param_2->c_cflag = param_2->c_cflag & 0xfffffdff;
  iVar1 = tcsetattr(param_1,0,param_2);
  if (iVar1 < 0) {
    printf("%s ERROR: Can\'t set port settings\n","Feasycom");
    uVar2 = 0xffffffff;
  }
  else {
    DAT_00024190 = 0;
    local_14 = FUN_00011714(&DAT_0002417c,local_1c,2,0xf);
    local_18 = FUN_00012440(param_1,local_14,1,500,10);
    FUN_0001129c(local_14);
    if (local_18 < 0) {
      printf("%s ERROR: OP_H5_SYNC Transmission error\n","Feasycom");
      uVar2 = 0xffffffff;
    }
    else {
      local_14 = FUN_00011714(&DAT_0002417c,&local_20,3,0xf);
      local_18 = FUN_00012440(param_1,local_14,2,500,10);
      FUN_0001129c(local_14);
      if (local_18 < 0) {
        printf("%s ERROR: OP_H5_CONFIG Transmission error\n","Feasycom");
        uVar2 = 0xffffffff;
      }
      else {
        FUN_00011908(param_1);
        DAT_000241e2 = 0;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
