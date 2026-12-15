// 功能：实现 store_companion：设置、写入或发送数据；调用 sscanf、_clear_bit、_set_bit、FUN_00010444，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：store_companion
// 地址：0x10f14
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 store_companion(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_1c;

  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = sscanf(param_3,"%d",&local_1c);
  if (iVar1 == 1) {
    if ((int)local_1c < 0) {
      local_1c = -local_1c;
      iVar1 = 0;
    }
    else {
      iVar1 = 0x2000;
    }
    if (((int)local_1c < 1) || ((*(uint *)(iVar2 + 0x238) & 0xf) < local_1c)) {
      param_4 = 0xfffffffe;
    }
    else {
      local_1c = local_1c - 1;
      if (iVar1 == 0) {
        _clear_bit();
      }
      else {
        _set_bit(local_1c,iVar2 + 0x314);
      }
      FUN_00010444(iVar2 + 0x188,local_1c,iVar1);
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
