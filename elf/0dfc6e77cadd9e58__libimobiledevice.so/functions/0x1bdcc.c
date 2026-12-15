// 功能：实现 afc_file_tell：处理相关业务逻辑；调用 FUN_0001aee0、FUN_0001af10、FUN_0001b044、free、FUN_0001b3ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_file_tell
// 地址：0x1bdcc
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_file_tell(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int local_28;
  int iStack_24;
  undefined4 *local_20;
  int local_1c [2];

  local_20 = (undefined4 *)0x0;
  local_1c[0] = 0;
  if ((param_1 == 0) || (param_4 == 0 && param_3 == 0)) {
    uVar2 = 7;
  }
  else {
    local_28 = param_3;
    iStack_24 = param_4;
    FUN_0001aee0();
    iVar1 = FUN_0001af10(param_1,extraout_r1,0x12,0,&local_28,8,0,0,local_1c);
    if (iVar1 == 0) {
      uVar2 = FUN_0001b044(param_1,&local_20,local_1c);
      if ((local_1c[0] != 0) && (local_20 != (undefined4 *)0x0)) {
        *param_5 = *local_20;
        param_5[1] = local_20[1];
      }
      free(local_20);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar2 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar2;
}
