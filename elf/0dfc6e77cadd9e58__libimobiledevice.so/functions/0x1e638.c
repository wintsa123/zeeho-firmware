// 功能：实现 lockdownd_receive：查询、读取或获取所需数据；调用 property_list_service_receive_plist，操作全局量 DAT_00027314，根据条件分支处理，返回处理结果。
// 名称：lockdownd_receive
// 地址：0x1e638
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_receive(undefined4 *param_1,int *param_2)

{
  int iVar1;

  if (((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) || (*param_2 != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_receive_plist(*param_1);
    if (iVar1 + 5U < 6) {
      iVar1 = (int)(char)(&DAT_00027314)[iVar1];
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
