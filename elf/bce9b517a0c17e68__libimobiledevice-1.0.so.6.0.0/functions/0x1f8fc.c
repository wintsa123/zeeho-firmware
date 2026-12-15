// 功能：实现 restored_get_value：查询、读取或获取所需数据；调用 plist_copy、plist_dict_get_item，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：restored_get_value
// 地址：0x1f8fc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 restored_get_value(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == (int *)0x0 || param_1 == 0) || (*param_3 != 0)) {
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    if (param_2 == 0) {
      iVar1 = plist_copy();
      *param_3 = iVar1;
      return 0;
    }
    iVar1 = plist_dict_get_item();
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar1 = plist_copy();
      *param_3 = iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}
