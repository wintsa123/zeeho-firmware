// 功能：实现 afc_file_write：设置、写入或发送数据；调用 FUN_0001aee0、debug_info_real、FUN_0001af10、FUN_0001b044、FUN_0001b3ec，使用字符串 "afc_file_write"，根据条件分支处理，读写参数对象字段。
// 名称：afc_file_write
// 地址：0x1bb6c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_file_write(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int *param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int local_30;
  int iStack_2c;
  int local_24;

  iVar2 = 0;
  local_24 = 0;
  if ((((param_1 == (int *)0x0) || (param_1[1] == 0)) || (*param_1 == 0)) ||
     ((param_7 == (int *)0x0 || (param_4 == 0 && param_3 == 0)))) {
    iVar2 = 7;
  }
  else {
    local_30 = param_3;
    iStack_2c = param_4;
    FUN_0001aee0();
    debug_info_real("afc_file_write","src/afc.c",0x2d8,"Write length: %i",param_6);
    iVar1 = FUN_0001af10(param_1,extraout_r1,0x10,0,&local_30,8,param_5,param_6,&local_24);
    iVar3 = local_24 + -0x30;
    if (iVar1 == 0) {
      iVar2 = FUN_0001b044(param_1,0,&local_24);
      FUN_0001b3ec(param_1);
      if (iVar2 != 0) {
        debug_info_real("afc_file_write","src/afc.c",0x2e7,"uh oh?");
      }
    }
    else {
      FUN_0001b3ec(param_1);
    }
    *param_7 = iVar3;
  }
  return iVar2;
}
